#!/usr/bin/env python3
"""Compiles every NONMATCHING attempt of the given files again with optimizer pragmas around it
(opt_common_subs, opt_propagation, opt_lifetimes, opt_rotateloops, opt_dead_assignments,
opt_loop_invariants, opt_strength_reduction, opt_scalarize off, level 2) and prints, per attempt, the words that differ with each set; '<==' marks the ones a
set improves. The sets named 4... also take out an attempt's own '#pragma optimization_level 2'
(level 4 with opt_rotateloops off often does what level 2 was there for, and more).
J=N runs N compiles at once (default 4); SETS=S,SPC tries only those sets.

    python tools/pragsweep.py src/match/MatchEngine.cpp src/save/SaveManager.cpp
"""
import os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
VARS = {
    'C': ['opt_common_subs off'],
    'CL': ['opt_common_subs off', 'opt_lifetimes off'],
    'CR': ['opt_common_subs off', 'opt_rotateloops off'],
    'D': ['opt_dead_assignments off'],
    'CD': ['opt_common_subs off', 'opt_dead_assignments off'],
    'DL': ['opt_dead_assignments off', 'opt_lifetimes off'],
    'DLR': ['opt_dead_assignments off', 'opt_lifetimes off', 'opt_rotateloops off'],
    'CDL': ['opt_common_subs off', 'opt_dead_assignments off', 'opt_lifetimes off'],
    'L2C': ['optimization_level 2', 'opt_common_subs off'],
    'P': ['opt_propagation off'],
    'R': ['opt_rotateloops off'],
    'L': ['opt_lifetimes off'],
    'PL': ['opt_propagation off', 'opt_lifetimes off'],
    'PLC': ['opt_propagation off', 'opt_lifetimes off', 'opt_common_subs off'],
    'PR': ['opt_propagation off', 'opt_rotateloops off'],
    'PC': ['opt_propagation off', 'opt_common_subs off'],
    '4': ['!level2'],
    '4R': ['!level2', 'opt_rotateloops off'],
    '4RC': ['!level2', 'opt_rotateloops off', 'opt_common_subs off'],
    '4RD': ['!level2', 'opt_rotateloops off', 'opt_dead_assignments off'],
    # the IR passes off (func_ov087_0217a324 needs all five; IRL keeps loop rotation on)
    'IR': ['opt_rotateloops off', 'opt_propagation off', 'opt_common_subs off',
           'opt_loop_invariants off', 'opt_strength_reduction off'],
    'IRL': ['opt_propagation off', 'opt_common_subs off', 'opt_loop_invariants off',
            'opt_strength_reduction off'],
    # struct locals kept in memory (func_ov087_02175b94: S with propagation and common_subs off)
    'S': ['opt_scalarize off'],
    'SC': ['opt_scalarize off', 'opt_common_subs off'],
    'SPC': ['opt_scalarize off', 'opt_propagation off', 'opt_common_subs off'],
    'SIR': ['opt_scalarize off', 'opt_rotateloops off', 'opt_propagation off', 'opt_common_subs off',
            'opt_loop_invariants off', 'opt_strength_reduction off'],
    '4RS': ['!level2', 'opt_rotateloops off', 'opt_scalarize off'],
}
if os.environ.get('SETS'):
    VARS = {k: VARS[k] for k in os.environ['SETS'].split(',')}
def run(path):
    env = dict(os.environ, EXTRA_CFLAGS='-DNONMATCHING')
    out = subprocess.run([sys.executable, 'tools/fncmp.py', path], capture_output=True, text=True, env=env).stdout
    res = {}
    for l in out.splitlines():
        m = re.match(r'(\S+): (OK|(\d+) words differ)', l)
        if m: res[m.group(1)] = 0 if m.group(2) == 'OK' else int(m.group(3))
    if not res: res['ERR'] = out[-300:]
    return res
def variant(src, prags, tag):
    t = open(src, encoding='utf-8').read()
    pre = '#pragma push\n' + ''.join('#pragma %s\n' % p for p in prags if p != '!level2')
    out, pos = [], 0
    for m in re.finditer(r'#ifdef NONMATCHING\n(.*?)#else\n', t, re.S):
        body = m.group(1)
        if '!level2' in prags:
            body = body.replace('#pragma optimization_level 2\n', '')
        out.append(t[pos:m.start()]); out.append('#ifdef NONMATCHING\n' + pre + body + '#pragma pop\n#else\n'); pos = m.end()
    out.append(t[pos:])
    base = os.path.splitext(os.path.basename(src))
    os.makedirs('build/tmp', exist_ok=True)
    p = 'build/tmp/sw_%s_%s%s' % (base[0], tag, base[1])
    open(p, 'w', encoding='utf-8', newline='\n').write(''.join(out))
    return p
def job(args):
    src, tag = args
    if tag is None: return src, None, run(src)
    p = variant(src, VARS[tag], tag)
    r = run(p); os.remove(p); return src, tag, r
jobs = [(f, None) for f in sys.argv[1:]] + [(f, t) for f in sys.argv[1:] for t in VARS]
res = {}
with ThreadPoolExecutor(int(os.environ.get('J', '4'))) as ex:
    for src, tag, r in ex.map(job, jobs):
        res[(src, tag)] = r
for f in sys.argv[1:]:
    base = res[(f, None)]
    if 'ERR' in base: print(f, 'ERR', base['ERR']); continue
    for fn, b in base.items():
        if b == 0: continue
        vs = {t: res[(f, t)].get(fn) for t in VARS}
        best = min((v, t) for t, v in vs.items() if v is not None)
        mark = ' <==' if best[0] < b else ''
        print('%s %s base %d %s%s' % (os.path.basename(f), fn, b, ' '.join('%s=%s' % (t, v) for t, v in vs.items()), mark), flush=True)

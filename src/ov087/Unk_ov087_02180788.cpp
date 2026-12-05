#include "ov087/Unk_ov087_02180788.hpp"
#include "match/MatchEngine.hpp"
#include "match/MatchBallPhysics.hpp"
#include "nitro/math.h"

// A formation place (0x88 bytes; data_020c6cac holds 22, per side and number: func_ov087_02181658)
struct UnkRecord_020c6cac {
    u8 unk_0;           // (the position, 0: none)
    u8 unk_1[7];
    fx32 x;
    fx32 y;
    u8 unk_10[0x88 - 0x10];
};

static inline BOOL UnkRecord_020c6cac_IsUsed(UnkRecord_020c6cac *place)
{
    return place->unk_0 ? TRUE : FALSE;
}

extern "C" int func_ov087_02180788(MatchEngine *engine, MatchPlayer *player, int a);
extern "C" BOOL func_ov087_02180808(MatchEngine *engine, MatchPlayer *player, int a, fx32 x, fx32 y);
extern "C" BOOL func_ov087_02180928(MatchEngine *engine, MatchPlayer *player, int a, fx32 x, fx32 y);
extern "C" BOOL func_ov087_0218099c(MatchEngine *engine, int team, int a, int b);
extern "C" void func_ov087_02180ae0(MatchEngine *arg0);
extern "C" s32 func_ov087_02180b78(s32 arg0, s32 arg1);
extern "C" MatchPlayer *func_ov087_02180be0(MatchEngine *engine, int team, fx32 x, fx32 y);
extern "C" void func_ov087_02180cbc(MatchEngine *engine, int team, int exclude);
extern "C" void func_ov087_02180d64(MatchEngine *engine, int team, int exclude);
extern "C" void func_ov087_02180e38(MatchEngine *engine, int kind);
extern "C" void func_ov087_02180ea8(MatchEngine *engine, MatchPlayer *player, fx32 speed, int kind);
extern "C" BOOL func_ov087_02181214(MatchEngine *engine, int team, fx32 x, fx32 y, int n, fx32 *out);
extern "C" BOOL func_ov087_02181368(MatchEngine *engine, MatchPlayer *player, int a, MatchPoint *move);
extern "C" void func_ov087_021815e4(MatchEngine *engine);
extern "C" int func_ov087_02181658(MatchEngine *engine, int team, int n);
extern "C" int func_ov087_02181680(MatchEngine *engine, MatchPlayer *player);
extern "C" UnkRecord_020c6cac *func_ov087_021816c0(MatchEngine *engine, int team, int n);
extern "C" UnkRecord_020c6cac *func_ov087_021816dc(MatchEngine *engine, MatchPlayer *player);
extern "C" void func_ov087_021816f8(MatchEngine *engine, int a);
extern "C" void func_ov087_0218177c(MatchEngine *engine, int a, int team);
extern "C" BOOL func_ov087_02181a34(MatchEngine *engine, int a);
extern "C" void func_ov087_02181b10(MatchEngine *engine, int team, BOOL skip);
extern "C" void func_ov087_02181c08(MatchEngine *engine);
extern "C" BOOL func_ov087_02181cbc(MatchEngine *engine, int team);
extern "C" int func_ov087_02181cf8(MatchEngine *engine, int team);
extern "C" int func_ov087_02181d0c(MatchEngine *engine, int team);
extern "C" int func_ov087_02181d4c(MatchEngine *engine, int team);
extern "C" void func_ov087_02181e68(u8 *arg0);
extern "C" void func_ov087_02181e78(s32 arg0, s32 arg1, u16 arg2, s32 arg3, u8 arg4, u8 arg5);
extern "C" s32 func_ov087_02181ef4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" fx32 func_ov087_02181f20(MatchEngine *engine, int team);
extern "C" fx32 func_ov087_0218208c(void);
extern "C" fx32 func_ov087_021820a8(void);
extern "C" fx32 func_ov087_021820c4(MatchEngine *engine, int team);
extern "C" s32 func_ov087_02182220(u8 *arg0);
extern "C" s32 func_ov087_02182234(u8 *arg0);
extern "C" s32 func_ov087_02182248(u8 *arg0, s32 arg1);
extern "C" s32 func_ov087_0218225c(s32 arg0);
extern "C" s32 func_ov087_02182270(s32 arg0);
extern "C" void func_ov087_02182280(MatchEngine *engine, MatchPlayer *player);

extern "C" void *g3DFieldSprite;
extern "C" MatchArea data_020c4de0;
extern "C" MatchPoint data_020c4f3c[];     // (per side)
extern "C" UnkRecord_020c6cac data_020c6cac[];
#include "nitro/mi.h"
extern "C" void _ZN15DistanceTable3214ApproxDistanceEll(void);
extern "C" void _ZN15DistanceTable3217ApproxDistanceAbsEll(void);
extern "C" void _ZN15DistanceTable3213func_02062178Ev(void);
extern "C" s32 _ZN11MatchEngine13func_020630d8Ev(...);
extern "C" void _ZN11MatchEngine13func_02063388Esll(void);
extern "C" void _ZN11MatchEngine13func_02063ec8EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_020665a4EP10MatchPointiPlS2_mP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02066e28Eiii(void);
extern "C" void _ZN11MatchEngine13func_0206707cEii(void);
extern "C" void _ZN11MatchEngine13func_02068590Eii(void);
extern "C" void _ZN11MatchEngine13func_020685a8Eiii(void);
extern "C" s32 _ZN11MatchEngine11GetTeamInfoEi(...);
extern "C" void _ZN11MatchEngine13func_0206ad94Eii(void);
extern "C" s32 _ZN11MatchEngine13func_0206b4a8Ei(...);
extern "C" void _ZN11MatchEngine13func_0206bf98Ev(void);
extern "C" s32 _ZN11MatchEngine13func_0206bfa8Ev(...);
extern "C" void _ZN11MatchEngine13func_0206c064Ei(void);
extern "C" void _ZN11MatchEngine13func_0206c7f8Ei(void);
extern "C" void _ZN11MatchEngine13func_0206c80cEi(void);
extern "C" void _ZN11MatchEngine13func_0206dedcEv(void);
extern "C" void _ZN11MatchEngine13func_0206df08Ev(void);
extern "C" void _ZN11MatchEngine13func_0206dfa4Eii(void);
extern "C" void _ZN11MatchEngine13func_020784ecEP11MatchPlayerll(void);
extern "C" void _ZN11MatchEngine13func_02078664EP11MatchPlayerP10MatchPointi(void);
extern "C" void _ZN11MatchEngine13func_02078aacEiPtihi(void);
extern "C" void _ZN11MatchEngine13func_02079d1cEv(void);
extern "C" void _ZN11MatchEngine13func_02079d2cEi(void);
extern "C" void _ZN11MatchEngine13func_02079e90Eii(void);
extern "C" void _ZN11MatchEngine13func_0207a510EP11MatchPlayerS1_(void);
extern "C" void _ZN11MatchEngine13func_0207acf0Ei(void);
extern "C" void _ZN11MatchEngine13func_0207ad74Ei(void);
extern "C" s32 _ZN10MatchRules13func_0206ef20Ei(...);
extern "C" s32 _ZN10MatchRules13func_0206ef60Ev(...);
extern "C" s32 func_01ffbbb0(...);
extern "C" void func_01ffbc80(MatchEngine *self, MatchPlayer *player);
extern "C" void func_01ffbcc8(MatchEngine *self, MatchPlayer *player);
extern "C" fx32 func_01ffe4b4(MatchEngine *self, int a, int b);
extern "C" BOOL func_01ffecec(MatchEngine *engine, fx32 y, fx32 edge, int side);
extern "C" BOOL func_01ffed20(MatchEngine *engine, MatchPlayer *player, fx32 y);
extern "C" fx32 func_01fff13c(MatchEngine *engine, fx32 x, fx32 y, fx32 x2, fx32 y2);
extern "C" fx32 func_01fff15c(MatchEngine *engine, MatchPlayerBody *a, MatchPlayerBody *b);
extern "C" u16 FX_Atan2Idx(fx32 y, fx32 x);
extern "C" void _fflt(void);
extern "C" void _ffix(void);
extern "C" void _fadd(void);
extern "C" void _fsub(void);
extern "C" void func_020802b8(u8 *list);
extern "C" void func_020802cc(u8 *list, int i, u32 id);
extern "C" s32 func_02080b90(...);
extern "C" s32 func_0208130c(...);
extern "C" s32 func_020813a8(...);
extern "C" BOOL func_02083e24(int side);
extern "C" u8 func_02083e44(int a);
extern "C" int func_02083e54(MatchPlayer *player);
extern "C" fx32 *func_02083e7c(int side);
extern "C" fx32 *func_02083e94(int side);
extern "C" fx32 *func_02083eac(int side);
extern "C" void func_020841d8(MatchPoint *point);
extern "C" BOOL func_02084350(fx32 x, fx32 y);
extern "C" BOOL func_02084788(MatchPoint *point);
extern "C" s32 func_020847d0(...);
extern "C" BOOL func_02084808(fx32 x, fx32 y, fx32 *rect);
extern "C" s32 func_ov001_02128194(...);
extern "C" int Random_RandA(int max);
extern "C" s32 func_ov015_02130b14(...);
extern "C" MatchPlayer *func_ov015_02130b94(u32 id);
extern "C" MatchPlayer *func_ov015_02130cb8(int team, int slot, int a);
extern "C" BOOL func_ov015_021317c8(void);
extern "C" BOOL func_ov015_021318a4(MatchPlayer *a, MatchPlayer *b);
extern "C" int func_ov015_02131970(MatchPlayer *player);
extern "C" int func_ov015_02131994(int index);
extern "C" int func_ov015_021319bc(void);
extern "C" BOOL func_ov015_02131bd0(int team);
extern "C" void func_ov015_0213a75c(void *sprite, MatchPlayer *player, int a, int dir, int b);
extern "C" fx32 func_ov087_02176390(MatchEngine *engine, int side, BOOL first);
extern "C" fx32 func_ov087_021763b4(MatchEngine *engine, int side);
extern "C" void func_ov087_0217cd3c(MatchEngine *engine);
extern "C" s32 func_ov087_0217f854(...);
extern "C" BOOL func_ov087_0217ff14(MatchEngine *engine, MatchPlayer *player, fx32 x, fx32 y, int kind, fx32 *outX, fx32 *outY);
#include "game/GameState.hpp"

// (func_0208130c of the player, then flag 8 off and func_020813a8; func_01ffbcc8 when it has
// flag 0x80)
extern "C" int func_ov087_02180788(MatchEngine *engine, MatchPlayer *player, int a)
{
    int result;
    BOOL flag;

    if (player == NULL) {
        return 0;
    }
    flag = FALSE;
    result = func_0208130c(player, 0);
    player->unk_f0 &= ~8;
    func_020813a8(player, a, 0);
    if (player->unk_f0 & 0x80) {
        flag = TRUE;
    }
    if (flag) {
        func_01ffbcc8(engine, player);
    }
    engine->func_02079d1c();
    return result;
}

// (puts the player in (x, y) on the field, or where func_02078664 says, after func_01ffbc80 or
// func_01ffbcc8 by func_020685a8; FALSE when func_020847d0 refuses a or there is no player)
extern "C" BOOL func_ov087_02180808(MatchEngine *engine, MatchPlayer *player, int a, fx32 x, fx32 y)
{
    MatchPoint pos;

    if (!func_020847d0(a)) {
        return FALSE;
    }
    if (player == NULL) {
        return FALSE;
    }
    if (engine->func_020685a8(func_02080b90(player), a, FALSE)) {
        func_01ffbc80(engine, player);
    } else {
        func_01ffbcc8(engine, player);
    }
    if (player->state != NULL) {
        player->state->unk_84 = 0;
        player->state->unk_85 = 0;
        player->state->unk_86 = -1;
    }
    player->unk_f0 |= 8;
    func_020813a8(player, a, 0);
    if (func_02084350(x, y)) {
        if (player->body != NULL) {
            player->body->pos.x = x;
            player->body->pos.y = y;
        }
    } else {
        engine->func_02078664(player, &pos, TRUE);
        if (player->body != NULL) {
            player->body->pos.x = pos.x;
            player->body->pos.y = pos.y;
        }
    }
    return TRUE;
}

// (func_020813a8, then func_ov087_02180808 or (when func_020847d0 refuses a)
// func_ov087_02180788)
extern "C" BOOL func_ov087_02180928(MatchEngine *engine, MatchPlayer *player, int a, fx32 x, fx32 y)
{
    if (player == NULL) {
        return FALSE;
    }
    func_020813a8(player, a, 0);
    if (func_020847d0(a)) {
        func_ov087_02180808(engine, player, a, x, y);
    } else {
        func_ov087_02180788(engine, player, a);
    }
    return TRUE;
}

// (the team's players in slots a and b swap places (each where the other was, when it was on
// the field (flag 8)); FALSE when neither is there)
extern "C" BOOL func_ov087_0218099c(MatchEngine *engine, int team, int a, int b)
{
    BOOL flag = FALSE;
    MatchPlayer *pa;
    MatchPlayer *pb;
    MatchPoint posA;
    MatchPoint posB;

    pa = func_ov015_02130cb8(team, a, 0);
    pb = func_ov015_02130cb8(team, b, 0);
    func_020841d8(&posA);
    func_020841d8(&posB);
    if (pa != NULL) {
        if (pa->unk_f0 & 8) {
            flag = TRUE;
        }
        if (flag && pa->body != NULL) {
            posA = *(MatchPoint *)&pa->body->pos;
        }
    }
    if (pb != NULL) {
        if (MatchPlayer_HasFlag(pb, 8) && pb->body != NULL) {
            posB = *(MatchPoint *)&pb->body->pos;
        }
    }
    if (pa == NULL && pb == NULL) {
        return FALSE;
    }
    if (pa != NULL) {
        func_ov087_02180928(engine, pa, b, posB.x, posB.y);
    }
    if (pb != NULL) {
        func_ov087_02180928(engine, pb, a, posA.x, posA.y);
    }
    engine->func_02079d1c();
    func_ov087_02180ae0(engine);
    engine->func_0206ad94(TRUE, 0);
    return TRUE;
}

static inline s32 b02180ae0(u8 *e) { return (*(u16 *)(e + 0xF0) & 8) ? 1 : 0; }
extern "C" void func_ov087_02180ae0(MatchEngine *arg0)
{
    u8 *e;
    s32 i;
    for (i = 0; i < 0x20; i++) {
        e = (u8 *)((s32 (*)(...))func_ov015_02130ae8)(i);
        if (e != 0 && b02180ae0(e) != 0) {
            s32 a = ((s32 (*)(...))func_02080b90)(e);
            if (((s32 (*)(...))_ZN11MatchEngine13func_020685a8Eiii)(arg0, a, ((s32 (*)(...))func_0208130c)(e, 0), 0) != 0)
                ((s32 (*)(...))func_01ffbc80)(arg0, e);
            else
                ((s32 (*)(...))func_01ffbcc8)(arg0, e);
        }
    }
}

extern "C" s32 func_ov087_02180b78(s32 arg0, s32 arg1)
{
    s32 local[6];
    u8 *r4;
    s32 v0;
    s32 v1;
    s32 v2;
    s32 t0;
    s32 t1;
    u16 t2;
    v0 = func_ov001_02128194(arg0, arg1, (s32)((u8 *)local), 0xB);
    r4 = ((u8 *)local);
    if (v0 == 0) {
        t0 = *(s32 *)(((u8 *)&data_020c4920));
        t1 = *(s32 *)(((u8 *)&data_020c4920) + 0x4);
        v1 = (s32)func_ov087_02180be0((MatchEngine *)arg0, arg1, t0, t1);
        return v1;
    } else {
        t2 = *(u16 *)(r4 + (*(u8 *)(((u8 *)(arg0 + 0x11000)) + 0x8D8) << 1));
        v2 = func_ov015_02130b14(t2, 0);
        return v2;
    }
}

// (the team's player nearest (x, y), or the first one with flag 0x80 for whom func_02068590 says
// (x, y))
extern "C" MatchPlayer *func_ov087_02180be0(MatchEngine *engine, int team, fx32 x, fx32 y)
{
    MatchPlayer *best = NULL;
    MatchPlayer *player;
    fx32 bestDist = 0x7FFFFFFF;
    int i;
    fx32 dist;
    MatchPoint pos;

    for (i = 0; i < 11; i++) {
        player = engine->func_02079e90(team, i);
        if (player == NULL) {
            continue;
        }
        if (MatchPlayer_HasFlag(player, 0x80)) {
            pos.x = x;
            pos.y = y;
            if (engine->func_02068590(engine->func_0206b4a8(team), (int)&pos)) {
                return player;
            }
        }
        dist = engine->unk_117bc->ApproxDistance(MATH_ABS(x - player->body->pos.x), MATH_ABS(y - player->body->pos.y));
        if (dist < bestDist) {
            best = player;
            bestDist = dist;
        }
    }
    return best;
}

// (the players of the other team than team, but exclude, in its side's area are put on its
// edge)
extern "C" void func_ov087_02180cbc(MatchEngine *engine, int team, int exclude)
{
    MatchPlayer *player;
    int side;
    fx32 *rect;
    MatchPlayerBody *body;
    int i;

    func_02083e44(team);
    side = engine->func_0206b4a8(team);
    rect = func_02083e94(side);
    func_02083eac(side);
    for (i = 0; i < 22; i++) {
        player = engine->func_02079d2c(i);
        if (player == NULL || player->unk_f4 == exclude) {
            continue;
        }
        if (team == func_02080b90(player)) {
            continue;
        }
        body = player->body;
        if (!func_02084808(body->pos.x, body->pos.y, rect)) {
            continue;
        }
        if (side == 1) {
            body->pos.y = rect[3] + 0x6000;
        } else {
            body->pos.y = rect[1] - 0x6000;
        }
    }
}

// (the players but exclude in team's side's area are put on its edge, those past the line of
// func_02083eac on it first; team's own players of flag 0x80 stay)
extern "C" void func_ov087_02180d64(MatchEngine *engine, int team, int exclude)
{
    int side;
    fx32 *rect;
    MatchPlayer *player;
    MatchPlayerBody *body;
    fx32 *line;
    int i;

    side = engine->func_0206b4a8(team);
    rect = func_02083e94(side);
    line = func_02083eac(side);
    for (i = 0; i < 22; i++) {
        player = engine->func_02079d2c(i);
        if (player == NULL || player->unk_f4 == exclude) {
            continue;
        }
        if (MatchPlayer_HasFlag(player, 0x80) && team == func_ov015_02131994(player->unk_f4)) {
            continue;
        }
        body = player->body;
        if (func_01ffecec(engine, body->pos.y, line[1], side)) {
            body->pos.y = line[1];
        }
        if (!func_02084808(body->pos.x, body->pos.y, rect)) {
            continue;
        }
        if (side == 1) {
            body->pos.y = rect[3] + 0x6000;
        } else {
            body->pos.y = rect[1] - 0x6000;
        }
    }
}

// (the kick of that kind by unk_118a9, or by the player of func_0206bf98's team nearest the ball)
extern "C" void func_ov087_02180e38(MatchEngine *engine, int kind)
{
    fx32 speed = 0x42E66;
    MatchPlayer *player;

    if (kind == 5) {
        speed = 0x20000;
    }
    player = func_ov015_02130ae8(engine->unk_118a9);
    if (player == NULL) {
        player = func_ov087_02180be0(engine, engine->func_0206bf98(), data_020c4920.pos.x, data_020c4920.pos.y);
    }
    if (player == NULL) {
        return;
    }
    func_ov087_02180ea8(engine, player, speed, kind);
}

// (the other team's players nearer the player than speed step away from it, 0x8000 at a time,
// to a spot func_02063388 leaves free; a flag-0x80 one the rules (func_0206c80c) hold goes to
// the player's x on its side's line instead; one pushed off the field is reset (func_020841d8),
// and when fewer than two stay (none for kind 5, func_0206c80c or func_01ffed20) func_020665a4
// picks the rest; then each on the field gets a free spot from func_ov087_02181214 and body flag
// 0x400, the others lose it)
// (nonmatching: 147 words: registers and spills; the ROM keeps the cosine and sine on the stack)
#ifdef NONMATCHING
#pragma push
#pragma opt_loop_invariants off
#pragma opt_propagation off
#pragma opt_rotateloops off
extern "C" void func_ov087_02180ea8(MatchEngine *engine, MatchPlayer *player, fx32 speed, int kind)
{
    MatchPlayer *other;
    int team;
    int need;
    fx32 y;
    u16 angle;
    int count;
    fx32 sin;
    fx32 cos;
    fx32 newX;
    int i;
    fx32 x;
    fx32 dist;
    fx32 newY;
    MatchPoint pos;
    MatchPoint out;
    fx32 dists[11];
    s32 ids[11];

    if (speed <= 0) {
        return;
    }
    team = func_02083e54(player);
    count = 0;
    x = player->body->pos.x;
    y = player->body->pos.y;
    for (i = 0; i < 11; i++) {
        other = engine->func_02079e90(team, i);
        if (other == NULL) {
            continue;
        }
        if (func_01fff15c(engine, player->body, other->body) >= speed) {
            continue;
        }
        angle = FX_Atan2Idx(other->body->pos.y - y, other->body->pos.x - x);
        cos = FX_CosIdx(angle >> 4);
        sin = FX_SinIdx(angle >> 4);
        dist = speed;
        do {
            newX = x + FX_Mul(cos, dist);
            newY = y + FX_Mul(sin, dist);
            dist += 0x8000;
        } while (engine->func_02063388(other->unk_f4, newX, newY));
        if (MatchPlayer_HasFlag(other, 0x80) && !func_ov015_021318a4(player, other) && engine->func_0206c80c(kind)) {
            other->body->pos.x = x;
            other->body->pos.y = engine->func_0206707c(func_ov015_02131970(other), -0x4000);
            continue;
        }
        if (func_02084350(newX, newY)) {
            other->body->pos.x = newX;
            other->body->pos.y = newY;
        } else {
            func_020841d8((MatchPoint *)&other->body->pos);
            count++;
        }
    }
    need = 2;
    if (engine->func_0206c80c(kind) || kind == 5 || func_01ffed20(engine, player, data_020c4de0.unk_d8)) {
        need = 0;
    }
    if (count < need) {
        pos.x = x;
        pos.y = y;
        engine->func_020665a4(&pos, need - count, ids, dists, 0x10010, player);
        need -= count;
        for (i = 0; i < need; i++) {
            other = func_ov015_02130ae8(ids[i]);
            if (other != NULL) {
                func_020841d8((MatchPoint *)&other->body->pos);
            }
        }
    }
    count = 0;
    for (i = 0; i < 11; i++) {
        other = engine->func_02079e90(team, i);
        if (other == NULL) {
            continue;
        }
        if (!func_02084788((MatchPoint *)&other->body->pos)) {
            if (other->body != NULL) {
                other->body->unk_16 &= ~0x400;
            }
            continue;
        }
        do {
            func_ov087_02181214(engine, team, x, y, count, &out.x);
            count++;
            other->body->pos.x = out.x;
            other->body->pos.y = out.y;
            if (other->body != NULL) {
                other->body->unk_16 |= 0x400;
            }
        } while (engine->func_02063388(other->unk_f4, out.x, out.y));
    }
}
#pragma pop
#else
extern "C" asm void func_ov087_02180ea8(MatchEngine *engine, MatchPlayer *player, fx32 speed, int kind)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x90
    mov r10, r0
    mov r0, r2
    str r2, [sp, #0x10]
    str r1, [sp, #0xc]
    str r3, [sp, #0x14]
    cmp r0, #0
    addle sp, sp, #0x90
    ldmleia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r1
    bl func_02083e54
    ldr r1, [sp, #0xc]
    mov r6, #0
    ldr r1, [r1, #0xe8]
    str r0, [sp, #0x18]
    mov r11, r6
    ldmia r1, {r7, r8}
    b @L_02181078
@L_02180ef4:
    ldr r1, [sp, #0x18]
    mov r0, r10
    mov r2, r11
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r4, r0
    beq @L_02181074
    ldr r0, [sp, #0xc]
    ldr r2, [r4, #0xe8]
    ldr r1, [r0, #0xe8]
    mov r0, r10
    bl func_01fff15c
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bge @L_02181074
    ldr r0, [r4, #0xe8]
    ldr r1, [r0]
    ldr r0, [r0, #4]
    sub r1, r1, r7
    sub r0, r0, r8
    bl FX_Atan2Idx
    mov r0, r0, asr #4
    mov r2, r0, lsl #1
    add r0, r2, #1
    ldr r1, =FX_SinCosTable_
    mov r0, r0, lsl #1
    ldrsh r0, [r1, r0]
    ldr r5, [sp, #0x10]
    str r0, [sp, #0x20]
    mov r0, r2, lsl #1
    ldrsh r0, [r1, r0]
    str r0, [sp, #0x24]
@L_02180f70:
    ldr r0, [sp, #0x20]
    ldr r3, [sp, #0x24]
    smull r2, r1, r0, r5
    smull r12, r9, r3, r5
    adds r2, r2, #0x800
    adc r0, r1, #0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #20
    add r0, r7, r1
    str r0, [sp, #0x1c]
    adds r12, r12, #0x800
    adc r3, r9, #0
    mov r9, r12, lsr #0xc
    orr r9, r9, r3, lsl #20
    add r9, r8, r9
    ldrsh r1, [r4, #0xf4]
    ldr r2, [sp, #0x1c]
    mov r0, r10
    mov r3, r9
    add r5, r5, #0x8000
    bl _ZN11MatchEngine13func_02063388Esll
    cmp r0, #0
    bne @L_02180f70
    ldrh r0, [r4, #0xf0]
    tst r0, #0x80
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_0218103c
    ldr r0, [sp, #0xc]
    mov r1, r4
    bl func_ov015_021318a4
    cmp r0, #0
    bne @L_0218103c
    ldr r1, [sp, #0x14]
    mov r0, r10
    bl _ZN11MatchEngine13func_0206c80cEi
    cmp r0, #0
    beq @L_0218103c
    ldr r1, [r4, #0xe8]
    mov r0, r4
    str r7, [r1]
    bl func_ov015_02131970
    mov r2, #0x4000
    mov r1, r0
    mov r0, r10
    rsb r2, r2, #0
    bl _ZN11MatchEngine13func_0206707cEii
    ldr r1, [r4, #0xe8]
    str r0, [r1, #4]
    b @L_02181074
@L_0218103c:
    ldr r0, [sp, #0x1c]
    mov r1, r9
    bl func_02084350
    cmp r0, #0
    beq @L_02181068
    ldr r1, [r4, #0xe8]
    ldr r0, [sp, #0x1c]
    str r0, [r1]
    ldr r0, [r4, #0xe8]
    str r9, [r0, #4]
    b @L_02181074
@L_02181068:
    ldr r0, [r4, #0xe8]
    bl func_020841d8
    add r6, r6, #1
@L_02181074:
    add r11, r11, #1
@L_02181078:
    cmp r11, #0xb
    blt @L_02180ef4
    ldr r1, [sp, #0x14]
    mov r0, r10
    mov r5, #2
    bl _ZN11MatchEngine13func_0206c80cEi
    cmp r0, #0
    bne @L_021810c0
    ldr r0, [sp, #0x14]
    cmp r0, #5
    beq @L_021810c0
    ldr r1, =data_020c4de0
    mov r0, r10
    ldr r2, [r1, #0xd8]
    ldr r1, [sp, #0xc]
    bl func_01ffed20
    cmp r0, #0
    beq @L_021810c4
@L_021810c0:
    mov r5, #0
@L_021810c4:
    cmp r6, r5
    bge @L_02181134
    add r1, sp, #0x38
    add r4, sp, #0x64
    str r7, [sp, #0x28]
    str r8, [sp, #0x2c]
    str r1, [sp]
    ldr r0, =0x10010
    ldr r9, [sp, #0xc]
    str r0, [sp, #4]
    add r1, sp, #0x28
    mov r0, r10
    mov r3, r4
    sub r2, r5, r6
    str r9, [sp, #8]
    bl _ZN11MatchEngine13func_020665a4EP10MatchPointiPlS2_mP11MatchPlayer
    mov r11, #0
    sub r5, r5, r6
    b @L_0218112c
@L_02181110:
    ldr r0, [r4, r11, lsl #2]
    bl func_ov015_02130ae8
    cmp r0, #0
    beq @L_02181128
    ldr r0, [r0, #0xe8]
    bl func_020841d8
@L_02181128:
    add r11, r11, #1
@L_0218112c:
    cmp r11, r5
    blt @L_02181110
@L_02181134:
    mov r6, #0
    mov r11, r6
    b @L_021811f4
@L_02181140:
    ldr r1, [sp, #0x18]
    mov r0, r10
    mov r2, r11
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r4, r0
    beq @L_021811f0
    ldr r0, [r4, #0xe8]
    bl func_02084788
    cmp r0, #0
    bne @L_02181184
    ldr r2, [r4, #0xe8]
    cmp r2, #0
    ldrneh r1, [r2, #0x16]
    ldrne r0, =0xfbff
    andne r0, r1, r0
    strneh r0, [r2, #0x16]
    b @L_021811f0
@L_02181184:
    add r5, sp, #0x30
@L_02181188:
    str r6, [sp]
    ldr r1, [sp, #0x18]
    mov r0, r10
    mov r2, r7
    mov r3, r8
    str r5, [sp, #4]
    bl func_ov087_02181214
    ldr r1, [sp, #0x30]
    ldr r0, [r4, #0xe8]
    add r6, r6, #1
    str r1, [r0]
    ldr r1, [sp, #0x34]
    ldr r0, [r4, #0xe8]
    str r1, [r0, #4]
    ldr r1, [r4, #0xe8]
    cmp r1, #0
    ldrneh r0, [r1, #0x16]
    orrne r0, r0, #0x400
    strneh r0, [r1, #0x16]
    ldrsh r1, [r4, #0xf4]
    ldr r2, [sp, #0x30]
    ldr r3, [sp, #0x34]
    mov r0, r10
    bl _ZN11MatchEngine13func_02063388Esll
    cmp r0, #0
    bne @L_02181188
@L_021811f0:
    add r11, r11, #1
@L_021811f4:
    cmp r11, #0xb
    blt @L_02181140
    add sp, sp, #0x90
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (where a kick from (x, y) for the team goes, n tiles across: toward the side's goal line
// (func_0206707c), out = (x, y); FALSE without out)
// (nonmatching: 4 words: in both FX_Mul the ROM adds 0x800 after the mla, the rebuild before it)
#ifdef NONMATCHING
#pragma push
#pragma opt_propagation off
extern "C" BOOL func_ov087_02181214(MatchEngine *engine, int team, fx32 x, fx32 y, int n, fx32 *out)
{
    int side;
    fx32 *area;
    fx32 outY;
    fx32 line;
    u16 angle;
    fx32 outX;

    side = engine->func_0206b4a8(team);
    if (out == NULL) {
        return FALSE;
    }
    area = func_02083e7c(side);
    outY = y - func_01ffe4b4(engine, side, 0x3BE66);
    line = engine->func_0206707c(side, 0);
    if (func_01ffecec(engine, outY, line, side)) {
        outY = line;
    }
    if (x < data_020c4de0.unk_d4) {
        angle = FX_Atan2Idx(line - y, area[0] - x);
        outX = x + FX_Mul(FX_CosIdx(angle >> 4), 0x36E66) + (n << 16) + 0x4000;
    } else {
        angle = FX_Atan2Idx(line - y, area[2] - x);
        outX = x + FX_Mul(FX_CosIdx(angle >> 4), 0x36E66) - (n << 16) - 0x4000;
    }
    out[0] = outX;
    out[1] = outY;
    return TRUE;
}
#pragma pop
#else
extern "C" asm BOOL func_ov087_02181214(MatchEngine *engine, int team, fx32 x, fx32 y, int n, fx32 *out)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    ldr r7, [sp, #0x24]
    mov r10, r0
    mov r9, r2
    mov r8, r3
    bl _ZN11MatchEngine13func_0206b4a8Ei
    mov r6, r0
    cmp r7, #0
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    bl func_02083e7c
    mov r4, r0
    ldr r2, =0x3be66
    mov r0, r10
    mov r1, r6
    bl func_01ffe4b4
    sub r5, r8, r0
    mov r0, r10
    mov r1, r6
    mov r2, #0
    bl _ZN11MatchEngine13func_0206707cEii
    mov r3, r6
    mov r6, r0
    mov r0, r10
    mov r1, r5
    mov r2, r6
    bl func_01ffecec
    cmp r0, #0
    ldr r0, =data_020c4de0
    movne r5, r6
    ldr r0, [r0, #0xd4]
    cmp r9, r0
    bge @L_021812f4
    ldr r1, [r4]
    sub r0, r6, r8
    sub r1, r1, r9
    bl FX_Atan2Idx
    mov r0, r0, asr #4
    mov r0, r0, lsl #1
    add r1, r0, #1
    ldr r0, =FX_SinCosTable_
    mov r1, r1, lsl #1
    ldrsh r2, [r0, r1]
    ldr r0, =0x36e66
    ldr r1, [sp, #0x20]
    umull r4, r3, r2, r0
    mov r2, r2, asr #0x1f
    mla r3, r2, r0, r3
    adds r4, r4, #0x800
    adc r0, r3, #0
    mov r2, r4, lsr #0xc
    orr r2, r2, r0, lsl #20
    add r0, r9, r2
    add r0, r0, r1, lsl #16
    add r0, r0, #0x4000
    b @L_0218134c
@L_021812f4:
    ldr r1, [r4, #8]
    sub r0, r6, r8
    sub r1, r1, r9
    bl FX_Atan2Idx
    mov r0, r0, asr #4
    mov r0, r0, lsl #1
    add r1, r0, #1
    ldr r0, =FX_SinCosTable_
    mov r1, r1, lsl #1
    ldrsh r2, [r0, r1]
    ldr r0, =0x36e66
    ldr r1, [sp, #0x20]
    umull r4, r3, r2, r0
    mov r2, r2, asr #0x1f
    mla r3, r2, r0, r3
    adds r4, r4, #0x800
    adc r0, r3, #0
    mov r2, r4, lsr #0xc
    orr r2, r2, r0, lsl #20
    add r0, r9, r2
    sub r0, r0, r1, lsl #16
    sub r0, r0, #0x4000
@L_0218134c:
    stmia r7, {r0, r5}
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
#endif

// (pushes a player with flag 8 away from every other player nearer than 0xC000: the push is
// 0xC800 less the distance, away from the other; where func_ov087_0217ff14 refuses the spot the
// other is pushed back or the push goes along one axis; the sum, at most 0xC000 a side, in
// move; FALSE when nothing pushed)
// (nonmatching: 38 words: registers and the order of the sine/cosine loads and the moved flag stores)
#ifdef NONMATCHING
extern "C" BOOL func_ov087_02181368(MatchEngine *engine, MatchPlayer *player, int a, MatchPoint *move)
{
    fx32 dx;
    fx32 moveX = 0;
    fx32 moveY = 0;
    fx32 x = player->body->pos.x;
    fx32 y = player->body->pos.y;
    MatchPlayer *other;
    int i;
    fx32 dy;
    fx32 dist;
    BOOL moved = FALSE;
    fx32 len;
    u16 angle;
    fx32 pushX;
    fx32 pushY;
    fx32 push;

    if (!MatchPlayer_HasFlag(player, 8)) {
        return FALSE;
    }
    for (i = 0; i < 22; i++) {
        other = engine->func_02079d2c(i);
        if (other == NULL || player->unk_f4 == other->unk_f4) {
            continue;
        }
        dx = x - other->body->pos.x;
        dy = y - other->body->pos.y;
        if (MATH_ABS(dy) > 0xC000) {
            continue;
        }
        if (MATH_ABS(dx) > 0xC000) {
            continue;
        }
        dist = engine->unk_117bc->ApproxDistanceAbs(dx, dy);
        if (dist > 0xC000) {
            continue;
        }
        angle = FX_Atan2Idx(dy, dx);
        if (dx == 0 && dy == 0 && angle == 0 && func_ov015_021319bc() == 1) {
            angle = 0x8000;
        }
        moved = TRUE;
        len = 0xC800 - dist;
        pushX = FX_Mul(len, FX_CosIdx(angle >> 4));
        pushY = FX_Mul(len, FX_SinIdx(angle >> 4));
        if (!func_ov087_0217ff14(engine, player, x + pushX, y + pushY, a, 0, 0)) {
            push = pushX + pushY;
            if (func_ov087_0217ff14(engine, player, x + push, y, a, 0, 0)) {
                moveX += push;
            } else if (!func_ov087_0217ff14(engine, player, x, y + push, a, 0, 0)) {
                moveY += push;
            }
        } else {
            if (!func_ov087_0217ff14(engine, other, other->body->pos.x - pushX, other->body->pos.y - pushY, a, 0, 0)) {
                moveX += pushX * 2;
                moveY += pushY * 2;
            } else {
                moveX += pushX;
                moveY += pushY;
            }
        }
    }
    if (moveX > 0xC000) {
        moveX = 0xC000;
    }
    if (moveY > 0xC000) {
        moveY = 0xC000;
    }
    move->x = moveX;
    move->y = moveY;
    return moved;
}
#else
extern "C" asm BOOL func_ov087_02181368(MatchEngine *engine, MatchPlayer *player, int a, MatchPoint *move)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x28
    ldrh r6, [r1, #0xf0]
    mov r4, #0
    str r1, [sp, #0xc]
    ldr r1, [r1, #0xe8]
    str r4, [sp, #0x14]
    tst r6, #8
    mov r8, r0
    movne r0, #1
    moveq r0, r4
    cmp r0, #0
    str r3, [sp, #0x10]
    ldr r11, [r1]
    ldr r6, [r1, #4]
    mov r7, r2
    mov r5, r4
    addeq sp, sp, #0x28
    mov r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    str r0, [sp, #0x1c]
    add r0, r8, #0x11000
    str r0, [sp, #0x24]
@L_021813c4:
    ldr r1, [sp, #0x1c]
    mov r0, r8
    bl _ZN11MatchEngine13func_02079d2cEi
    str r0, [sp, #0x20]
    cmp r0, #0
    ldrne r0, [sp, #0xc]
    ldrnesh r1, [r0, #0xf4]
    ldrne r0, [sp, #0x20]
    ldrnesh r0, [r0, #0xf4]
    cmpne r1, r0
    beq @L_021815a8
    ldr r0, [sp, #0x20]
    ldr r0, [r0, #0xe8]
    ldr r1, [r0]
    ldr r0, [r0, #4]
    sub r9, r11, r1
    subs r10, r6, r0
    rsbmi r0, r10, #0
    movpl r0, r10
    cmp r0, #0xc000
    bgt @L_021815a8
    rsb r0, r9, #0
    cmp r9, #0
    movge r0, r9
    cmp r0, #0xc000
    bgt @L_021815a8
    ldr r0, [sp, #0x24]
    mov r1, r9
    ldr r0, [r0, #0x7bc]
    mov r2, r10
    bl _ZN15DistanceTable3217ApproxDistanceAbsEll
    str r0, [sp, #0x18]
    cmp r0, #0xc000
    bgt @L_021815a8
    mov r0, r10
    mov r1, r9
    bl FX_Atan2Idx
    cmp r9, #0
    mov r9, r0
    cmpeq r10, #0
    cmpeq r9, #0
    bne @L_02181478
    bl func_ov015_021319bc
    cmp r0, #1
    moveq r9, #0x8000
@L_02181478:
    str r7, [sp]
    mov r1, #0
    str r1, [sp, #4]
    mov r0, r9, asr #4
    mov r3, r0, lsl #1
    str r1, [sp, #8]
    ldr r1, =FX_SinCosTable_
    ldr r0, [sp, #0x18]
    add r1, r1, r3, lsl #1
    mov r2, r3, lsl #1
    ldrsh r3, [r1, #2]
    ldr r1, =FX_SinCosTable_
    rsb r0, r0, #0xc800
    ldrsh r2, [r1, r2]
    mov r1, #1
    smull r9, r3, r0, r3
    str r1, [sp, #0x14]
    adds r9, r9, #0x800
    smull r2, r1, r0, r2
    adc r0, r3, #0
    mov r10, r9, lsr #0xc
    adds r2, r2, #0x800
    orr r10, r10, r0, lsl #20
    adc r0, r1, #0
    mov r9, r2, lsr #0xc
    orr r9, r9, r0, lsl #20
    ldr r1, [sp, #0xc]
    mov r0, r8
    add r2, r11, r10
    add r3, r6, r9
    bl func_ov087_0217ff14
    cmp r0, #0
    bne @L_02181560
    str r7, [sp]
    mov r0, #0
    add r9, r10, r9
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldr r1, [sp, #0xc]
    mov r0, r8
    add r2, r11, r9
    mov r3, r6
    bl func_ov087_0217ff14
    cmp r0, #0
    addne r4, r4, r9
    bne @L_021815a8
    str r7, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldr r1, [sp, #0xc]
    mov r0, r8
    mov r2, r11
    add r3, r6, r9
    bl func_ov087_0217ff14
    cmp r0, #0
    addeq r5, r5, r9
    b @L_021815a8
@L_02181560:
    ldr r0, [sp, #0x20]
    ldr r2, [r0, #0xe8]
    mov r1, r0
    str r7, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldr r3, [r2, #4]
    ldr r12, [r2]
    mov r0, r8
    sub r2, r12, r10
    sub r3, r3, r9
    bl func_ov087_0217ff14
    cmp r0, #0
    addeq r4, r4, r10, lsl #1
    addeq r5, r5, r9, lsl #1
    addne r4, r4, r10
    addne r5, r5, r9
@L_021815a8:
    ldr r0, [sp, #0x1c]
    add r0, r0, #1
    str r0, [sp, #0x1c]
    cmp r0, #0x16
    blt @L_021813c4
    ldr r0, [sp, #0x14]
    cmp r4, #0xc000
    movgt r4, #0xc000
    cmp r5, #0xc000
    ldr r1, [sp, #0x10]
    movgt r5, #0xc000
    stmia r1, {r4, r5}
    add sp, sp, #0x28
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (both teams' players jitter (func_ov087_0218177c), then func_ov087_02181a34 up to four times,
// func_ov087_021816f8, func_020630d8 and func_ov087_0217cd3c)
extern "C" void func_ov087_021815e4(MatchEngine *engine)
{
    int i;
    int a;

    a = engine->func_0206bfa8();
    func_ov087_0218177c(engine, a, 0);
    func_ov087_0218177c(engine, a, 1);
    for (i = 0; i < 4; i++) {
        if (!func_ov087_02181a34(engine, a)) {
            break;
        }
    }
    func_ov087_021816f8(engine, a);
    engine->func_020630d8();
    func_ov087_0217cd3c(engine);
}

// (n - 1, or n + 10 when func_0206b4a8 gives 1 for the team)
extern "C" int func_ov087_02181658(MatchEngine *engine, int team, int n)
{
    BOOL flag = FALSE;
    int index = n - 1;

    if (engine->func_0206b4a8(team) == 1) {
        flag = TRUE;
    }
    if (flag) {
        index += 11;
    }
    return index;
}

// (the place of the player's team and number (func_ov087_02181658); 0 without a player)
extern "C" int func_ov087_02181680(MatchEngine *engine, MatchPlayer *player)
{
    if (player == NULL) {
        return 0;
    }
    return func_ov087_02181658(engine, func_02080b90(player), func_0208130c(player, 0));
}

// (the formation place of the team's number n)
extern "C" UnkRecord_020c6cac *func_ov087_021816c0(MatchEngine *engine, int team, int n)
{
    return &data_020c6cac[func_ov087_02181658(engine, team, n)];
}

// (the player's formation place)
extern "C" UnkRecord_020c6cac *func_ov087_021816dc(MatchEngine *engine, MatchPlayer *player)
{
    return &data_020c6cac[func_ov087_02181680(engine, player)];
}

// (at 7: the players 2 or more tiles across or 4 along from the ball are func_020784ec'd where
// they are)
#pragma push
#pragma opt_rotateloops off
extern "C" void func_ov087_021816f8(MatchEngine *engine, int a)
{
    int i;
    fx32 x;
    fx32 y;
    MatchPlayer *player;
    fx32 px;
    fx32 py;

    if (a != 7) {
        return;
    }
    if (func_ov015_021317c8()) {
        return;
    }
    x = data_020c4920.pos.x;
    y = data_020c4920.pos.y;
    for (i = 0; i < 22; i++) {
        player = engine->func_02079d2c(i);
        if (player != NULL) {
            px = player->body->pos.x;
            py = player->body->pos.y;
            if (MATH_ABS(px - x) >= 0x2000 || MATH_ABS(py - y) >= 0x4000) {
                engine->func_020784ec(player, px, py);
            }
        }
    }
}
#pragma pop

// (n in fx32, rounded half away from zero through float)
static inline fx32 IntToFx32Round(int n)
{
    return (fx32)(n > 0 ? 0.5f + (float)(n << FX32_SHIFT) : (float)(n << FX32_SHIFT) - 0.5f);
}

// (each of the team's players on the field (flag 0x40) moves by up to 32 units at random each
// way, where the spot is on the field (func_02084350), free (func_ov087_0217ff14) and, but for
// the team of func_0206bf98, at least 0x42E66 from the ball; the y is held at the team's edge
// (func_01ffed20); players with body flag 0x400 stay when func_0206c7f8 says a, flag 0x80 always,
// and those func_0207a510 pairs with the one nearest the ball; nothing when func_ov015_02131bd0
// says no, a is 1 or func_0206c80c says a)
// (nonmatching: 90 words: registers; the ROM holds a zero in r4 from the start (check = FALSE and -0x5000 come from it))
#ifdef NONMATCHING
#pragma push
#pragma opt_rotateloops off
extern "C" void func_ov087_0218177c(MatchEngine *engine, int a, int team)
{
    int edge;
    int ballTeam;
    MatchPlayer *nearest;
    fx32 x;
    fx32 ballX;
    fx32 ballY;
    BOOL check = TRUE;
    int i;
    fx32 y = 0;
    MatchPlayer *player;

    edge = engine->func_02066e28(engine->func_0206b4a8(func_02083e44(team)), -0x5000, TRUE);
    ballTeam = engine->func_0206bf98();
    if (!engine->func_0206c7f8(a)) {
        check = FALSE;
    }
    if (!func_ov015_02131bd0(team) || a == 1) {
        return;
    }
    if (engine->func_0206c80c(a)) {
        return;
    }
    ballX = data_020c4920.pos.x;
    ballY = data_020c4920.pos.y;
    nearest = func_ov087_02180be0(engine, ballTeam, ballX, ballY);
    for (i = 0; i < 11; i++) {
        player = engine->func_02079e90(team, i);
        if (player == NULL || !MatchPlayer_HasFlag(player, 0x40)) {
            continue;
        }
        if (check && ((player->body->unk_16 & 0x400) ? TRUE : FALSE)) {
            continue;
        }
        x = player->body->pos.x;
        y = player->body->pos.y;
        if (MatchPlayer_HasFlag(player, 0x80)) {
            continue;
        }
        if (nearest != NULL && engine->func_0207a510(player, nearest)) {
            continue;
        }
        x += IntToFx32Round(Random_RandA(0x41) - 0x20);
        y += IntToFx32Round(Random_RandA(0x41) - 0x20);
        if (ballTeam != func_02080b90(player) && func_01fff13c(engine, x, y, ballX, ballY) < 0x42E66) {
            continue;
        }
        if (!func_02084350(x, y)) {
            continue;
        }
        if (!func_ov087_0217ff14(engine, player, x, y, a, 0, 0)) {
            continue;
        }
        player->body->pos.x = x;
        player->body->pos.y = y;
        if (!func_01ffed20(engine, player, edge)) {
            player->body->pos.y = edge;
        }
    }
    engine->unk_117bc->func_02062178();
}
#pragma pop
#else
extern "C" asm void func_ov087_0218177c(MatchEngine *engine, int a, int team)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x20
    mov r7, r0
    mov r0, r2
    str r2, [sp, #0xc]
    mov r11, r1
    mov r4, #0
    bl func_02083e44
    mov r1, r0
    mov r0, r7
    bl _ZN11MatchEngine13func_0206b4a8Ei
    mov r1, r0
    mov r3, #1
    mov r0, r7
    sub r2, r4, #0x5000
    str r3, [sp, #0x10]
    bl _ZN11MatchEngine13func_02066e28Eiii
    mov r5, r0
    mov r0, r7
    bl _ZN11MatchEngine13func_0206bf98Ev
    str r0, [sp, #0x14]
    mov r0, r7
    mov r1, r11
    bl _ZN11MatchEngine13func_0206c7f8Ei
    cmp r0, #0
    ldr r0, [sp, #0xc]
    streq r4, [sp, #0x10]
    bl func_ov015_02131bd0
    cmp r0, #0
    cmpne r11, #1
    addeq sp, sp, #0x20
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r7
    mov r1, r11
    bl _ZN11MatchEngine13func_0206c80cEi
    cmp r0, #0
    addne sp, sp, #0x20
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r2, =data_020c4920
    mov r0, r7
    ldr r1, [r2]
    str r1, [sp, #0x1c]
    ldr r1, [r2, #4]
    ldr r2, [sp, #0x1c]
    str r1, [sp, #0x18]
    ldr r1, [sp, #0x14]
    ldr r3, [sp, #0x18]
    bl func_ov087_02180be0
    mov r9, r0
    mov r6, #0
    b @L_02181a10
@L_02181848:
    ldr r1, [sp, #0xc]
    mov r0, r7
    mov r2, r6
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r8, r0
    beq @L_02181a0c
    ldrh r0, [r8, #0xf0]
    tst r0, #0x40
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02181a0c
    ldr r0, [sp, #0x10]
    cmp r0, #0
    beq @L_021818a0
    ldr r0, [r8, #0xe8]
    ldrh r0, [r0, #0x16]
    tst r0, #0x400
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_02181a0c
@L_021818a0:
    ldrh r0, [r8, #0xf0]
    ldr r1, [r8, #0xe8]
    tst r0, #0x80
    movne r0, #1
    moveq r0, #0
    ldr r10, [r1]
    ldr r4, [r1, #4]
    cmp r0, #0
    bne @L_02181a0c
    cmp r9, #0
    beq @L_021818e4
    mov r0, r7
    mov r1, r8
    mov r2, r9
    bl _ZN11MatchEngine13func_0207a510EP11MatchPlayerS1_
    cmp r0, #0
    bne @L_02181a0c
@L_021818e4:
    mov r0, #0x41
    bl Random_RandA
    sub r0, r0, #0x20
    cmp r0, #0
    mov r0, r0, lsl #0xc
    ble @L_02181910
    bl _fflt
    mov r1, r0
    mov r0, #0x3f000000
    bl _fadd
    b @L_0218191c
@L_02181910:
    bl _fflt
    mov r1, #0x3f000000
    bl _fsub
@L_0218191c:
    bl _ffix
    add r10, r10, r0
    mov r0, #0x41
    bl Random_RandA
    sub r0, r0, #0x20
    cmp r0, #0
    mov r0, r0, lsl #0xc
    ble @L_02181950
    bl _fflt
    mov r1, r0
    mov r0, #0x3f000000
    bl _fadd
    b @L_0218195c
@L_02181950:
    bl _fflt
    mov r1, #0x3f000000
    bl _fsub
@L_0218195c:
    bl _ffix
    add r4, r4, r0
    mov r0, r8
    bl func_02080b90
    ldr r1, [sp, #0x14]
    cmp r1, r0
    beq @L_021819a0
    ldr r0, [sp, #0x18]
    ldr r3, [sp, #0x1c]
    str r0, [sp]
    mov r0, r7
    mov r1, r10
    mov r2, r4
    bl func_01fff13c
    ldr r1, =0x42e66
    cmp r0, r1
    blt @L_02181a0c
@L_021819a0:
    mov r0, r10
    mov r1, r4
    bl func_02084350
    cmp r0, #0
    beq @L_02181a0c
    str r11, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    mov r0, r7
    mov r1, r8
    mov r2, r10
    mov r3, r4
    bl func_ov087_0217ff14
    cmp r0, #0
    beq @L_02181a0c
    ldr r1, [r8, #0xe8]
    mov r0, r7
    str r10, [r1]
    ldr r2, [r8, #0xe8]
    mov r1, r8
    str r4, [r2, #4]
    mov r2, r5
    bl func_01ffed20
    cmp r0, #0
    ldreq r0, [r8, #0xe8]
    streq r5, [r0, #4]
@L_02181a0c:
    add r6, r6, #1
@L_02181a10:
    cmp r6, #0xb
    blt @L_02181848
    add r0, r7, #0x11000
    ldr r0, [r0, #0x7bc]
    bl _ZN15DistanceTable3213func_02062178Ev
    add sp, sp, #0x20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (func_ov087_02181368 for every player, then their moves added when one of them moved)
extern "C" BOOL func_ov087_02181a34(MatchEngine *engine, int a)
{
    BOOL moved = FALSE;
    int i;
    MatchPlayer *player;
    MatchPoint moves[22];

    for (i = 0; i < 22; i++) {
        player = engine->func_02079d2c(i);
        if (player != NULL) {
            moved = (moved | func_ov087_02181368(engine, player, a, &moves[i])) ? TRUE : FALSE;
        }
    }
    if (!moved) {
        return FALSE;
    }
    for (i = 0; i < 22; i++) {
        player = engine->func_02079d2c(i);
        if (player != NULL) {
            player->body->pos.x += moves[i].x;
            player->body->pos.y += moves[i].y;
        }
    }
    engine->unk_117bc->func_02062178();
    return moved;
}

// (unless skip: the team's list (the third one when func_0206df08 says so outside story mode)
// made again from the team's 16 first ids of kind 0x80, each by its number; players without one
// get func_0206dfa4's)
// (nonmatching: 32 words: the ROM keeps the third-list flag in r4 (mov r4, #0; movne r4, #1) and tests it again for the index; the rebuild threads the && into the index)
#ifdef NONMATCHING
extern "C" void func_ov087_02181b10(MatchEngine *engine, int team, BOOL skip)
{
    BOOL third = FALSE;
    int index;
    u8 *list;
    int n;
    int i;
    MatchPlayer *player;
    int number;
    u16 ids[16];

    if (gGameState.unk_000[0x1A] == 0 && engine->func_0206df08()) {
        third = TRUE;
    }
    index = third ? 2 : team;
    list = engine->unk_34c[index];
    if (skip) {
        return;
    }
    n = engine->func_02078aac(index, ids, 16, 0, 0x80);
    func_020802b8(list);
    for (i = 0; i < n; i++) {
        player = func_ov015_02130b94(ids[i]);
        if (player == NULL) {
            continue;
        }
        number = func_0208130c(player, 0);
        if (number == 0) {
            func_020813a8(player, engine->func_0206dfa4(team, 0), 0);
        }
        func_020802cc(list, number - 1, player->unk_42);
    }
}
#else
extern "C" asm void func_ov087_02181b10(MatchEngine *engine, int team, BOOL skip)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x28
    ldr r3, =gGameState
    mov r10, r0
    ldrb r3, [r3, #0x1a]
    mov r9, r1
    mov r5, r2
    cmp r3, #0
    mov r4, #0
    bne @L_02181b44
    bl _ZN11MatchEngine13func_0206df08Ev
    cmp r0, #0
    movne r4, #1
@L_02181b44:
    mov r1, #2
    cmp r4, #0
    moveq r1, r9
    cmp r5, #0
    add r0, r10, #0x34c
    add r5, r0, r1, lsl #5
    addne sp, sp, #0x28
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r7, #0
    mov r0, r10
    add r2, sp, #8
    str r7, [sp]
    mov r4, #0x80
    mov r3, #0x10
    str r4, [sp, #4]
    bl _ZN11MatchEngine13func_02078aacEiPtihi
    mov r11, r0
    mov r0, r5
    bl func_020802b8
    mov r4, r7
    b @L_02181bf4
@L_02181b98:
    mov r1, r7, lsl #1
    add r0, sp, #8
    ldrh r0, [r0, r1]
    bl func_ov015_02130b94
    movs r6, r0
    beq @L_02181bf0
    mov r1, r4
    bl func_0208130c
    movs r8, r0
    bne @L_02181be0
    mov r0, r10
    mov r1, r9
    mov r2, r4
    bl _ZN11MatchEngine13func_0206dfa4Eii
    mov r1, r0
    mov r0, r6
    mov r2, r4
    bl func_020813a8
@L_02181be0:
    ldrh r2, [r6, #0x42]
    mov r0, r5
    sub r1, r8, #1
    bl func_020802cc
@L_02181bf0:
    add r7, r7, #1
@L_02181bf4:
    cmp r7, r11
    blt @L_02181b98
    add sp, sp, #0x28
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (unk_11802: per team, the unit id of each number 1 to 16 among the first 0x20 players)
extern "C" void func_ov087_02181c08(MatchEngine *engine)
{
    int i;
    int kind;
    MatchPlayer *player;
    int number;

    MI_CpuFill8(engine->unk_11802, 0, sizeof(engine->unk_11802));
    kind = engine->func_0206dedc() ? 2 : 1;
    for (i = 0; i < 0x20; i++) {
        player = func_ov015_02130ae8(i);
        if (player == NULL) {
            continue;
        }
        if (!MatchPlayer_HasFlag(player, 1)) {
            continue;
        }
        number = func_0208130c(player, kind);
        if (number < 1 || number > 16) {
            continue;
        }
        engine->unk_11802[number - 1 + func_02080b90(player) * 16] = player->unk_42;
    }
}

// (the team's rule (rules.func_0206ef20), when the rules have them (func_0206ef60))
extern "C" BOOL func_ov087_02181cbc(MatchEngine *engine, int team)
{
    if (engine->rules.func_0206ef60() && engine->rules.func_0206ef20(team)) {
        return TRUE;
    }
    return FALSE;
}

// (the most players the team may have: rules.unk_c, 11 when 0)
extern "C" int func_ov087_02181cf8(MatchEngine *engine, int team)
{
    return engine->rules.unk_c[team] == 0 ? 11 : engine->rules.unk_c[team];
}

// (the fewest players the team may have: unk_11892, at most func_ov087_02181cf8's rules.unk_c;
// 1 when it is 0 or with unk_1189c[2])
extern "C" int func_ov087_02181d0c(MatchEngine *engine, int team)
{
    u32 n = engine->unk_11892[team];

    if (n == 0) {
        return 1;
    }
    if (engine->unk_1189c[2] != 0) {
        return 1;
    }
    if (n >= engine->rules.unk_c[team]) {
        n = engine->rules.unk_c[team];
    }
    return n;
}

// (how the team stands: 1 with too many players, 2 with too few, 4 when its rule wants one it
// does not have (func_0206c064); else the players numbered 12 to 16 are func_020847d0'd and
// unk_118a9 cleared: 0)
extern "C" int func_ov087_02181d4c(MatchEngine *engine, int team)
{
    int i;
    MatchPlayer *player;

    engine->func_0206bfa8();
    engine->func_02079d1c();
    if (engine->func_0207ad74(team) + engine->func_0207acf0(team) > func_ov087_02181cf8(engine, team)) {
        return 1;
    }
    if (engine->func_0207ad74(team) + engine->func_0207acf0(team) < func_ov087_02181d0c(engine, team)) {
        return 2;
    }
    if (func_ov087_02181cbc(engine, engine->func_0206b4a8(team)) && engine->func_0206c064(team) == NULL) {
        return 4;
    }
    for (i = 12; i <= 16; i++) {
        player = (MatchPlayer *)func_ov015_02130b14(engine->unk_11802[team * 16 + i - 1], 0);
        if (player != NULL) {
            func_020847d0(func_0208130c(player, 0));
        }
    }
    engine->unk_118a9 = -1;
    return 0;
}

extern "C" void func_ov087_02181e68(u8 *arg0)
{
    *(s8 *)(arg0 + 0x118A9) = -1;
}

extern "C" void func_ov087_02181e78(s32 arg0, s32 arg1, u16 arg2, s32 arg3, u8 arg4, u8 arg5)
{
    s32 local[1];
    s32 r6;
    u8 *r7;
    s32 v0;
    s32 v1;
    v0 = _ZN11MatchEngine11GetTeamInfoEi(arg0, arg1, arg2, arg3);
    r6 = arg0;
    arg0 = v0;
    if (arg3 != 0) {
        r7 = (u8 *)(arg0 + 0x24);
    } else {
        r7 = (u8 *)(arg0 + 0x3E);
        if (arg4 == 0) {
            r7 = (u8 *)(arg0 + 0x22);
        }
    }
    v1 = _ZN11MatchEngine13func_0206b4a8Ei(r6, arg1);
    func_01ffbbb0(r6, arg2, v1, (s32)((u8 *)local));
    if ((arg5 != 0 && *(u8 *)(((u8 *)local)) != 0)) {
        func_ov087_0217f854(r6, arg1);
    }
    *(u16 *)(r7) = arg2;
    return;
}

extern "C" s32 func_ov087_02181ef4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 r4;
    s32 v0;
    v0 = _ZN11MatchEngine11GetTeamInfoEi((s32)arg0, arg1, arg2, arg3);
    arg0 = (u8 *)v0;
    r4 = arg3;
    if (arg2 != 0) {
        return *(u16 *)(arg0 + 0x24);
    } else {
        if (arg3 != 0) {
            arg0 = (u8 *)*(u16 *)(arg0 + 0x3E);
        } else {
            arg0 = (u8 *)*(u16 *)(arg0 + 0x22);
        }
        return (s32)arg0;
    }
}

// (the x of the kick-off of the rules' mode (rules.unk_0[2].unk_1) for the team: 1 from
// func_ov087_02176390, 2 the middle, 3 the place of number 1, 4 and 5 the place nearest the
// line (func_01ffecec), 6 per side data_020c4f3c; else unk_d4)
#pragma push
#pragma opt_propagation off
#pragma opt_rotateloops off
#pragma opt_lifetimes off
extern "C" fx32 func_ov087_02181f20(MatchEngine *engine, int team)
{
    UnkRecord_020c6cac *best = NULL;
    BOOL first = FALSE;
    UnkRecord_020c6cac *place;
    int i;
    int side;

    switch (engine->rules.unk_0[2].unk_1) {
    case 4:
    case 5:
        side = engine->func_0206b4a8(team);
        if (engine->rules.unk_0[2].unk_1 == 4) {
            side = func_02083e24(side);
        }
        for (i = 1; i <= 11; i++) {
            place = func_ov087_021816c0(engine, team, i);
            if (place == NULL || !UnkRecord_020c6cac_IsUsed(place)) {
                continue;
            }
            if (best == NULL) {
                best = place;
            } else if (func_01ffecec(engine, place->y, best->y, side)) {
                best = place;
            }
        }
        if (best != NULL) {
            return best->x;
        }
        break;
    case 3:
        best = func_ov087_021816c0(engine, team, 1);
        if (best != NULL && UnkRecord_020c6cac_IsUsed(best)) {
            return best->x;
        }
        break;
    case 2:
        return func_ov087_0218208c();
    case 1: {
        int s = engine->func_0206b4a8(team);
        if (team == 0) {
            first = TRUE;
        }
        return func_ov087_02176390(engine, s, first);
    }
    case 6:
        return data_020c4f3c[engine->func_0206b4a8(func_02083e44(team))].x;
    }
    return data_020c4de0.unk_d4;
}
#pragma pop

// (the middle of the field across)
extern "C" fx32 func_ov087_0218208c(void)
{
    return (data_020c4de0.minX + data_020c4de0.maxX) >> 1;
}

// (the middle of the field along)
extern "C" fx32 func_ov087_021820a8(void)
{
    return (data_020c4de0.minY + data_020c4de0.maxY) >> 1;
}

// (the y of the same kick-off (func_ov087_02181f20); else the halfway line)
#pragma push
#pragma opt_propagation off
#pragma opt_rotateloops off
#pragma opt_lifetimes off
extern "C" fx32 func_ov087_021820c4(MatchEngine *engine, int team)
{
    UnkRecord_020c6cac *best = NULL;
    UnkRecord_020c6cac *place;
    int i;
    int side;

    switch (engine->rules.unk_0[2].unk_1) {
    case 4:
    case 5:
        side = engine->func_0206b4a8(team);
        if (engine->rules.unk_0[2].unk_1 == 4) {
            side = func_02083e24(side);
        }
        for (i = 1; i <= 11; i++) {
            place = func_ov087_021816c0(engine, team, i);
            if (place == NULL || !UnkRecord_020c6cac_IsUsed(place)) {
                continue;
            }
            if (best == NULL) {
                best = place;
            } else if (func_01ffecec(engine, place->y, best->y, side)) {
                best = place;
            }
        }
        if (best != NULL) {
            return best->y;
        }
        break;
    case 3:
        best = func_ov087_021816c0(engine, team, 1);
        if (UnkRecord_020c6cac_IsUsed(best)) {
            return best->y;
        }
        break;
    case 2:
        return func_ov087_021820a8();
    case 1:
        return func_ov087_021763b4(engine, engine->func_0206b4a8(team));
    case 6:
        return data_020c4f3c[engine->func_0206b4a8(func_02083e44(team))].y;
    }
    return data_020c4de0.unk_d8;
}
#pragma pop

extern "C" s32 func_ov087_02182220(u8 *arg0)
{
    return ((*(s16 *)(arg0 + 0xC4) & 0x40) != 0 ? 1 : 0);
}

extern "C" s32 func_ov087_02182234(u8 *arg0)
{
    return ((*(s16 *)(arg0 + 0xC4) & 0xF) != 0 ? 1 : 0);
}

extern "C" s32 func_ov087_02182248(u8 *arg0, s32 arg1)
{
    return ((*(s16 *)(arg0 + 0xC4) & (1 << arg1)) == 0 ? 0 : 1);
}

extern "C" s32 func_ov087_0218225c(s32 arg0)
{
    return ((*(u16 *)(((u8 *)(arg0 + 0x100)) + 0x70) >> 8) & 0xFF);
}

extern "C" s32 func_ov087_02182270(s32 arg0)
{
    return (*(u16 *)(((u8 *)(arg0 + 0x100)) + 0x70) & 0xFF);
}

// (func_02063ec8, then the player's sprite drawn facing his way)
#pragma push
#pragma opt_propagation off
extern "C" void func_ov087_02182280(MatchEngine *engine, MatchPlayer *player)
{
    u8 dir;

    engine->func_02063ec8(player);
    dir = player->body->unk_1a;
    func_ov015_0213a75c(g3DFieldSprite, player, 0, dir, 0);
}
#pragma pop

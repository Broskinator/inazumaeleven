#include "ov087/Unk_ov087_021772d4.hpp"
#include "match/MatchEngine.hpp"
#include "match/MatchBallPhysics.hpp"
#include "match/UnkClass_0208351c.hpp"
#include "nitro/math.h"
#include "nitro/mi.h"

// An entry of the lists func_ov087_0217853c keeps sorted (0x10 bytes)
struct UnkEntry_0217853c {
    MatchPoint pos;
    s32 unk_8;          // (the key: a distance, lowest first)
    s32 unk_c;
};

static inline void Segment_Set(fx32 *segment, fx32 x0, fx32 y0, fx32 x1, fx32 y1)
{
    segment[0] = x0;
    segment[1] = y0;
    segment[2] = x1;
    segment[3] = y1;
}

extern "C" BOOL func_ov087_021772d4(MatchEngine *engine, MatchPoint *out);
extern "C" BOOL func_ov087_021773b4(MatchEngine *engine, fx32 *segment, fx32 x, fx32 y, MatchPoint *out);
extern "C" MatchPlayer *func_ov087_021774bc(MatchEngine *engine, fx32 x, fx32 y, int flags, MatchPlayer *self, fx32 *dist);
extern "C" MatchPlayer *func_ov087_02177578(MatchEngine *engine, fx32 x, fx32 y, int flags, int team);
extern "C" BOOL func_ov087_02177634(MatchEngine *engine, MatchBall *ball, MatchPlayer *player, MatchPoint *out, fx32 *dist, u8 clamp);
extern "C" void func_ov087_02177a10(void);
extern "C" BOOL func_ov087_02177f28(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out);
extern "C" BOOL func_ov087_0217822c(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out);
extern "C" BOOL func_ov087_021782c0(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out);
extern "C" int func_ov087_0217853c(UnkEntry_0217853c *list, int count, UnkEntry_0217853c *entry);
extern "C" BOOL func_ov087_021785b4(MatchEngine *engine, u32 flags, MatchPoint *pos, fx32 *rect, MatchPlayer *self, UnkEntry_0217853c *list, int count);
extern "C" void func_ov087_0217877c(void);
extern "C" int func_ov087_02178c34(MatchEngine *engine, MatchPlayer *player, int a);
extern "C" int func_ov087_021790a4(MatchEngine *engine, MatchPlayer *player, int a);
extern "C" void func_ov087_021795f8(void);
extern "C" int func_ov087_02179a7c(MatchEngine *engine, MatchPlayer *player, UnkPair_020621b4 *pair);
extern "C" int func_ov087_02179b18(MatchEngine *engine, MatchPlayer *player);
extern "C" s32 func_ov087_02179c08(s32 arg0, s32 arg1);
extern "C" s32 func_ov087_02179c3c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" s32 func_ov087_02179c8c(s32 arg0, s32 arg1, s32 arg2, u8 *arg3);
extern "C" BOOL func_ov087_02179cf0(MatchEngine *engine, fx32 *segment, fx32 *rect);
extern "C" BOOL func_ov087_02179e8c(MatchEngine *engine, fx32 *segment, MatchPlayer *player, int kind);
extern "C" s32 func_ov087_02179f54(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3);
extern "C" BOOL func_ov087_0217a198(MatchEngine *engine, MatchPoint *pos, MatchPlayerBody *body, int side, u8 wide);

extern "C" char data_020c4de0[];
extern "C" fx32 data_020c4ebc[4];     // (the field's rectangle: left, top, right, bottom)
extern "C" char data_020c4eec[];
extern "C" char data_020c4efc[];
extern "C" void _ZN16MatchBallPhysics13func_02061a84EP9MatchBall(void);
extern "C" s32 _ZN11MatchEngine13func_0206340cEi(...);
extern "C" void _ZN11MatchEngine13func_020665a4EP10MatchPointiPlS2_mP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02066e28Eiii(void);
extern "C" void _ZN11MatchEngine13func_02067014EP11MatchPlayerii(void);
extern "C" s32 _ZN11MatchEngine13func_0206707cEii(...);
extern "C" void _ZN11MatchEngine13func_0206815cEP10MatchPointS1_S1_l(void);
extern "C" void _ZN11MatchEngine13func_02068548Eii(void);
extern "C" void _ZN11MatchEngine13func_02068590Eii(void);
extern "C" void _ZN11MatchEngine13func_02069394EP11MatchPlayerPhiihS1_(void);
extern "C" void _ZN11MatchEngine13func_0206a100EP11MatchPlayeri(void);
extern "C" void _ZN11MatchEngine13func_0206a3b8EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0206ace8Ev(void);
extern "C" void _ZN11MatchEngine13func_0206bfa8Ev(void);
extern "C" void _ZN11MatchEngine13func_0206bfecEv(void);
extern "C" void _ZN11MatchEngine13func_0206c024EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0206c180Ei(void);
extern "C" s32 _ZN11MatchEngine13func_0206c644Ev(...);
extern "C" s32 _ZN11MatchEngine13func_0206de34Ei(...);
extern "C" void _ZN11MatchEngine13func_0206de54Ei(void);
extern "C" void _ZN11MatchEngine13func_0206fbd0EP11MatchPlayerPh(void);
extern "C" void _ZN11MatchEngine13func_0206fdacEv(void);
extern "C" void _ZN11MatchEngine13func_020739ccEi(void);
extern "C" void _ZN17UnkClass_0208351c13func_020838d0EPlS0_P10MatchPoint(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020747a0Ei(void);
extern "C" void _ZN11MatchEngine13func_02078fa4EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0207903cEP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02079d2cEi(void);
extern "C" void _ZN11MatchEngine13func_02079f98EP11MatchPlayeriS1_(void);
extern "C" s32 _ZN11MatchEngine13func_0207f3e0EP11MatchPlayer(...);
extern "C" void _ZN17UnkClass_0208351c13func_02083778EP10MatchPointS1_S1_S1_(void);
extern "C" fx32 func_01ffe4b4(MatchEngine *engine, int a, int b);
extern "C" void func_01ffecec(void);
extern "C" BOOL func_01ffed20(MatchEngine *engine, MatchPlayer *player, fx32 line);
extern "C" fx32 func_01fff13c(MatchEngine *engine, fx32 x, fx32 y, fx32 x2, fx32 y2);
extern "C" fx32 func_01fff15c(MatchEngine *engine, MatchPoint *a, MatchPoint *b);
extern "C" fx32 func_01fff184(MatchEngine *engine, fx32 x, fx32 y);
extern "C" fx32 FX_Div(fx32 numer, fx32 denom);
extern "C" void FX_Sqrt(void);
extern "C" u16 FX_Atan2Idx(fx32 y, fx32 x);
extern "C" void _s32_div_f(void);
extern "C" s32 func_02080b00(...);
extern "C" s32 func_02080b38(...);
extern "C" int func_02080b90(MatchPlayer *player);
extern "C" s32 func_02081438(MatchPlayer *player);
extern "C" s32 func_02081484(MatchPlayer *player);
extern "C" BOOL func_02083afc(fx32 *a, fx32 *b, MatchPoint *out);
extern "C" void func_02083e34(void);
extern "C" fx32 *func_02083e7c(int side);     // (the side's area: x0, y0, x1, y1)
extern "C" fx32 *func_02083e94(int side);
extern "C" u16 func_020840b4(MatchPoint *a, MatchPoint *b);
extern "C" void func_02084100(void);
extern "C" s32 func_02084188(s32 angle, s32 from, s32 cw);
extern "C" void func_020841d8(MatchPoint *point);
extern "C" BOOL func_020842b0(u16 a, u16 b, int angle);
extern "C" BOOL func_02084350(fx32 x, fx32 y);
extern "C" BOOL func_02084470(fx32 *rect, MatchPoint *point);
extern "C" void func_020845e0(void);
extern "C" void func_020846dc(void);
extern "C" BOOL func_02084788(MatchPoint *point);
extern "C" s32 func_020847b0(...);
extern "C" BOOL func_02084808(fx32 x, fx32 y, fx32 *rect);    // (is (x, y) in the rectangle?)
extern "C" void func_02084870(void);
extern "C" void func_02084958(fx32 *pos, fx32 *rect, fx32 margin);     // (clamps the position into the rectangle)
extern "C" BOOL func_02084970(fx32 *pos, fx32 *from, fx32 *rect);
extern "C" void Random_RandA(void);
extern "C" u32 Random_RandB(u32 max);
extern "C" void func_ov015_0213178c(void);
extern "C" BOOL func_ov015_02131854(int a, int b);
extern "C" BOOL func_ov015_021318a4(MatchPlayer *a, MatchPlayer *b);
extern "C" int func_ov015_02131970(MatchPlayer *player);
extern "C" BOOL func_ov015_02140da4(MatchEngine *engine, int a);
extern "C" BOOL func_ov015_02140e24(MatchEngine *engine, int a);
extern "C" int func_ov015_02142824(MatchEngine *engine, MatchPlayer *player);
extern "C" s32 func_ov015_02142850(...);
extern "C" BOOL func_ov015_021429b0(MatchEngine *engine, MatchBall *ball);
extern "C" UnkPair_020621b4 *func_ov015_02143664(MatchEngine *engine);
extern "C" BOOL func_ov015_021443dc(UnkPair_020621b4 *pair);
extern "C" void func_ov087_0217521c(void);
extern "C" BOOL func_ov087_021752ec(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out, u8 *onBall);
extern "C" BOOL func_ov087_02175678(MatchEngine *engine, MatchPlayer *player, MatchBall *b, MatchPlayerBody *body, MatchPoint *out, u8 *onBall);
extern "C" void func_ov087_02175b94(void);
extern "C" char gGameState[];

// (just outside the field's side nearest the ball, level with it (kept within the field's
// length or width), in out)
// (nonmatching: 35 words: the ROM loads the ball's x and y with one ldm and keeps the rectangle's base in r0; opt_common_subs off gives its reloads)
#ifdef NONMATCHING
#pragma push
#pragma opt_common_subs off
extern "C" BOOL func_ov087_021772d4(MatchEngine *engine, MatchPoint *out)
{
    fx32 y = data_020c4920.pos.y;
    fx32 x = data_020c4920.pos.x;
    fx32 clampX;
    fx32 clampY;
    fx32 outX;
    fx32 outY;
    fx32 best;

    clampX = x;
    if (x < data_020c4ebc[0]) {
        clampX = data_020c4ebc[0] - 1;
    }
    if (clampX > data_020c4ebc[2]) {
        clampX = data_020c4ebc[2] + 1;
    }
    clampY = y;
    if (y < data_020c4ebc[1]) {
        clampY = data_020c4ebc[1] - 1;
    }
    if (clampY > data_020c4ebc[3]) {
        clampY = data_020c4ebc[3] + 1;
    }
    outX = data_020c4ebc[0] - 1;
    outY = clampY;
    best = MATH_ABS(x - data_020c4ebc[0]);
    if (best > MATH_ABS(x - data_020c4ebc[2])) {
        best = MATH_ABS(x - data_020c4ebc[2]);
        outX = data_020c4ebc[2] + 1;
    }
    if (best > MATH_ABS(y - data_020c4ebc[1])) {
        outX = clampX;
        best = MATH_ABS(y - data_020c4ebc[1]);
        outY = data_020c4ebc[1] - 1;
    }
    if (best > MATH_ABS(y - data_020c4ebc[3])) {
        outX = clampX;
        outY = data_020c4ebc[3] + 1;
    }
    out->x = outX;
    out->y = outY;
    return TRUE;
}
#pragma pop
#else
extern "C" asm BOOL func_ov087_021772d4(MatchEngine *engine, MatchPoint *out)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r0, =data_020c4ebc
    ldr r3, =data_020c4920
    ldr r4, [r0]
    ldmia r3, {r2, r3}
    mov r12, r2
    cmp r2, r4
    sublt r12, r4, #1
    ldr r4, [r0, #8]
    mov lr, r3
    cmp r12, r4
    addgt r12, r4, #1
    ldr r4, [r0, #4]
    ldr r6, [r0]
    cmp lr, r4
    sublt lr, r4, #1
    ldr r4, [r0, #0xc]
    ldr r5, [r0, #8]
    cmp lr, r4
    addgt lr, r4, #1
    ldr r4, [r0]
    sub r6, r6, #1
    subs r4, r2, r4
    rsbmi r4, r4, #0
    subs r5, r2, r5
    rsbmi r5, r5, #0
    cmp r4, r5
    ble @L_02177358
    ldr r4, [r0, #8]
    subs r4, r2, r4
    ldr r2, [r0, #8]
    rsbmi r4, r4, #0
    add r6, r2, #1
@L_02177358:
    ldr r2, [r0, #4]
    subs r2, r3, r2
    rsbmi r2, r2, #0
    cmp r4, r2
    ble @L_02177384
    ldr r2, [r0, #4]
    mov r6, r12
    subs r4, r3, r2
    ldr r2, [r0, #4]
    rsbmi r4, r4, #0
    sub lr, r2, #1
@L_02177384:
    ldr r2, [r0, #0xc]
    subs r2, r3, r2
    rsbmi r2, r2, #0
    cmp r4, r2
    ldrgt r0, [r0, #0xc]
    movgt r6, r12
    addgt lr, r0, #1
    stmia r1, {r6, lr}
    mov r0, #1
    ldmia sp!, {r4, r5, r6, pc}
}
#endif

// (where the segment crosses the line 2 units each side of (x, y) at right angles to it, in out
// (UnkClass_0208351c::func_020838d0); FALSE for a segment of no length)
extern "C" BOOL func_ov087_021773b4(MatchEngine *engine, fx32 *segment, fx32 x, fx32 y, MatchPoint *out)
{
    fx32 line[4];
    u16 angle;
    fx32 dx;
    fx32 dy;

    func_020841d8(out);
    if (segment[0] == segment[2] && segment[1] == segment[3]) {
        return FALSE;
    }
    angle = FX_Atan2Idx(segment[3] - segment[1], segment[2] - segment[0]) + 0x4000;
    dx = FX_Mul(FX_CosIdx(angle >> 4), 0x20000);
    dy = FX_Mul(FX_SinIdx(angle >> 4), 0x20000);
    line[0] = x - dx;
    line[1] = y - dy;
    line[2] = x + dx;
    line[3] = y + dy;
    if (!UnkClass_0208351c::func_020838d0(segment, line, out)) {
        return FALSE;
    }
    return TRUE;
}

// (the player nearest (x, y) that func_02079f98 does not rule out (flags, self); its distance
// (func_01fff184) in *dist when dist is not NULL)
extern "C" MatchPlayer *func_ov087_021774bc(MatchEngine *engine, fx32 x, fx32 y, int flags, MatchPlayer *self, fx32 *dist)
{
    fx32 best = 0x7FFFFFFF;
    MatchPlayer *player;
    fx32 dx;
    fx32 dy;
    fx32 d;
    MatchPlayer *nearest = NULL;
    int i;

    for (i = 0; i < 22; i++) {
        player = engine->func_02079d2c(i);
        if (player == NULL) {
            continue;
        }
        if (engine->func_02079f98(player, flags, self)) {
            continue;
        }
        dx = MATH_ABS(x - player->body->pos.x);
        dy = MATH_ABS(y - player->body->pos.y);
        if (dx > best || dy > best) {
            continue;
        }
        d = func_01fff184(engine, dx, dy);
        if (nearest == NULL || best > d) {
            best = d;
            nearest = player;
        }
    }
    if (dist != NULL) {
        *dist = best;
    }
    return nearest;
}

// (the same for the players of team, with no self)
extern "C" MatchPlayer *func_ov087_02177578(MatchEngine *engine, fx32 x, fx32 y, int flags, int team)
{
    fx32 best = 0x7FFFFFFF;
    MatchPlayer *player;
    fx32 dx;
    fx32 dy;
    fx32 d;
    MatchPlayer *nearest = NULL;
    int i;

    for (i = 0; i < 22; i++) {
        player = engine->func_02079d2c(i);
        if (player == NULL) {
            continue;
        }
        if (team != func_02080b90(player)) {
            continue;
        }
        if (engine->func_02079f98(player, flags, NULL)) {
            continue;
        }
        dx = MATH_ABS(x - player->body->pos.x);
        dy = MATH_ABS(y - player->body->pos.y);
        if (dx > best || dy > best) {
            continue;
        }
        d = func_01fff184(engine, dx, dy);
        if (nearest == NULL || best > d) {
            best = d;
            nearest = player;
        }
    }
    return nearest;
}

// The point len along angle from the ball
static inline void MatchBall_Ahead(MatchPoint *out, MatchBall *from, fx32 len, u16 angle)
{
    fx32 x = from->pos.x + FX_Mul(len, FX_CosIdx(angle >> 4));
    fx32 y = from->pos.y + FX_Mul(len, FX_SinIdx(angle >> 4));
    out->x = x;
    out->y = y;
}

// (where player can meet the ball, in out, and how far away that is in *dist (when not NULL):
// where it lies if it is still (flag 1); ahead of the holder along the holder's direction (3/8
// of the distance when the ball is within 0x2AAA of it, else 1/4); for a loose ball within
// 0x2AAA of its way, half the distance over the cosine of the angle between; otherwise along its
// way as far as it rolls (func_02061a84 a tick, half when unk_58 is 2) in the time the player
// needs (func_0206a100), not past ball->unk_18 when func_ov015_021429b0 holds. Kept inside area 5
// when clamp is set. FALSE when there is no player)
// (nonmatching: 121 words: the ROM keeps the holder branch's ball y loaded before the x store (with locals MWCC merges both loads into ldm), and the loose-ball points' x in a high register (ours stm both))
#ifdef NONMATCHING
extern "C" BOOL func_ov087_02177634(MatchEngine *engine, MatchBall *ball, MatchPlayer *player, MatchPoint *out, fx32 *dist, u8 clamp)
{
    u16 angle;
    MatchPlayer *holder;
    fx32 d;
    fx32 lead;
    fx32 k;
    fx32 c;
    fx32 *rect;
    fx32 speed;
    int t;
    MatchPoint p;

    if (player == NULL || player->body == NULL) {
        return FALSE;
    }
    if (dist != NULL) {
        *dist = 0x7FFFFFFF;
    }
    d = func_01fff15c(engine, (MatchPoint *)player->body, (MatchPoint *)ball);
    angle = func_020840b4((MatchPoint *)ball, (MatchPoint *)player->body);
    if (MatchBall_HasFlag(ball, 1)) {
        MatchPoint_Copy(out, &ball->pos);
    } else {
        if (ball->unk_48 >= 0) {
            holder = func_ov015_02130ae8(ball->unk_48);
            if (func_020842b0(holder->body->direction, angle, 0x2AAA)) {
                lead = (d >> 3) * 3;
            } else {
                lead = d >> 2;
            }
            out->x = ball->pos.x + FX_Mul(lead, FX_CosIdx(holder->body->direction >> 4));
            out->y = ball->pos.y + FX_Mul(lead, FX_SinIdx(holder->body->direction >> 4));
        } else {
            if (func_020842b0(ball->unk_52, angle, 0x2AAA)) {
                c = FX_CosIdx(func_02084188(ball->unk_52, angle, 1) >> 4);
                if (c < 0) {
                    c = -c;
                }
                k = FX_Div(d >> 1, c);
                MatchBall_Ahead(out, ball, k, ball->unk_52);
            } else {
                MatchBall_Ahead(&p, ball, d, ball->unk_52);
                d = func_01fff15c(engine, &p, (MatchPoint *)player->body);
                speed = engine->func_0206a100(player, FALSE);
                if (speed > 0) {
                    t = d / speed;
                    if (t < 0) {
                        t = 0;
                    }
                    if (ball->unk_58 == 2) {
                        t >>= 1;
                    }
                    k = t * engine->unk_b7c->func_02061a84(ball);
                    MatchBall_Ahead(out, ball, k, ball->unk_52);
                } else {
                    *out = p;
                }
            }
            if (func_ov015_021429b0(engine, ball)
                && func_01fff15c(engine, (MatchPoint *)ball, out) < func_01fff15c(engine, (MatchPoint *)ball, &ball->unk_18)) {
                MatchPoint_Copy(out, &ball->unk_18);
            }
        }
    }
    d = func_01fff15c(engine, out, (MatchPoint *)player->body);
    rect = (fx32 *)engine->func_0206c180(5);
    if (!func_02084470(rect, out) && clamp) {
        func_02084970((fx32 *)out, (fx32 *)ball, rect);
    }
    if (dist != NULL) {
        *dist = d;
    }
    return TRUE;
}
#else
extern "C" asm BOOL func_ov087_02177634(MatchEngine *engine, MatchBall *ball, MatchPlayer *player, MatchPoint *out, fx32 *dist, u8 clamp)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #8
    movs r8, r2
    mov r10, r0
    ldrne r0, [r8, #0xe8]
    ldr r6, [sp, #0x30]
    cmpne r0, #0
    mov r9, r1
    mov r7, r3
    addeq sp, sp, #8
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r6, #0
    mvnne r0, #0x80000000
    strne r0, [r6]
    ldr r1, [r8, #0xe8]
    mov r0, r10
    mov r2, r9
    bl func_01fff15c
    mov r5, r0
    ldr r1, [r8, #0xe8]
    mov r0, r9
    bl func_020840b4
    ldrb r1, [r9, #0x59]
    mov r11, r0
    tst r1, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    ldrne r1, [r9]
    ldrne r0, [r9, #4]
    strne r1, [r7]
    strne r0, [r7, #4]
    bne @L_021779a4
    ldr r0, [r9, #0x48]
    cmp r0, #0
    blt @L_0217776c
    bl func_ov015_02130ae8
    mov r4, r0
    ldr r0, [r4, #0xe8]
    ldr r2, =0x2aaa
    ldrh r0, [r0, #0x18]
    mov r1, r11
    bl func_020842b0
    cmp r0, #0
    movne r0, r5, asr #3
    addne r3, r0, r0, lsl #1
    ldr r0, [r4, #0xe8]
    moveq r3, r5, asr #2
    ldrh r5, [r0, #0x18]
    ldr r1, =FX_SinCosTable_
    ldr r2, [r9]
    mov r5, r5, asr #4
    mov r5, r5, lsl #1
    add r5, r5, #1
    mov r5, r5, lsl #1
    ldrsh r5, [r1, r5]
    ldr r0, [r9, #4]
    smull r11, r5, r3, r5
    adds r11, r11, #0x800
    adc r5, r5, #0
    mov r11, r11, lsr #0xc
    orr r11, r11, r5, lsl #20
    add r2, r2, r11
    str r2, [r7]
    ldr r2, [r4, #0xe8]
    ldrh r2, [r2, #0x18]
    mov r2, r2, asr #4
    mov r2, r2, lsl #2
    ldrsh r1, [r1, r2]
    smull r2, r1, r3, r1
    adds r2, r2, #0x800
    adc r1, r1, #0
    mov r2, r2, lsr #0xc
    orr r2, r2, r1, lsl #20
    add r0, r0, r2
    str r0, [r7, #4]
    b @L_021779a4
@L_0217776c:
    ldrh r0, [r9, #0x52]
    ldr r2, =0x2aaa
    mov r1, r11
    bl func_020842b0
    cmp r0, #0
    ldrh r0, [r9, #0x52]
    beq @L_02177824
    mov r1, r11
    mov r2, #1
    mov r4, #0
    bl func_02084188
    mov r0, r0, asr #4
    mov r0, r0, lsl #1
    add r1, r0, #1
    ldr r0, =FX_SinCosTable_
    mov r1, r1, lsl #1
    ldrsh r1, [r0, r1]
    mov r0, r5, asr #1
    cmp r1, #0
    rsblt r1, r1, #0
    bl FX_Div
    ldrh r1, [r9, #0x52]
    ldr r2, =FX_SinCosTable_
    mov r1, r1, asr #4
    mov r1, r1, lsl #1
    add r3, r1, #1
    mov r3, r3, lsl #1
    ldrsh r5, [r2, r3]
    mov r1, r1, lsl #1
    ldrsh r3, [r2, r1]
    smull r1, r11, r0, r5
    adds r1, r1, #0x800
    smull r5, r3, r0, r3
    adc r0, r11, r4
    mov r1, r1, lsr #0xc
    ldr r2, [r9]
    orr r1, r1, r0, lsl #20
    add r11, r2, r1
    adds r5, r5, #0x800
    adc r0, r3, r4
    mov r1, r5, lsr #0xc
    ldr r2, [r9, #4]
    orr r1, r1, r0, lsl #20
    add r0, r2, r1
    str r11, [r7]
    b @L_02177954
@L_02177824:
    mov r0, r0, asr #4
    mov r0, r0, lsl #1
    add r1, r0, #1
    ldr r3, =FX_SinCosTable_
    mov r1, r1, lsl #1
    ldrsh r1, [r3, r1]
    mov r0, r0, lsl #1
    ldrsh r3, [r3, r0]
    smull r1, r11, r5, r1
    adds r1, r1, #0x800
    smull r3, r4, r5, r3
    adc r11, r11, #0
    mov r1, r1, lsr #0xc
    ldr r2, [r9]
    adds r5, r3, #0x800
    orr r1, r1, r11, lsl #20
    add r3, r2, r1
    ldr r0, [r9, #4]
    adc r1, r4, #0
    mov r2, r5, lsr #0xc
    orr r2, r2, r1, lsl #20
    add r4, r0, r2
    ldr r2, [r8, #0xe8]
    add r1, sp, #0
    mov r0, r10
    str r3, [sp]
    str r4, [sp, #4]
    bl func_01fff15c
    mov r4, r0
    mov r0, r10
    mov r1, r8
    mov r2, #0
    bl _ZN11MatchEngine13func_0206a100EP11MatchPlayeri
    mov r1, r0
    cmp r1, #0
    ble @L_02177948
    mov r0, r4
    ldr r4, =FX_SinCosTable_
    mov r11, #0
    bl _s32_div_f
    movs r5, r0
    ldrb r0, [r9, #0x58]
    movmi r5, r11
    mov r1, r9
    cmp r0, #2
    ldr r0, [r10, #0xb7c]
    moveq r5, r5, asr #1
    bl _ZN16MatchBallPhysics13func_02061a84EP9MatchBall
    ldrh r2, [r9, #0x52]
    mul r1, r5, r0
    mov r0, r2, asr #4
    mov r0, r0, lsl #1
    add r2, r0, #1
    mov r2, r2, lsl #1
    mov r0, r0, lsl #1
    ldrsh r3, [r4, r2]
    ldrsh r2, [r4, r0]
    smull r0, r4, r1, r3
    adds r0, r0, #0x800
    smull r3, r2, r1, r2
    adc r4, r4, r11
    adds r1, r3, #0x800
    mov r3, r0, lsr #0xc
    adc r0, r2, r11
    mov r1, r1, lsr #0xc
    ldr r2, [r9]
    orr r3, r3, r4, lsl #20
    add r3, r2, r3
    ldr r2, [r9, #4]
    orr r1, r1, r0, lsl #20
    add r0, r2, r1
    str r3, [r7]
    b @L_02177954
@L_02177948:
    ldr r0, [sp]
    str r0, [r7]
    ldr r0, [sp, #4]
@L_02177954:
    str r0, [r7, #4]
    mov r0, r10
    mov r1, r9
    bl func_ov015_021429b0
    cmp r0, #0
    beq @L_021779a4
    mov r0, r10
    mov r1, r9
    mov r2, r7
    bl func_01fff15c
    mov r4, r0
    mov r0, r10
    mov r1, r9
    add r2, r9, #0x18
    bl func_01fff15c
    cmp r4, r0
    ldrlt r1, [r9, #0x18]
    ldrlt r0, [r9, #0x1c]
    strlt r1, [r7]
    strlt r0, [r7, #4]
@L_021779a4:
    ldr r2, [r8, #0xe8]
    mov r0, r10
    mov r1, r7
    bl func_01fff15c
    mov r5, r0
    mov r0, r10
    mov r1, #5
    bl _ZN11MatchEngine13func_0206c180Ei
    mov r1, r7
    mov r4, r0
    bl func_02084470
    cmp r0, #0
    bne @L_021779f4
    ldrb r0, [sp, #0x34]
    cmp r0, #0
    beq @L_021779f4
    mov r0, r7
    mov r1, r9
    mov r2, r4
    bl func_02084970
@L_021779f4:
    cmp r6, #0
    strne r5, [r6]
    mov r0, #1
    add sp, sp, #8
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

extern "C" asm void func_ov087_02177a10(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x10
    mov r10, #0
    mov r6, r3
    mov r9, r0
    mov r7, r2
    mov r0, r6
    mov r4, r10
    mov r8, r1
    mov r5, #1
    bl func_020841d8
    cmp r7, #0
    ldrnesh r4, [r7]
    mov r0, r8
    bl func_02084870
    cmp r0, #0
    cmpne r4, #0xa
    movne r4, #0xa
    cmp r4, #0x10
    addls pc, pc, r4, lsl #2
    b @L_02177eb8
    b @L_02177aa8
    b @L_02177ac8
    b @L_02177ae0
    b @L_02177cc8
    b @L_02177b00
    b @L_02177b58
    b @L_02177b84
    b @L_02177bd8
    b @L_02177c0c
    b @L_02177c24
    b @L_02177c30
    b @L_02177cc8
    b @L_02177c80
    b @L_02177cec
    b @L_02177d18
    b @L_02177d30
    b @L_02177d64
@L_02177aa8:
    ldr r2, [r8, #0xe8]
    add sp, sp, #0x10
    ldr r1, [r2]
    mov r0, #0
    str r1, [r6]
    ldr r1, [r2, #4]
    str r1, [r6, #4]
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_02177ac8:
    ldr r1, [r8, #0xec]
@L_02177acc:
    ldr r0, [r1]
@L_02177ad0:
    str r0, [r6]
    ldr r0, [r1, #4]
@L_02177ad8:
    str r0, [r6, #4]
    b @L_02177ec4
@L_02177ae0:
    ldr r0, [r8, #0xec]
    ldrsb r0, [r0, #0x2e]
    bl func_ov015_02130ae8
    cmp r0, #0
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    b @L_02177bb4
@L_02177b00:
    ldr r0, [r8, #0xec]
    bl func_02084788
    cmp r0, #0
    bne @L_02177b28
    ldr r1, [r8, #0xe8]
    ldr r2, [r8, #0xec]
    mov r0, r9
    bl func_01fff15c
    cmp r0, #0x4000
    bge @L_02177b54
@L_02177b28:
    mov r4, #0x10000
@L_02177b2c:
    ldr r3, [r8, #0xe8]
    str r4, [sp]
    mov r4, #0x1e000
    mov r0, r9
    mov r1, r8
    mov r2, r6
    str r4, [sp, #4]
    bl func_ov087_0217877c
@L_02177b4c:
    mov r5, r0
    b @L_02177ec4
@L_02177b54:
    b @L_02177ac8
@L_02177b58:
    ldr r3, [r8, #0xe8]
    mov r2, #0
    ldr r1, [r3]
    mov r0, r9
    str r1, [r6]
    ldr r4, [r3, #4]
    mov r1, r8
    mov r3, r2
    str r4, [r6, #4]
    bl _ZN11MatchEngine13func_02067014EP11MatchPlayerii
    b @L_02177ec4
@L_02177b84:
    ldr r0, [r8, #0xec]
    ldrsb r0, [r0, #0x2e]
    bl func_ov015_02130ae8
    cmp r0, #0
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    ldr r3, =data_020c4920
    ldrsh r2, [r0, #0xf4]
    ldr r1, [r3, #0x48]
    cmp r2, r1
    bne @L_02177bbc
@L_02177bb4:
    ldr r1, [r0, #0xe8]
    b @L_02177acc
@L_02177bbc:
    mov r1, #0xa000
    str r1, [sp]
    ldr r2, [r0, #0xe8]
    mov r0, r9
    mov r1, r6
    bl _ZN11MatchEngine13func_0206815cEP10MatchPointS1_S1_l
    b @L_02177ec4
@L_02177bd8:
    ldr r0, [r8, #0xec]
    bl func_02084788
    cmp r0, #0
    bne @L_02177c00
    ldr r1, [r8, #0xe8]
    ldr r2, [r8, #0xec]
    mov r0, r9
    bl func_01fff15c
    cmp r0, #0x1000
    bge @L_02177c08
@L_02177c00:
    mov r4, #0x40000
    b @L_02177b2c
@L_02177c08:
    b @L_02177ac8
@L_02177c0c:
    ldr r2, =data_020c4920
    mov r0, r9
    mov r1, r8
    mov r3, r6
    bl func_ov087_021782c0
    b @L_02177b4c
@L_02177c24:
    add sp, sp, #0x10
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_02177c30:
    mov r0, r8
    bl func_02084870
    cmp r0, #0
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    ldr r0, [r8, #0xec]
    ldrsh r1, [r0, #0x86]
    cmp r1, #0
    blt @L_02177c68
    bl func_02084788
    cmp r0, #0
    bne @L_02177c68
    b @L_02177ac8
@L_02177c68:
    ldr r1, [r8, #0xec]
    ldrb r0, [r1, #0x85]
    add r1, r1, #0x34
    sub r2, r0, #1
    ldr r0, [r1, r2, lsl #3]!
    b @L_02177ad0
@L_02177c80:
    ldr r0, [r8, #0xec]
    bl func_02084788
    cmp r0, #0
    bne @L_02177ca8
    ldr r1, [r8, #0xe8]
    ldr r2, [r8, #0xec]
    mov r0, r9
    bl func_01fff15c
    cmp r0, #0x1000
    bge @L_02177cc4
@L_02177ca8:
    ldr r2, [r8, #0xe8]
    mov r0, r9
    mov r1, r8
    mov r3, r6
    str r10, [sp]
    bl func_ov087_0217521c
    b @L_02177b4c
@L_02177cc4:
    b @L_02177ac8
@L_02177cc8:
    ldr r1, =data_020c4920
    mov r0, r9
    mov r2, r8
    mov r3, r6
    str r10, [sp]
    mov r4, #1
    str r4, [sp, #4]
    bl func_ov087_02177634
    b @L_02177b4c
@L_02177cec:
    ldr r2, [r8, #0xe8]
    mov r0, r9
    mov r1, r8
    mov r3, r6
    str r10, [sp]
    bl func_ov087_02175b94
    cmp r0, #0
    bne @L_02177ec4
    add sp, sp, #0x10
    mov r0, r10
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_02177d18:
    ldr r2, =data_020c4920
    mov r0, r9
    mov r1, r8
    mov r3, r6
    bl func_ov087_02177f28
    b @L_02177b4c
@L_02177d30:
    ldr r4, =data_020c4de0
    mov r0, r8
    ldr r1, [r4, #0xdc]
    sub r1, r1, #0x1e000
    str r1, [r6]
    bl func_ov015_02131970
    cmp r0, #0
    ldr r0, [r4, #0xd8]
    addeq r0, r0, #0x1e000
    streq r0, [r6, #4]
    subne r0, r0, #0x1e000
    strne r0, [r6, #4]
    b @L_02177ec4
@L_02177d64:
    ldr r0, [r8, #0xec]
    ldrsb r0, [r0, #0x2e]
    bl func_ov015_02130ae8
    movs r4, r0
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    ldr r1, [r4, #0xec]
    ldr r0, [r4, #0xe8]
    ldr r3, [r1]
    ldr r2, [r0]
    ldr r1, [r1, #4]
    ldr r0, [r0, #4]
    subs r2, r3, r2
    sub r0, r1, r0
    str r2, [sp, #8]
    rsbmi r2, r2, #0
    str r0, [sp, #0xc]
    cmp r2, #0x10
    mov r10, #0
    bgt @L_02177dcc
    ldr r0, [sp, #0xc]
    cmp r0, #0
    rsblt r0, r0, #0
    cmp r0, #0x10
    ble @L_02177e30
@L_02177dcc:
    ldr r1, [sp, #0xc]
    ldr r3, [sp, #8]
    smull r0, r12, r1, r1
    smull r2, r1, r3, r3
    adds r0, r0, #0x800
    adc r3, r12, r10
    mov r12, r0, lsr #0xc
    adds r2, r2, #0x800
    adc r0, r1, r10
    mov r1, r2, lsr #0xc
    orr r12, r12, r3, lsl #20
    orr r1, r1, r0, lsl #20
    mov r0, r12, asr #4
    add r0, r0, r1, asr #4
    bl FX_Sqrt
    mov r10, r0, lsl #2
    ldr r0, [sp, #8]
    mov r1, r10
    bl FX_Div
    str r0, [sp, #8]
    ldr r0, [sp, #0xc]
    mov r1, r10
    bl FX_Div
    str r0, [sp, #0xc]
    b @L_02177e50
@L_02177e30:
    mov r0, r4
    str r10, [sp, #8]
    bl func_ov015_02131970
    cmp r0, #0
    moveq r0, #0x1000
    streq r0, [sp, #0xc]
    subne r0, r10, #0x1000
    strne r0, [sp, #0xc]
@L_02177e50:
    ldr r10, [sp, #8]
    ldr lr, [sp, #0xc]
    mov r3, #0x10
    umull r2, r1, r10, r3
    ldr r0, [r4, #0xe8]
    mov r4, r10, asr #0x1f
    adds r2, r2, #0x800
    mla r1, r4, r3, r1
    umull r12, r10, lr, r3
    mov r4, lr, asr #0x1f
    adc r1, r1, #0
    adds r12, r12, #0x800
    mla r10, r4, r3, r10
    mov lr, r2, lsr #0xc
    adc r2, r10, #0
    mov r3, r12, lsr #0xc
    ldr r4, [r0]
    orr lr, lr, r1, lsl #20
    add r1, r4, lr
    ldr r0, [r0, #4]
    orr r3, r3, r2, lsl #20
    add r0, r0, r3
    str r1, [sp, #8]
    str r0, [sp, #0xc]
    str r1, [r6]
    b @L_02177ad8
@L_02177eb8:
    add sp, sp, #0x10
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_02177ec4:
    ldrh r0, [r7, #0x12]
    tst r0, #0x800
    beq @L_02177f14
    mov r0, r8
    bl func_02083e34
    mov r1, r0
    mov r0, r9
    mov r2, #0xc000
    mov r3, #0
    bl _ZN11MatchEngine13func_02066e28Eiii
    mov r4, r0
    mov r0, r8
    bl func_ov015_02131970
    mov r3, r0
    ldr r2, [r6, #4]
    mov r0, r9
    mov r1, r4
    bl func_01ffecec
    cmp r0, #0
    strne r4, [r6, #4]
@L_02177f14:
    mov r0, r5
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}

// (where the kicker of a set piece sends the ball (MatchEngine::func_0206ab2c), in out:
// func_ov087_021782c0 when func_ov015_02140e24 holds for the ball's unk_56, func_ov087_0217822c
// for move 0x1F6 with flag 0x80; else where the ball's way (64 along its direction) crosses the
// line through the player's body at right angles to it (func_ov087_021773b4): with flag 0x80
// kept inside area 7 (func_0206c180) and, unless func_02068548 takes it, on the line
// func_0206707c gives 0x2000 back; without it only when the ball goes within 0xAAA of the
// player's direction. FALSE (out: the player's place) when the ball is not in play or none of
// that works)
// (nonmatching: 25 words: the ROM tests flag 0x80 before storing the path and stores the stack argument of func_ov087_021773b4 last)
#ifdef NONMATCHING
extern "C" BOOL func_ov087_02177f28(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out)
{
    UnkPair_020621b4 *pair = func_ov015_02143664(engine);
    fx32 x;
    fx32 y;
    int side;
    int idx;
    fx32 *rect;
    fx32 *area;
    fx32 path[4];
    fx32 line[4];

    if (!func_ov015_02140da4(engine, ball->unk_56)) {
        pair = NULL;
    }
    if (func_ov015_02140e24(engine, ball->unk_56)) {
        return func_ov087_021782c0(engine, player, ball, out);
    }
    if (pair != NULL && pair->unk_8 == 0x1F6 && MatchPlayer_HasFlag(player, 0x80)
        && func_ov087_0217822c(engine, player, ball, out)) {
        return TRUE;
    }
    side = func_ov015_02131970(player);
    x = ball->pos.x;
    y = ball->pos.y;
    if (!(data_020c4920.unk_5a ? TRUE : FALSE) || MatchBall_HasFlag(ball, 1) || !func_02084350(x, y)) {
        *out = *(MatchPoint *)player->body;
        return FALSE;
    }
    idx = ball->unk_52 >> 4;
    path[0] = x;
    path[1] = y;
    path[2] = x + (FX_CosIdx(idx) << 6);
    path[3] = y + (FX_SinIdx(idx) << 6);
    if (!MatchPlayer_HasFlag(player, 0x80)) {
        if (!func_020842b0(ball->unk_52, func_020840b4((MatchPoint *)ball, (MatchPoint *)player->body), 0xAAA)) {
            return FALSE;
        }
        if (!func_ov087_021773b4(engine, path, player->body->pos.x, player->body->pos.y, out)) {
            return FALSE;
        }
        return func_02084350(out->x, out->y);
    }
    if (!func_ov087_021773b4(engine, path, player->body->pos.x, player->body->pos.y, out)) {
        *out = *(MatchPoint *)player->body;
        return FALSE;
    }
    rect = (fx32 *)engine->func_0206c180(7);
    if (!func_02084470(rect, out)) {
        func_02084958((fx32 *)out, rect, 1);
    }
    if (!engine->func_02068548(side, (int)out)) {
        fx32 lineY = engine->func_0206707c(side, -0x2000);
        area = func_02083e94(side);
        MatchSegment_Set(line, area[0] + 0x1000, lineY, area[2] - 0x1000, lineY);
        if (!UnkClass_0208351c::func_020838d0(path, line, out)) {
            *out = *(MatchPoint *)player->body;
            return FALSE;
        }
    }
    return TRUE;
}
#else
extern "C" asm BOOL func_ov087_02177f28(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x24
    mov r8, r2
    mov r10, r0
    mov r9, r1
    mov r7, r3
    bl func_ov015_02143664
    mov r4, r0
    ldrb r1, [r8, #0x56]
    mov r0, r10
    bl func_ov015_02140da4
    cmp r0, #0
    ldrb r1, [r8, #0x56]
    mov r0, r10
    moveq r4, #0
    bl func_ov015_02140e24
    cmp r0, #0
    beq @L_02177f8c
    mov r0, r10
    mov r1, r9
    mov r2, r8
    mov r3, r7
    bl func_ov087_021782c0
    add sp, sp, #0x24
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
@L_02177f8c:
    cmp r4, #0
    beq @L_02177fe0
    ldrsh r1, [r4, #8]
    ldr r0, =0x1f6
    cmp r1, r0
    bne @L_02177fe0
    ldrh r0, [r9, #0xf0]
    tst r0, #0x80
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02177fe0
    mov r0, r10
    mov r1, r9
    mov r2, r8
    mov r3, r7
    bl func_ov087_0217822c
    cmp r0, #0
    addne sp, sp, #0x24
    movne r0, #1
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
@L_02177fe0:
    mov r0, r9
    bl func_ov015_02131970
    ldr r1, =data_020c4920
    mov r6, r0
    ldrb r0, [r1, #0x5a]
    ldmia r8, {r4, r5}
    cmp r0, #0
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02178038
    ldrb r0, [r8, #0x59]
    tst r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_02178038
    mov r0, r4
    mov r1, r5
    bl func_02084350
    cmp r0, #0
    bne @L_02178058
@L_02178038:
    ldr r2, [r9, #0xe8]
    add sp, sp, #0x24
    ldr r1, [r2]
    mov r0, #0
    str r1, [r7]
    ldr r1, [r2, #4]
    str r1, [r7, #4]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
@L_02178058:
    ldrh r1, [r8, #0x52]
    ldrh r0, [r9, #0xf0]
    ldr r3, =FX_SinCosTable_
    mov r1, r1, asr #4
    mov r2, r1, lsl #1
    add r1, r2, #1
    mov r2, r2, lsl #1
    mov r1, r1, lsl #1
    ldrsh r2, [r3, r2]
    ldrsh r1, [r3, r1]
    tst r0, #0x80
    movne r0, #1
    add r2, r5, r2, lsl #6
    add r1, r4, r1, lsl #6
    moveq r0, #0
    str r4, [sp, #0x14]
    str r5, [sp, #0x18]
    str r1, [sp, #0x1c]
    str r2, [sp, #0x20]
    cmp r0, #0
    bne @L_02178110
    ldr r1, [r9, #0xe8]
    mov r0, r8
    bl func_020840b4
    mov r1, r0
    ldrh r0, [r8, #0x52]
    ldr r2, =0xaaa
    bl func_020842b0
    cmp r0, #0
    addeq sp, sp, #0x24
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
    ldr r0, [r9, #0xe8]
    add r1, sp, #0x14
    ldmia r0, {r2, r3}
    mov r0, r10
    str r7, [sp]
    bl func_ov087_021773b4
    cmp r0, #0
    addeq sp, sp, #0x24
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
    ldmia r7, {r0, r1}
    bl func_02084350
    add sp, sp, #0x24
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
@L_02178110:
    ldr r0, [r9, #0xe8]
    add r1, sp, #0x14
    ldmia r0, {r2, r3}
    mov r0, r10
    str r7, [sp]
    bl func_ov087_021773b4
    cmp r0, #0
    bne @L_02178150
    ldr r2, [r9, #0xe8]
    add sp, sp, #0x24
    ldr r1, [r2]
    mov r0, #0
    str r1, [r7]
    ldr r1, [r2, #4]
    str r1, [r7, #4]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
@L_02178150:
    mov r0, r10
    mov r1, #7
    bl _ZN11MatchEngine13func_0206c180Ei
    mov r1, r7
    mov r4, r0
    bl func_02084470
    cmp r0, #0
    bne @L_02178180
    mov r0, r7
    mov r1, r4
    mov r2, #1
    bl func_02084958
@L_02178180:
    mov r0, r10
    mov r1, r6
    mov r2, r7
    bl _ZN11MatchEngine13func_02068548Eii
    cmp r0, #0
    bne @L_02178210
    mov r2, #0x2000
    mov r0, r10
    mov r1, r6
    rsb r2, r2, #0
    bl _ZN11MatchEngine13func_0206707cEii
    mov r4, r0
    mov r0, r6
    bl func_02083e94
    ldr r1, [r0, #8]
    ldr r0, [r0]
    sub r3, r1, #0x1000
    add r2, r0, #0x1000
    str r2, [sp, #4]
    add r0, sp, #0x14
    add r1, sp, #4
    mov r2, r7
    str r3, [sp, #0xc]
    str r4, [sp, #8]
    str r4, [sp, #0x10]
    bl _ZN17UnkClass_0208351c13func_020838d0EPlS0_P10MatchPoint
    cmp r0, #0
    bne @L_02178210
    ldr r2, [r9, #0xe8]
    add sp, sp, #0x24
    ldr r1, [r2]
    mov r0, #0
    str r1, [r7]
    ldr r1, [r2, #4]
    str r1, [r7, #4]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
@L_02178210:
    mov r0, #1
    add sp, sp, #0x24
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
}
#endif

// (where the ball's way (64 units along its direction) crosses the line 2 units each side of
// the player across the field, in out (UnkClass_0208351c::func_020838d0))
// (nonmatching: 29 words: the ROM computes the four ends into registers before storing them)
#ifdef NONMATCHING
extern "C" BOOL func_ov087_0217822c(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out)
{
    fx32 line[4];
    fx32 way[4];
    fx32 x;
    fx32 y;
    fx32 bx;
    fx32 by;
    fx32 x0;
    fx32 x1;
    fx32 wx;
    fx32 wy;
    int idx;

    func_ov015_02143664(engine);
    idx = ball->unk_52 >> 4;
    x = player->body->pos.x;
    y = player->body->pos.y;
    bx = ball->pos.x;
    by = ball->pos.y;
    x0 = x - 0x20000;
    x1 = x + 0x20000;
    wx = bx + FX_CosIdx(idx) * 64;
    wy = by + FX_SinIdx(idx) * 64;
    line[0] = x0;
    line[1] = y;
    line[2] = x1;
    line[3] = y;
    way[0] = bx;
    way[1] = by;
    way[2] = wx;
    way[3] = wy;
    return UnkClass_0208351c::func_020838d0(way, line, out);
}
#else
extern "C" asm BOOL func_ov087_0217822c(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x20
    mov r5, r2
    mov r6, r1
    mov r4, r3
    bl func_ov015_02143664
    ldrh r1, [r5, #0x52]
    ldr r3, [r6, #0xe8]
    ldr r2, =FX_SinCosTable_
    ldmia r3, {r0, lr}
    mov r1, r1, asr #4
    mov r3, r1, lsl #1
    add r1, r3, #1
    mov r6, r1, lsl #1
    mov r1, r3, lsl #1
    ldmia r5, {r3, r12}
    ldrsh r1, [r2, r1]
    ldrsh r2, [r2, r6]
    sub r8, r0, #0x20000
    add r7, r0, #0x20000
    add r6, r3, r2, lsl #6
    add r5, r12, r1, lsl #6
    add r0, sp, #0x10
    add r1, sp, #0
    mov r2, r4
    str r8, [sp]
    str r7, [sp, #8]
    str lr, [sp, #4]
    str lr, [sp, #0xc]
    str r3, [sp, #0x10]
    str r12, [sp, #0x14]
    str r6, [sp, #0x18]
    str r5, [sp, #0x1c]
    bl _ZN17UnkClass_0208351c13func_020838d0EPlS0_P10MatchPoint
    add sp, sp, #0x20
    ldmia sp!, {r4, r5, r6, r7, r8, pc}
}
#endif

// (where player goes at a set piece (func_ov015_02140da4 and func_ov015_02140e24 for the ball's
// unk_56, the ball's place allowed by func_02084350), in out: FALSE when the ball's last
// toucher is an opponent (not func_ov015_02131854, unless the player has flag 0x80); the ball
// (or where it goes) when func_02068590 takes it, or func_02068548 with the player nearer than
// the ball, nudged off the line func_0206707c gives; else func_ov087_021752ec or
// func_ov087_02175678; else where it stands (FALSE))
// (nonmatching: 26 words: the point copies load a word and store it before the next; the ROM loads both words first (and the ball's y before the player's))
#ifdef NONMATCHING
extern "C" BOOL func_ov087_021782c0(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out)
{
    fx32 bx;
    fx32 by;
    fx32 line;
    int side;
    BOOL flag;
    MatchPoint target;

    if (out == NULL) {
        return FALSE;
    }
    bx = ball->pos.x;
    *out = *(MatchPoint *)player->body;
    by = ball->pos.y;
    side = func_ov015_02131970(player);
    flag = FALSE;
    line = engine->func_0206707c(side, flag);
    if (!func_ov015_02140da4(engine, ball->unk_56)) {
        return FALSE;
    }
    if (!func_ov015_02140e24(engine, ball->unk_56)) {
        return FALSE;
    }
    if (!func_02084350(bx, by)) {
        return FALSE;
    }
    if (player->unk_f0 & 0x80) {
        flag = TRUE;
    }
    if (!flag && ball->unk_4c >= 0 && func_ov015_02131854(player->unk_f4, ball->unk_4c)) {
        return FALSE;
    }
    if (func_ov015_021429b0(engine, ball)) {
        target = ball->unk_18;
    } else {
        target = *(MatchPoint *)&ball->pos;
    }
    if (engine->func_02068590(side, (int)&target)) {
        out->x = target.x;
        out->y = target.y;
        if (out->y == line) {
            out->y += func_01ffe4b4(engine, side, 1);
        }
        return TRUE;
    }
    if (engine->func_02068548(side, (int)&target)
        && func_01fff15c(engine, &target, (MatchPoint *)player->body) < func_01fff15c(engine, &target, (MatchPoint *)ball)) {
        out->x = target.x;
        out->y = target.y;
        if (out->y == line) {
            out->y += func_01ffe4b4(engine, side, 1);
        }
        return TRUE;
    }
    if (func_ov087_021752ec(engine, player, ball, out, NULL)) {
        return TRUE;
    }
    if (func_ov087_02175678(engine, player, ball, player->body, out, NULL)) {
        return TRUE;
    }
    *out = *(MatchPoint *)player->body;
    return FALSE;
}
#else
extern "C" asm BOOL func_ov087_021782c0(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x14
    movs r7, r3
    mov r10, r0
    mov r9, r1
    mov r8, r2
    addeq sp, sp, #0x14
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r3, [r9, #0xe8]
    ldr r1, [r8]
    ldr r2, [r3]
    str r1, [sp, #8]
    str r2, [r7]
    ldr r1, [r3, #4]
    mov r0, r9
    ldr r11, [r8, #4]
    str r1, [r7, #4]
    bl func_ov015_02131970
    mov r5, r0
    mov r6, #0
    mov r0, r10
    mov r1, r5
    mov r2, r6
    bl _ZN11MatchEngine13func_0206707cEii
    mov r4, r0
    ldrb r1, [r8, #0x56]
    mov r0, r10
    bl func_ov015_02140da4
    cmp r0, #0
    addeq sp, sp, #0x14
    moveq r0, r6
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r1, [r8, #0x56]
    mov r0, r10
    bl func_ov015_02140e24
    cmp r0, #0
    addeq sp, sp, #0x14
    moveq r0, r6
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [sp, #8]
    mov r1, r11
    bl func_02084350
    cmp r0, #0
    addeq sp, sp, #0x14
    moveq r0, r6
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrh r0, [r9, #0xf0]
    tst r0, #0x80
    movne r6, #1
    cmp r6, #0
    bne @L_021783b4
    ldr r1, [r8, #0x4c]
    cmp r1, #0
    blt @L_021783b4
    ldrsh r0, [r9, #0xf4]
    bl func_ov015_02131854
    cmp r0, #0
    addne sp, sp, #0x14
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021783b4:
    mov r0, r10
    mov r1, r8
    bl func_ov015_021429b0
    cmp r0, #0
    ldrne r1, [r8, #0x18]
    ldrne r0, [r8, #0x1c]
    strne r1, [sp, #0xc]
    strne r0, [sp, #0x10]
    ldreq r1, [r8]
    ldreq r0, [r8, #4]
    add r11, sp, #0xc
    streq r1, [sp, #0xc]
    streq r0, [sp, #0x10]
    mov r0, r10
    mov r1, r5
    mov r2, r11
    bl _ZN11MatchEngine13func_02068590Eii
    cmp r0, #0
    beq @L_02178440
    ldr r0, [sp, #0xc]
    str r0, [r7]
    ldr r0, [sp, #0x10]
    str r0, [r7, #4]
    cmp r0, r4
    bne @L_02178434
    mov r0, r10
    mov r1, r5
    mov r2, #1
    bl func_01ffe4b4
    ldr r1, [r7, #4]
    add r0, r1, r0
    str r0, [r7, #4]
@L_02178434:
    add sp, sp, #0x14
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02178440:
    mov r0, r10
    mov r1, r5
    mov r2, r11
    bl _ZN11MatchEngine13func_02068548Eii
    cmp r0, #0
    beq @L_021784c4
    ldr r2, [r9, #0xe8]
    mov r0, r10
    mov r1, r11
    bl func_01fff15c
    mov r6, r0
    mov r0, r10
    mov r1, r11
    mov r2, r8
    bl func_01fff15c
    cmp r6, r0
    bge @L_021784c4
    ldr r0, [sp, #0xc]
    str r0, [r7]
    ldr r0, [sp, #0x10]
    str r0, [r7, #4]
    cmp r0, r4
    bne @L_021784b8
    mov r0, r10
    mov r1, r5
    mov r2, #1
    bl func_01ffe4b4
    ldr r1, [r7, #4]
    add r0, r1, r0
    str r0, [r7, #4]
@L_021784b8:
    add sp, sp, #0x14
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021784c4:
    mov r4, #0
    mov r0, r10
    mov r1, r9
    mov r2, r8
    mov r3, r7
    str r4, [sp]
    bl func_ov087_021752ec
    cmp r0, #0
    addne sp, sp, #0x14
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r3, [r9, #0xe8]
    str r7, [sp]
    mov r0, r10
    mov r1, r9
    mov r2, r8
    str r4, [sp, #4]
    bl func_ov087_02175678
    cmp r0, #0
    addne sp, sp, #0x14
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r2, [r9, #0xe8]
    mov r0, r4
    ldr r1, [r2]
    str r1, [r7]
    ldr r1, [r2, #4]
    str r1, [r7, #4]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (puts entry in the list of count entries kept by unk_8, lowest first, moving the higher ones
// down one (the last falls off); its index, count when it is higher than all)
#pragma push
#pragma opt_propagation off
extern "C" int func_ov087_0217853c(UnkEntry_0217853c *list, int count, UnkEntry_0217853c *entry)
{
    int i;

    for (i = count - 1; i >= 0; i--) {
        if (list[i].unk_8 < entry->unk_8) {
            break;
        }
        if (i < count - 1) {
            MI_CpuCopy8(&list[i], &list[i + 1], sizeof(UnkEntry_0217853c));
        }
    }
    i++;
    if (i < count) {
        MI_CpuCopy8(entry, &list[i], sizeof(UnkEntry_0217853c));
    }
    return i;
}
#pragma pop

static inline void UnkEntry_0217853c_Init(UnkEntry_0217853c *entry)
{
    entry->pos.x = 0x80000000;
    entry->pos.y = 0x80000000;
    entry->unk_8 = 0x7FFFFFFF;
    entry->unk_c = 0;
}

// (the count (at least 3) nearest of: the 3 players func_020665a4 finds near pos and the points
// just outside each side of rect level with pos, in list, nearest first; FALSE for fewer than 3)
// (nonmatching: 78 words, scheduling: the ROM loads each side of rect before the entry's stores and orders the stores otherwise)
#ifdef NONMATCHING
extern "C" BOOL func_ov087_021785b4(MatchEngine *engine, u32 flags, MatchPoint *pos, fx32 *rect, MatchPlayer *self, UnkEntry_0217853c *list, int count)
{
    UnkEntry_0217853c entry;
    s32 ids[3];
    fx32 dists[3];
    MatchPlayer *player;
    fx32 x;
    fx32 y;
    fx32 edge;
    int n;
    int i;
    int k;

    if (count < 3) {
        return FALSE;
    }
    for (i = 0; i < count; i++) {
        UnkEntry_0217853c_Init(&list[i]);
    }
    x = pos->x;
    y = pos->y;
    n = engine->func_020665a4(pos, 3, ids, dists, flags, self);
    k = 0;
    for (i = 0; i < n; i++) {
        player = func_ov015_02130ae8(ids[i]);
        if (player == NULL) {
            continue;
        }
        list[k].pos.x = player->body->pos.x;
        list[k].pos.y = player->body->pos.y;
        list[k].unk_8 = dists[i];
        k++;
    }
    UnkEntry_0217853c_Init(&entry);
    edge = rect[1];
    if (y <= edge) {
        edge = y - 1;
    }
    entry.pos.x = x;
    entry.pos.y = edge;
    entry.unk_8 = MATH_ABS(y - edge);
    func_ov087_0217853c(list, count, &entry);
    edge = rect[0];
    if (x <= edge) {
        edge = x - 1;
    }
    entry.pos.x = edge;
    entry.pos.y = y;
    entry.unk_8 = MATH_ABS(x - edge);
    func_ov087_0217853c(list, count, &entry);
    edge = rect[3];
    if (y >= edge) {
        edge = y + 1;
    }
    entry.pos.x = x;
    entry.pos.y = edge;
    entry.unk_8 = MATH_ABS(edge - y);
    func_ov087_0217853c(list, count, &entry);
    edge = rect[2];
    if (x >= edge) {
        edge = x + 1;
    }
    entry.pos.x = edge;
    entry.pos.y = y;
    entry.unk_8 = MATH_ABS(edge - x);
    func_ov087_0217853c(list, count, &entry);
    return TRUE;
}
#else
extern "C" asm BOOL func_ov087_021785b4(MatchEngine *engine, u32 flags, MatchPoint *pos, fx32 *rect, MatchPlayer *self, UnkEntry_0217853c *list, int count)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r9, [sp, #0x60]
    ldr r10, [sp, #0x5c]
    mov r11, r3
    cmp r9, #3
    mov r3, #0
    addlt sp, sp, #0x34
    movlt r0, r3
    ldmltia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r9, #0
    mov r7, r3
    ble @L_02178610
    mov r6, #0x80000000
    mvn r4, #0x80000000
@L_021785f0:
    str r6, [r10, r7, lsl #4]
    add r5, r10, r7, lsl #4
    str r6, [r5, #4]
    str r4, [r5, #8]
    add r7, r7, #1
    str r3, [r5, #0xc]
    cmp r7, r9
    blt @L_021785f0
@L_02178610:
    ldr r4, [sp, #0x58]
    add r3, sp, #0xc
    stmia sp, {r3, r4}
    str r1, [sp, #8]
    mov r1, r2
    ldmia r2, {r4, r5}
    add r3, sp, #0x18
    mov r2, #3
    bl _ZN11MatchEngine13func_020665a4EP10MatchPointiPlS2_mP11MatchPlayer
    mov r6, r0
    mov r7, #0
    mov r8, r7
    cmp r6, #0
    ble @L_02178694
@L_02178648:
    add r0, sp, #0x18
    ldr r0, [r0, r8, lsl #2]
    bl func_ov015_02130ae8
    cmp r0, #0
    beq @L_02178688
    ldr r2, [r0, #0xe8]
    add r1, r10, r7, lsl #4
    ldr r2, [r2]
    str r2, [r10, r7, lsl #4]
    ldr r0, [r0, #0xe8]
    add r7, r7, #1
    ldr r0, [r0, #4]
    str r0, [r1, #4]
    add r0, sp, #0xc
    ldr r0, [r0, r8, lsl #2]
    str r0, [r1, #8]
@L_02178688:
    add r8, r8, #1
    cmp r8, r6
    blt @L_02178648
@L_02178694:
    ldr r3, [r11, #4]
    mov r2, #0x80000000
    cmp r5, r3
    sub r1, r2, #1
    mov r0, #0
    str r2, [sp, #0x24]
    str r2, [sp, #0x28]
    suble r3, r5, #1
    str r3, [sp, #0x28]
    subs r3, r5, r3
    str r1, [sp, #0x2c]
    str r0, [sp, #0x30]
    rsbmi r3, r3, #0
    add r2, sp, #0x24
    mov r0, r10
    mov r1, r9
    str r4, [sp, #0x24]
    str r3, [sp, #0x2c]
    bl func_ov087_0217853c
    ldr r0, [r11]
    add r2, sp, #0x24
    cmp r4, r0
    suble r0, r4, #1
    subs r3, r4, r0
    str r0, [sp, #0x24]
    rsbmi r3, r3, #0
    mov r0, r10
    mov r1, r9
    str r5, [sp, #0x28]
    str r3, [sp, #0x2c]
    bl func_ov087_0217853c
    ldr r0, [r11, #0xc]
    add r2, sp, #0x24
    cmp r5, r0
    addge r0, r5, #1
    subs r3, r0, r5
    str r0, [sp, #0x28]
    rsbmi r3, r3, #0
    mov r0, r10
    mov r1, r9
    str r4, [sp, #0x24]
    str r3, [sp, #0x2c]
    bl func_ov087_0217853c
    ldr r0, [r11, #8]
    add r2, sp, #0x24
    cmp r4, r0
    addge r0, r4, #1
    subs r3, r0, r4
    str r0, [sp, #0x24]
    rsbmi r3, r3, #0
    mov r0, r10
    mov r1, r9
    str r5, [sp, #0x28]
    str r3, [sp, #0x2c]
    bl func_ov087_0217853c
    mov r0, #1
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

extern "C" asm void func_ov087_0217877c(void)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x68
    str r0, [sp, #0xc]
    ldr r0, [sp, #0x94]
    movs r10, r3
    str r0, [sp, #0x94]
    mvn r0, #0x80000000
    str r1, [sp, #0x10]
    str r2, [sp, #0x14]
    str r0, [sp, #0x24]
    beq @L_021787b8
    mov r0, r10
    bl func_02084788
    cmp r0, #0
    beq @L_021787c0
@L_021787b8:
    ldr r0, [sp, #0x10]
    ldr r10, [r0, #0xe8]
@L_021787c0:
    ldr r0, [sp, #0x10]
    bl func_020847b0
    cmp r0, #0
    beq @L_021787dc
    ldr r0, [sp, #0xc]
    mov r1, #4
    b @L_021787e4
@L_021787dc:
    ldr r0, [sp, #0xc]
    mov r1, #3
@L_021787e4:
    bl _ZN11MatchEngine13func_0206c180Ei
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x10]
    ldr r1, [r0, #0xe8]
    ldr r0, [sp, #0x18]
    bl func_02084470
    cmp r0, #0
    bne @L_02178844
    ldr r0, [sp, #0x10]
    mov r4, #1
    ldr r3, [r0, #0xe8]
    ldr r0, [sp, #0x14]
    ldr r2, [r3]
    mov r1, r0
    str r2, [r1]
    ldr r5, [r3, #4]
    mov r3, r0
    ldr r1, [sp, #0x18]
    mov r2, r4
    str r5, [r3, #4]
    bl func_02084958
    add sp, sp, #0x68
    mov r0, r4
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02178844:
    ldr r0, [sp, #0x90]
    add r5, sp, #0x38
    str r0, [sp]
    ldr r0, [sp, #0xc]
    ldr r1, [sp, #0x10]
    ldr r3, [sp, #0x18]
    mov r2, r10
    str r5, [sp, #4]
    mov r4, #3
    str r4, [sp, #8]
    bl func_ov087_021785b4
    cmp r0, #0
    bne @L_021788a0
    ldr r0, [sp, #0x10]
    ldr r1, [sp, #0x14]
    ldr r3, [r0, #0xe8]
    add sp, sp, #0x68
    ldr r2, [r3]
    mov r0, #0
    str r2, [r1]
    ldr r2, [r3, #4]
    str r2, [r1, #4]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021788a0:
    add r4, sp, #0x30
    add r2, sp, #0x48
    add r3, sp, #0x58
    mov r0, r4
    mov r1, r5
    bl _ZN17UnkClass_0208351c13func_02083778EP10MatchPointS1_S1_S1_
    cmp r0, #0
    bne @L_021788d0
    mov r0, r5
@L_021788c4:
    mov r1, r10
    bl func_020840b4
    b @L_02178b5c
@L_021788d0:
    ldr r0, [sp, #0xc]
    mov r1, r4
    mov r2, r5
    bl func_01fff15c
    mov r6, r0
    ldr r0, [sp, #0xc]
    mov r1, r4
    mov r2, r10
    bl func_01fff15c
    cmp r6, r0
    bge @L_02178904
    mov r0, r4
    b @L_021788c4
@L_02178904:
    mov r8, #0
    add r7, sp, #0x28
@L_0217890c:
    mov r0, r4
    add r1, r5, r8, lsl #4
    bl func_020840b4
    mov r1, r8, lsl #1
    strh r0, [r7, r1]
    add r8, r8, #1
    cmp r8, #3
    blt @L_0217890c
    mov r0, r4
    mov r1, r10
    bl func_020840b4
    add r8, sp, #0x48
    add r7, sp, #0x58
    mov r0, r10
    mov r1, r5
    mov r2, r8
    mov r3, r7
    bl func_020846dc
    cmp r0, #0
    bne @L_02178a40
    mov r9, #1
    mov r8, #0
    add r5, sp, #0x38
@L_02178968:
    add r4, r8, #1
    add r7, r5, r8, lsl #4
    cmp r4, #3
    add r6, r8, #2
    subge r4, r4, #3
    cmp r6, #3
    mov r0, r7
    mov r1, r10
    subge r6, r6, #3
    bl func_020840b4
    add r1, r5, r4, lsl #4
    mov r4, r0
    mov r0, r7
    bl func_020840b4
    add r1, r5, r6, lsl #4
    mov r6, r0
    mov r0, r7
    bl func_020840b4
    mov r2, r0
    mov r1, r6
    mov r0, r4
    mov r3, r9
    str r9, [sp]
    bl func_020845e0
    cmp r0, #0
    bne @L_021789dc
    add r8, r8, #1
    cmp r8, #2
    blt @L_02178968
@L_021789dc:
    add r0, r8, #1
    cmp r0, #3
    add r1, r8, #2
    subge r0, r0, #3
    cmp r1, #3
    subge r1, r1, #3
    mov r3, r1, lsl #1
    add r2, sp, #0x28
    mov r1, r0, lsl #1
    mov r0, r8, lsl #1
    ldrh r6, [r2, r1]
    mov r4, #1
    ldrh r5, [r2, r3]
    ldrh r0, [r2, r0]
    mov r1, r6
    mov r2, r5
    mov r3, r4
    str r4, [sp]
    bl func_020845e0
    cmp r0, #0
    movne r4, #0
    mov r0, r6
    mov r1, r5
    mov r2, r4
    b @L_02178b58
@L_02178a40:
    mov r0, r4
    mov r1, r5
    mov r2, r8
    mov r3, r7
    bl func_020846dc
    cmp r0, #0
    bne @L_02178a84
@L_02178a5c:
    mov r0, r10
    mov r1, r4
    bl func_020840b4
    mov r5, r0
    ldr r0, [sp, #0xc]
    mov r1, r4
    mov r2, r10
    bl func_01fff15c
    str r0, [sp, #0x24]
    b @L_02178b60
@L_02178a84:
    ldr r0, [sp, #0x40]
    sub r1, r6, r0
    ldr r0, [sp, #0x94]
    cmp r1, r0
    ble @L_02178a9c
    b @L_02178a5c
@L_02178a9c:
    mov r5, #0
    str r5, [sp, #0x20]
    mov r8, r5
    add r4, sp, #0x28
    mov r11, #1
@L_02178ab0:
    add r0, r8, #1
    cmp r0, #3
    subge r0, r0, #3
    add r1, r8, #2
    cmp r1, #3
    mov r0, r0, lsl #1
    subge r1, r1, #3
    ldrh r6, [r4, r0]
    mov r0, r1, lsl #1
    mov r1, r8, lsl #1
    ldrh r7, [r4, r1]
    ldrh r0, [r4, r0]
    mov r1, r6
    mov r3, r11
    mov r2, r7
    str r11, [sp]
    bl func_020845e0
    cmp r0, #0
    mov r9, r11
    movne r9, #0
    mov r0, r7
    mov r1, r6
    mov r2, r9
    bl func_02084188
    cmp r0, r5
    strhi r8, [sp, #0x20]
    add r8, r8, #1
    movhi r5, r0
    strhi r9, [sp, #0x1c]
    cmp r8, #3
    blt @L_02178ab0
    ldr r0, [sp, #0x20]
    add r2, sp, #0x28
    add r1, r0, #1
    ldr r0, [sp, #0x20]
    cmp r1, #3
    subge r1, r1, #3
    mov r0, r0, lsl #1
    mov r1, r1, lsl #1
    ldrh r0, [r2, r0]
    ldrh r1, [r2, r1]
    ldr r2, [sp, #0x1c]
@L_02178b58:
    bl func_02084100
@L_02178b5c:
    mov r5, r0
@L_02178b60:
    ldr r1, [sp, #0x24]
    ldr r0, [sp, #0x94]
    ldr r2, =FX_SinCosTable_
    cmp r1, r0
    ldrlt r0, [sp, #0x24]
    mov r1, #0
    strlt r0, [sp, #0x94]
    mov r0, r5, asr #4
    mov r4, r0, lsl #1
    add r0, r4, #1
    mov r0, r0, lsl #1
    ldrsh r3, [r2, r0]
    mov r0, r4, lsl #1
    ldrsh r2, [r2, r0]
    ldr r0, [sp, #0x94]
    smull r0, r4, r3, r0
    adds r5, r0, #0x800
    ldr r0, [sp, #0x94]
    adc r4, r4, r1
    smull r0, r3, r2, r0
    adds r2, r0, #0x800
    mov r0, r5, lsr #0xc
    ldr r5, [r10]
    orr r0, r0, r4, lsl #20
    add r4, r5, r0
    ldr r0, [sp, #0x14]
    str r4, [r0]
    adc r0, r3, r1
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #20
    ldr r2, [r10, #4]
    ldr r0, [sp, #0x14]
    add r4, r2, r1
    mov r3, r0
    ldr r2, [sp, #0x18]
    mov r1, r10
    str r4, [r3, #4]
    bl func_02084970
    ldr r0, [sp, #0x10]
    bl func_ov015_02131970
    mov r4, r0
    ldr r0, [sp, #0x10]
    bl func_020847b0
    str r0, [sp]
    ldr r1, [sp, #0x14]
    ldr r0, [sp, #0xc]
    mov r2, r10
    mov r3, r4
    bl func_ov087_0217a198
    mov r0, #1
    add sp, sp, #0x68
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}

static inline BOOL UnkPair_020621b4_HasFlagF(UnkPair_020621b4 *pair, u8 flag)
{
    return (pair->unk_e[1] & flag) ? TRUE : FALSE;
}

// (what player does with the ball, 9 for nothing: with a func_02078fa4 and func_0207903c player,
// func_ov087_021790a4's choice (11 instead when the func_ov015_02143664 pair (flag 0x10) is no
// farther than func_ov015_02142824: its flag 0x40 is set; a choice 0 or 6 also puts the ball on
// player's line and clears the player's counters); otherwise, where func_ov087_02179e8c lets
// player reach the ball's path below height 1.0: func_ov087_02179b18 with unk_5a, else 2 when
// a roll of 100 plus func_02081484 (and 30, 25 or func_02081438) is at most 40 (less for flag 1,
// kind 9 or unk_58), 5 toward func_0206c024's point, 4 when func_0206a3b8 takes it (flag 0x40,
// 40%), else 0)
// (nonmatching: the second path keeps r5 free in the ROM (segment, roll and limit in r6-r8, r11/r12), and ball->pos.y is stored before pos.x is loaded (53 words; opt_common_subs off gives the reloads))
#ifdef NONMATCHING
#pragma push
#pragma opt_common_subs off
extern "C" int func_ov087_02178c34(MatchEngine *engine, MatchPlayer *player, int a)
{
    MatchBall *ball = &data_020c4920;
    int result;
    fx32 dist;
    fx32 range;
    UnkPair_020621b4 *pair;
    fx32 segment[4];
    int roll;
    int limit;
    int value;
    MatchPoint *point;
    fx32 t;

    if (engine->func_0206bfec()) {
        return 9;
    }
    if (player == NULL) {
        return 9;
    }
    if (ball->unk_4c == player->unk_f4 && (ball->unk_5a ? TRUE : FALSE)) {
        return 9;
    }
    if (engine->func_0206bfa8()) {
        if (ball->unk_48 >= 0) {
            return 9;
        }
        return 0;
    }
    if (engine->func_02078fa4(player) && engine->func_0207903c(player)) {
        result = func_ov087_021790a4(engine, player, a);
        dist = 0;
        range = 0;
        pair = func_ov015_02143664(engine);
        if (!MatchPlayer_HasFlag(player, 0x40) && (ball->unk_5a ? TRUE : FALSE) && pair != NULL
            && UnkPair_020621b4_HasFlagF(pair, 0x10) && !UnkPair_020621b4_HasFlagF(pair, 0x40)) {
            dist = func_01fff13c(engine, ball->pos.x, ball->pos.y, player->body->pos.x, player->body->pos.y);
            range = func_ov015_02142824(engine, player);
        }
        if (dist != 0 && range != 0 && dist <= range) {
            pair->unk_e[1] |= 0x40;
            return 11;
        }
        if (!engine->func_0206ace8() && !func_01ffed20(engine, player, ball->pos.y) && (result == 0 || result == 6)) {
            t = FX_Div(player->body->pos.y - ball->prevPos.y, ball->pos.y - ball->prevPos.y);
            ball->pos.y = player->body->pos.y;
            ball->pos.x = ball->prevPos.x + FX_Mul(t, ball->pos.x - ball->prevPos.x);
        }
        if (result == 0 || result == 6) {
            if (player->state != NULL) {
                player->state->unk_84 = 0;
                player->state->unk_85 = 0;
                player->state->unk_86 = -1;
            }
        }
        return result;
    }
    MatchPoint_Copy((MatchPoint *)&segment[0], &ball->prevPos);
    MatchPoint_Copy((MatchPoint *)&segment[2], &ball->pos);
    if (!func_ov087_02179e8c(engine, segment, player, 0)) {
        return 9;
    }
    if (ball->height > 0x10000) {
        return 9;
    }
    if (ball->unk_5a ? TRUE : FALSE) {
        return func_ov087_02179b18(engine, player);
    }
    if (!func_ov015_02131854(ball->unk_4c, player->unk_f4) && ball->unk_58 == 0 && ball->unk_3c > 0x800
        && ball->unk_44 < engine->unk_11920 * 15 && MatchBall_HasFlag5d(ball, 1)) {
        return 9;
    }
    roll = Random_RandB(100);
    limit = 40;
    if (MatchBall_HasFlag(ball, 1)) {
        limit = 0;
    }
    if (ball->unk_56 == 9) {
        limit -= 50;
    }
    if (ball->unk_58 != 0) {
        limit -= 10;
    }
    if (ball->unk_4c < 0) {
        value = func_02081484(player) + 30;
    } else if (func_ov015_02131854(ball->unk_4c, player->unk_f4)) {
        value = func_02081484(player) + 25;
    } else {
        value = func_02081484(player) + func_02081438(player);
    }
    roll += value;
    if (roll > limit) {
        point = (MatchPoint *)engine->func_0206c024(player);
        if (point != NULL && !func_02084788(point)) {
            return 5;
        }
        if (MatchPlayer_HasFlag(player, 0x40) && Random_RandB(100) < 40 && engine->func_0206a3b8(player)) {
            return 4;
        }
        return 0;
    }
    return 2;
}
#pragma pop
#else
extern "C" asm int func_ov087_02178c34(MatchEngine *engine, MatchPlayer *player, int a)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r4, =data_020c4920
    mov r10, r0
    mov r9, r1
    mov r5, r2
    mov r11, #0
    bl _ZN11MatchEngine13func_0206bfecEv
    cmp r0, #0
    addne sp, sp, #0x14
    movne r0, #9
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r9, #0
    addeq sp, sp, #0x14
    moveq r0, #9
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrsh r0, [r9, #0xf4]
    ldr r1, [r4, #0x4c]
    cmp r1, r0
    bne @L_02178ca4
    ldrb r0, [r4, #0x5a]
    cmp r0, #0
    movne r0, #1
    moveq r0, r11
    cmp r0, #0
    addne sp, sp, #0x14
    movne r0, #9
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02178ca4:
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bfa8Ev
    cmp r0, #0
    beq @L_02178ccc
    ldr r0, [r4, #0x48]
    add sp, sp, #0x14
    cmp r0, #0
    movge r0, #9
    movlt r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02178ccc:
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    beq @L_02178ea0
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0207903cEP11MatchPlayer
    cmp r0, #0
    beq @L_02178ea0
    mov r0, r10
    mov r1, r9
    mov r2, r5
    bl func_ov087_021790a4
    mov r5, r0
    mov r6, #0
    mov r0, r10
    mov r7, r6
    bl func_ov015_02143664
    ldrh r1, [r9, #0xf0]
    mov r8, r0
    tst r1, #0x40
    movne r0, #1
    moveq r0, r6
    cmp r0, #0
    bne @L_02178db4
    ldrb r0, [r4, #0x5a]
    cmp r0, #0
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    cmpne r8, #0
    beq @L_02178db4
    ldrb r0, [r8, #0xf]
    tst r0, #0x10
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02178db4
    ldrb r0, [r8, #0xf]
    tst r0, #0x40
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_02178db4
    ldr r0, [r9, #0xe8]
    ldr r1, [r0, #4]
    mov r0, r10
    str r1, [sp]
    ldr r3, [r9, #0xe8]
    ldmia r4, {r1, r2}
    ldr r3, [r3]
    bl func_01fff13c
    mov r6, r0
    mov r0, r10
    mov r1, r9
    bl func_ov015_02142824
    mov r7, r0
@L_02178db4:
    cmp r6, #0
    cmpne r7, #0
    beq @L_02178ddc
    cmp r6, r7
    ldrleb r1, [r8, #0xf]
    addle sp, sp, #0x14
    movle r0, #0xb
    orrle r1, r1, #0x40
    strleb r1, [r8, #0xf]
    ldmleia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02178ddc:
    mov r0, r10
    bl _ZN11MatchEngine13func_0206ace8Ev
    cmp r0, #0
    bne @L_02178e60
    ldr r2, [r4, #4]
    mov r0, r10
    mov r1, r9
    bl func_01ffed20
    cmp r0, #0
    bne @L_02178e60
    cmp r5, #0
    cmpne r5, #6
    bne @L_02178e60
    ldr r0, [r9, #0xe8]
    ldr r2, [r4, #0x10]
    ldr r0, [r0, #4]
    ldr r1, [r4, #4]
    sub r0, r0, r2
    sub r1, r1, r2
    bl FX_Div
    ldr r1, [r9, #0xe8]
    ldr r1, [r1, #4]
    str r1, [r4, #4]
    ldr r1, [r4]
    ldr r3, [r4, #0xc]
    sub r1, r1, r3
    smull r2, r1, r0, r1
    adds r2, r2, #0x800
    adc r0, r1, #0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #20
    add r0, r3, r1
    str r0, [r4]
@L_02178e60:
    cmp r5, #0
    beq @L_02178e70
    cmp r5, #6
    bne @L_02178e94
@L_02178e70:
    ldr r0, [r9, #0xec]
    cmp r0, #0
    beq @L_02178e94
    strb r11, [r0, #0x84]
    ldr r1, [r9, #0xec]
    sub r0, r11, #1
    strb r11, [r1, #0x85]
    ldr r1, [r9, #0xec]
    strh r0, [r1, #0x86]
@L_02178e94:
    add sp, sp, #0x14
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02178ea0:
    ldr r8, [r4, #0x10]
    ldr r7, [r4, #0xc]
    ldmia r4, {r11, r12}
    mov r6, #0
    add r1, sp, #4
    mov r0, r10
    mov r2, r9
    mov r3, r6
    str r7, [sp, #4]
    str r8, [sp, #8]
    str r11, [sp, #0xc]
    str r12, [sp, #0x10]
    bl func_ov087_02179e8c
    cmp r0, #0
    addeq sp, sp, #0x14
    moveq r0, #9
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [r4, #0x30]
    cmp r0, #0x10000
    addgt sp, sp, #0x14
    movgt r0, #9
    ldmgtia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r0, [r4, #0x5a]
    cmp r0, #0
    movne r6, #1
    cmp r6, #0
    beq @L_02178f20
    mov r0, r10
    mov r1, r9
    bl func_ov087_02179b18
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02178f20:
    ldrsh r1, [r9, #0xf4]
    ldr r0, [r4, #0x4c]
    bl func_ov015_02131854
    cmp r0, #0
    ldreqb r0, [r4, #0x58]
    cmpeq r0, #0
    bne @L_02178f80
    ldr r0, [r4, #0x3c]
    cmp r0, #0x800
    ble @L_02178f80
    add r0, r10, #0x11000
    ldr r0, [r0, #0x920]
    ldr r1, [r4, #0x44]
    rsb r0, r0, r0, lsl #4
    cmp r1, r0
    bge @L_02178f80
    ldrb r0, [r4, #0x5d]
    tst r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    addne sp, sp, #0x14
    movne r0, #9
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02178f80:
    mov r0, #0x64
    bl Random_RandB
    ldrb r1, [r4, #0x59]
    mov r6, r0
    mov r7, #0x28
    tst r1, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    ldrb r0, [r4, #0x56]
    movne r7, #0
    cmp r0, #9
    ldrb r0, [r4, #0x58]
    subeq r7, r7, #0x32
    cmp r0, #0
    ldr r0, [r4, #0x4c]
    subne r7, r7, #0xa
    cmp r0, #0
    bge @L_02178fdc
    mov r0, r9
    bl func_02081484
    add r0, r0, #0x1e
    b @L_02179010
@L_02178fdc:
    ldrsh r1, [r9, #0xf4]
    bl func_ov015_02131854
    cmp r0, #0
    mov r0, r9
    beq @L_02178ffc
    bl func_02081484
    add r0, r0, #0x19
    b @L_02179010
@L_02178ffc:
    bl func_02081484
    mov r4, r0
    mov r0, r9
    bl func_02081438
    add r0, r4, r0
@L_02179010:
    add r6, r6, r0
    cmp r6, r7
    ble @L_02179094
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0206c024EP11MatchPlayer
    cmp r0, #0
    beq @L_02179044
    bl func_02084788
    cmp r0, #0
    addeq sp, sp, #0x14
    moveq r0, #5
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02179044:
    ldrh r0, [r9, #0xf0]
    tst r0, #0x40
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02179088
    mov r0, #0x64
    bl Random_RandB
    cmp r0, #0x28
    bhs @L_02179088
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0206a3b8EP11MatchPlayer
    cmp r0, #0
    addne sp, sp, #0x14
    movne r0, #4
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02179088:
    add sp, sp, #0x14
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02179094:
    mov r0, #2
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

extern "C" asm int func_ov087_021790a4(MatchEngine *engine, MatchPlayer *player, int a)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x20
    mov r9, r1
    ldr r1, [r9, #0xec]
    mov r4, #0
    ldrh r1, [r1, #0x1c]
    mov r10, r0
    str r4, [sp, #8]
    cmp r1, #0x1d
    cmpne r1, #0x20
    moveq r0, #1
    streq r0, [sp, #8]
    ldr r0, =data_020c4920
    str r2, [sp, #4]
    ldrb r0, [r0, #0x5a]
    str r4, [sp, #0xc]
    mov r5, r4
    cmp r0, #0
    movne r0, #1
    moveq r0, #0
    mov r6, r4
    mov r11, r4
    mov r7, r4
    cmp r0, #0
    beq @L_021791fc
    mov r0, r10
    bl func_ov015_02143664
    mov r4, r0
    ldrsh r1, [r4, #8]
    ldr r0, =0x1f6
    cmp r1, r0
    bne @L_02179140
    ldr r3, [sp, #4]
    mov r0, r10
    mov r1, r9
    mov r2, r4
    bl func_ov087_02179a7c
    add sp, sp, #0x20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02179140:
    ldrsb r0, [r4, #0xc]
    bl func_ov015_02130ae8
    str r0, [sp, #0xc]
    ldrsh r1, [r4, #8]
    mov r0, r10
    bl _ZN11MatchEngine13func_020739ccEi
    mov r5, r0
    ldrsh r1, [r4, #0xa]
    mov r0, r10
    bl _ZN11MatchEngine13func_020739ccEi
    mov r6, r0
    ldr r0, [sp, #0xc]
    bl _ZN11MatchEngine13func_0207f3e0EP11MatchPlayer
    mov r7, r0
    ldrsh r1, [r4, #8]
    mov r0, r10
    bl _ZN11MatchEngine13func_020747a0Ei
    add r11, r7, r0
    mov r0, r9
    bl _ZN11MatchEngine13func_0207f3e0EP11MatchPlayer
    mov r7, r0
    ldrsh r1, [r4, #0xa]
    mov r0, r10
    bl _ZN11MatchEngine13func_020747a0Ei
    add r7, r7, r0
    cmp r6, #0
    beq @L_021791fc
    ldrb r0, [r6]
    mov r1, #1
    mov r3, r1
    cmp r0, #5
    cmpne r0, #6
    movne r3, #0
    mov r2, r1
    cmp r3, #0
    bne @L_021791dc
    ldrb r0, [r6]
    cmp r0, #7
    movne r2, #0
@L_021791dc:
    cmp r2, #0
    bne @L_021791f0
    ldrb r0, [r6]
    cmp r0, #8
    movne r1, #0
@L_021791f0:
    cmp r1, #0
    movne r0, #2
    strne r0, [sp, #8]
@L_021791fc:
    ldr r0, =data_020c4920
    ldr r3, [sp, #8]
    ldr r0, [r0, #4]
    add r1, sp, #0x10
    str r0, [sp, #0x1c]
    ldr r0, =data_020c4920
    ldr r2, [r0]
    ldr r0, [r0, #0x10]
    str r2, [sp, #0x18]
    str r0, [sp, #0x14]
    ldr r0, =data_020c4920
    ldr r2, [r0, #0xc]
    mov r0, r10
    str r2, [sp, #0x10]
    mov r2, r9
    bl func_ov087_02179e8c
    cmp r0, #0
    bne @L_02179348
    ldr r0, =data_020c4920
    ldrb r0, [r0, #0x5a]
    cmp r0, #0
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_0217933c
    add r1, sp, #0x10
    mov r0, r10
    mov r2, r9
    mov r3, #3
    bl func_ov087_02179e8c
    cmp r0, #0
    beq @L_0217933c
    mov r0, r9
    bl func_02080b90
    mov r1, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206de34Ei
    cmp r0, #0
    bne @L_0217933c
    cmp r5, #0
    beq @L_02179300
    ldrb r0, [r5]
    mov r1, #1
    mov r3, r1
    cmp r0, #5
    cmpne r0, #6
    movne r3, #0
    mov r2, r1
    cmp r3, #0
    bne @L_021792d0
    ldrb r0, [r5]
    cmp r0, #7
    movne r2, #0
@L_021792d0:
    cmp r2, #0
    bne @L_021792e4
    ldrb r0, [r5]
    cmp r0, #8
    movne r1, #0
@L_021792e4:
    cmp r1, #0
    beq @L_02179300
    ldr r0, [r9, #0xec]
    ldrh r0, [r0, #0x1c]
    cmp r0, #0x1e
    cmpne r0, #0x31
    beq @L_02179348
@L_02179300:
    cmp r11, r7
    beq @L_02179348
    cmp r5, #0
    beq @L_02179330
    ldrb r0, [r5]
    cmp r0, #7
    moveq r0, #1
    movne r0, #0
    cmp r0, #0
    addne sp, sp, #0x20
    movne r0, #7
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02179330:
    add sp, sp, #0x20
    mov r0, #8
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217933c:
    add sp, sp, #0x20
    mov r0, #9
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02179348:
    cmp r6, #0
    beq @L_02179398
    ldrsh r0, [r4, #0xa]
    cmp r0, #0x1e
    ldreqsh r0, [r4, #8]
    cmpeq r0, #0x15
    bne @L_0217937c
    ldr r0, =data_020c4920
    ldr r0, [r0, #0x30]
    cmp r0, #0x10000
    addgt sp, sp, #0x20
    movgt r0, #9
    ldmgtia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217937c:
    ldr r0, =data_020c4920
    ldr r0, [r0, #0x30]
    cmp r0, #0x1e000
    ble @L_021793c8
    add sp, sp, #0x20
    mov r0, #9
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02179398:
    ldr r0, =data_020c4920
    ldrb r0, [r0, #0x5a]
    cmp r0, #0
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    ldrne r0, =data_020c4920
    ldrne r0, [r0, #0x30]
    cmpne r0, #0x10000
    addgt sp, sp, #0x20
    movgt r0, #9
    ldmgtia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021793c8:
    ldr r0, =data_020c4920
    ldrb r0, [r0, #0x56]
    cmp r0, #9
    addeq sp, sp, #0x20
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r9
    bl func_02080b90
    mov r1, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206de34Ei
    cmp r0, #0
    bne @L_02179404
    cmp r7, r11
    ble @L_0217943c
@L_02179404:
    cmp r6, #0
    beq @L_02179430
    ldrb r0, [r6, #0xe]
    mov r1, #1
    cmp r0, #1
    cmpne r0, #2
    movne r1, #0
    cmp r1, #0
    addne sp, sp, #0x20
    movne r0, #6
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02179430:
    add sp, sp, #0x20
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217943c:
    cmp r11, r7
    ble @L_0217948c
    cmp r5, #0
    beq @L_02179464
    ldrb r0, [r5]
    cmp r0, #7
    moveq r0, #1
    movne r0, #0
    cmp r0, #0
    bne @L_02179474
@L_02179464:
    ldr r0, [r9, #0xec]
    ldrh r0, [r0, #0x1c]
    cmp r0, #0x1d
    beq @L_02179480
@L_02179474:
    add sp, sp, #0x20
    mov r0, #7
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02179480:
    add sp, sp, #0x20
    mov r0, #8
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217948c:
    ldr r0, =data_020c4920
    ldrb r0, [r0, #0x5a]
    cmp r0, #0
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02179574
    ldr r5, [sp, #4]
    ldr r2, [sp, #0xc]
    mov r0, r10
    mov r1, r9
    mov r3, r4
    str r5, [sp]
    bl func_ov087_021795f8
    mov r5, r0
    ldrsb r0, [r4, #0xc]
    bl func_ov015_02130ae8
    mov r6, r0
    ldrsb r0, [r4, #0xd]
    bl func_ov015_02130ae8
    cmp r5, #7
    cmpne r5, #8
    mov r1, #0
    moveq r8, r6
    ldreqsh r1, [r4, #8]
    beq @L_02179504
    cmp r5, #6
    cmpne r5, #0
    ldreqsh r1, [r4, #0xa]
    moveq r8, r0
@L_02179504:
    cmp r8, r0
    ldreq r0, =gGameState
    ldreqb r0, [r0, #0x1a]
    cmpeq r0, #0
    bne @L_02179568
    mov r2, #0
    b @L_02179560
@L_02179520:
    add r0, r8, r2, lsl #1
    ldrh r0, [r0, #0x98]
    cmp r1, r0
    bne @L_02179554
    add r0, r8, r2
    ldrb r0, [r0, #0xa4]
    mov r1, #0xff
    add r0, r0, #1
    cmp r0, #0xff
    andle r1, r0, #0xff
    add r0, r8, r2
    strb r1, [r0, #0xa4]
    b @L_02179568
@L_02179554:
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
@L_02179560:
    cmp r2, #6
    blt @L_02179520
@L_02179568:
    add sp, sp, #0x20
    mov r0, r5
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02179574:
    mov r0, #0x64
    bl Random_RandB
    mov r4, r0
    mov r0, r9
    bl func_02081438
    add r0, r4, r0
    cmp r0, #0x19
    addgt sp, sp, #0x20
    movgt r0, #0
    ldmgtia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r9
    bl func_02081438
    add r0, r4, r0
    cmp r0, #0xf
    addgt sp, sp, #0x20
    movgt r0, #2
    ldmgtia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r5, #0
    beq @L_021795e0
    ldrb r0, [r5]
    cmp r0, #7
    moveq r0, #1
    movne r0, #0
    cmp r0, #0
    addne sp, sp, #0x20
    movne r0, #7
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021795e0:
    mov r0, #8
    add sp, sp, #0x20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}

extern "C" asm void func_ov087_021795f8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    mov r7, r3
    mov r9, r1
    ldrsh r1, [r7, #8]
    mov r11, #0
    mov r10, r0
    mov r4, r11
    bl _ZN11MatchEngine13func_020739ccEi
    mov r5, r0
    ldrsh r1, [r7, #0xa]
    mov r0, r10
    bl _ZN11MatchEngine13func_020739ccEi
    mov r6, r0
    ldrsb r0, [r7, #0xc]
    bl func_ov015_02130ae8
    mov r8, r0
    bl func_ov015_0213178c
    cmp r0, #0
    bne @L_0217977c
    ldrh r0, [r9, #0xf0]
    tst r0, #0x40
    movne r0, #1
    moveq r0, r4
    cmp r0, #0
    beq @L_0217977c
    ldrb r1, [r9, #0xaa]
    ldrb r0, [r8, #0xaa]
    sub r0, r1, r0
    cmp r0, #0x14
    ble @L_02179688
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #0x5a
    b @L_02179748
@L_02179688:
    cmp r0, #0x12
    ble @L_021796a4
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #0x32
    b @L_02179748
@L_021796a4:
    cmp r0, #0x10
    ble @L_021796c0
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #0x28
    b @L_02179748
@L_021796c0:
    cmp r0, #0xe
    ble @L_021796dc
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #0x1e
    b @L_02179748
@L_021796dc:
    cmp r0, #0xc
    ble @L_021796f8
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #0x14
    b @L_02179748
@L_021796f8:
    cmp r0, #0xa
    ble @L_02179714
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #0xa
    b @L_02179748
@L_02179714:
    cmp r0, #8
    ble @L_02179730
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #8
    b @L_02179748
@L_02179730:
    cmp r0, #6
    ble @L_0217974c
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #5
@L_02179748:
    movhs r4, #0
@L_0217974c:
    cmp r4, #0
    beq @L_0217977c
    ldrb r0, [r6, #0xe]
    mov r1, #1
    add sp, sp, #0xc
    cmp r0, #1
    cmpne r0, #2
    movne r1, #0
    mov r0, #6
    cmp r1, #0
    moveq r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217977c:
    bl func_ov015_0213178c
    cmp r0, #0
    bne @L_021798ac
    ldrh r0, [r8, #0xf0]
    tst r0, #0x40
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_021798ac
    ldrb r1, [r8, #0xaa]
    ldrb r0, [r9, #0xaa]
    sub r0, r1, r0
    cmp r0, #0x14
    blt @L_021797c8
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #0x5a
    b @L_02179888
@L_021797c8:
    cmp r0, #0x12
    blt @L_021797e4
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #0x32
    b @L_02179888
@L_021797e4:
    cmp r0, #0x10
    blt @L_02179800
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #0x28
    b @L_02179888
@L_02179800:
    cmp r0, #0xe
    blt @L_0217981c
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #0x1e
    b @L_02179888
@L_0217981c:
    cmp r0, #0xc
    blt @L_02179838
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #0x14
    b @L_02179888
@L_02179838:
    cmp r0, #0xa
    blt @L_02179854
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #0xa
    b @L_02179888
@L_02179854:
    cmp r0, #8
    blt @L_02179870
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #8
    b @L_02179888
@L_02179870:
    cmp r0, #6
    blt @L_0217988c
    mov r0, #0x64
    bl Random_RandA
    mov r4, #1
    cmp r0, #5
@L_02179888:
    movhs r4, #0
@L_0217988c:
    cmp r4, #0
    beq @L_021798ac
    ldrb r0, [r5]
    add sp, sp, #0xc
    cmp r0, #7
    moveq r0, #7
    movne r0, #8
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021798ac:
    ldrb r0, [r7, #0x12]
    mov r1, #0
    cmp r0, #0
    subne r1, r0, #1
    ldrb r0, [r5]
    add r0, r0, #0xfb
    and r0, r0, #0xff
    cmp r0, #3
    movls r0, #1
    movhi r0, #0
    cmp r0, #0
    beq @L_021798f4
    stmia sp, {r1, r11}
    mov r0, r10
    mov r1, r8
    mov r2, r5
    mov r3, #9
    b @L_02179954
@L_021798f4:
    ldrb r0, [r7, #0xf]
    tst r0, #1
    movne r2, #1
    moveq r2, #0
    cmp r2, #0
    beq @L_02179924
    stmia sp, {r1, r11}
    mov r0, r10
    mov r1, r8
    mov r2, r5
    mov r3, #6
    b @L_02179954
@L_02179924:
    tst r0, #4
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    stmia sp, {r1, r11}
    mov r0, r10
    mov r1, r8
    mov r2, r5
    beq @L_02179950
    mov r3, #5
    b @L_02179954
@L_02179950:
    mov r3, #4
@L_02179954:
    str r9, [sp, #8]
    bl _ZN11MatchEngine13func_02069394EP11MatchPlayerPhiihS1_
    mov r4, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206fdacEv
    mul r12, r4, r0
    ldr r3, =0x51eb851f
    mov r11, #0
    smull r2, r7, r3, r12
    mov r2, r12, lsr #0x1f
    add r7, r2, r7, asr #5
    mov r0, r10
    mov r1, r11
    mov r2, r11
    bl _ZN11MatchEngine13func_0206fbd0EP11MatchPlayerPh
    ldrb r0, [r6]
    add r4, r4, r7
    mov r1, #0
    add r0, r0, #0xfb
    and r0, r0, #0xff
    cmp r0, #3
    movls r11, #1
    cmp r11, #0
    beq @L_021799d0
    str r1, [sp]
    str r1, [sp, #4]
    mov r0, r10
    mov r1, r9
    mov r2, r6
    mov r3, #0xa
    b @L_02179a28
@L_021799d0:
    ldr r0, [r9, #0xec]
    ldrh r0, [r0, #0x1c]
    cmp r0, #0x1e
    cmpne r0, #0x31
    bne @L_021799f8
    str r1, [sp]
    str r1, [sp, #4]
    mov r0, r10
    mov r1, r9
    b @L_02179a14
@L_021799f8:
    ldr r0, [sp, #0x30]
    str r1, [sp]
    cmp r0, #0x6000
    str r1, [sp, #4]
    mov r0, r10
    mov r1, r9
    bge @L_02179a20
@L_02179a14:
    mov r2, r6
    mov r3, #7
    b @L_02179a28
@L_02179a20:
    mov r2, r6
    mov r3, #8
@L_02179a28:
    str r8, [sp, #8]
    bl _ZN11MatchEngine13func_02069394EP11MatchPlayerPhiihS1_
    cmp r4, r0
    ble @L_02179a50
    ldrb r0, [r5]
    add sp, sp, #0xc
    cmp r0, #7
    moveq r0, #7
    movne r0, #8
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02179a50:
    ldrb r0, [r6, #0xe]
    mov r1, #1
    cmp r0, #1
    cmpne r0, #2
    movne r1, #0
    mov r0, #6
    cmp r1, #0
    moveq r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}

// (9 when the ball moves along the field less than it is from the player; 8 when
// func_ov015_021443dc says the pair; 6 when the pair's move (unk_a) is of kind 1 or 2; else 0)
// (nonmatching: 22 words: the ROM loads the ball's y twice and branches to the returns at the end)
#ifdef NONMATCHING
extern "C" int func_ov087_02179a7c(MatchEngine *engine, MatchPlayer *player, UnkPair_020621b4 *pair)
{
    u8 *move;
    BOOL kind;
    fx32 ballMove;
    fx32 dist;

    ballMove = MATH_ABS(data_020c4920.pos.y - data_020c4920.prevPos.y);
    dist = MATH_ABS(player->body->pos.y - data_020c4920.pos.y);
    if (ballMove < dist) {
        return 9;
    }
    if (func_ov015_021443dc(pair)) {
        return 8;
    }
    move = engine->func_020739cc(pair->unk_a);
    if (move != NULL) {
        kind = (move[0xE] == 1 || move[0xE] == 2) ? TRUE : FALSE;
        if (kind) {
            return 6;
        }
    }
    return 0;
}
#else
extern "C" asm int func_ov087_02179a7c(MatchEngine *engine, MatchPlayer *player, UnkPair_020621b4 *pair)
{
    stmdb sp!, {r3, r4, r5, lr}
    ldr r12, =data_020c4920
    mov r5, r0
    ldr r1, [r1, #0xe8]
    ldr r3, [r12, #4]
    ldr r0, [r12, #0x10]
    mov r4, r2
    subs r2, r3, r0
    ldr r0, [r12, #4]
    ldr r1, [r1, #4]
    rsbmi r2, r2, #0
    subs r0, r1, r0
    rsbmi r0, r0, #0
    cmp r2, r0
    movlt r0, #9
    ldmltia sp!, {r3, r4, r5, pc}
    mov r0, r4
    bl func_ov015_021443dc
    cmp r0, #0
    bne @L_02179b0c
    ldrsh r1, [r4, #0xa]
    mov r0, r5
    bl _ZN11MatchEngine13func_020739ccEi
    cmp r0, #0
    beq @L_02179afc
    ldrb r0, [r0, #0xe]
    mov r1, #1
    cmp r0, #1
    cmpne r0, #2
    movne r1, #0
    cmp r1, #0
    bne @L_02179b04
@L_02179afc:
    mov r0, #0
    ldmia sp!, {r3, r4, r5, pc}
@L_02179b04:
    mov r0, #6
    ldmia sp!, {r3, r4, r5, pc}
@L_02179b0c:
    mov r0, #8
    ldmia sp!, {r3, r4, r5, pc}
}
#endif

static inline BOOL Move_IsKind56(u8 *move)
{
    return (move[0] == 5 || move[0] == 6) ? TRUE : FALSE;
}

static inline BOOL Move_IsKind567(u8 *move)
{
    return (Move_IsKind56(move) || move[0] == 7) ? TRUE : FALSE;
}

static inline BOOL Move_IsKind5678(u8 *move)
{
    return (Move_IsKind567(move) || move[0] == 8) ? TRUE : FALSE;
}

// (9 without a func_ov015_02143664 pair or when its player is on player's side (by
// func_ov015_021318a4) and the ball's unk_58 is 0; 0 with the ball's flag 1; 1 for a move of
// kind 5 to 8; otherwise 0 with the ball's unk_58, else 3)
// (nonmatching: 4 words: the ROM sets the 5-or-6 test like the outer ones (1, then movne #0), the rebuild with moveq/movne)
#ifdef NONMATCHING
#pragma push
#pragma opt_common_subs off
extern "C" int func_ov087_02179b18(MatchEngine *engine, MatchPlayer *player)
{
    UnkPair_020621b4 *pair;
    u8 *move;
    MatchPlayer *other;

    pair = func_ov015_02143664(engine);
    if (pair == NULL) {
        return 9;
    }
    move = engine->func_020739cc(pair->unk_8);
    other = func_ov015_02130ae8(pair->unk_c);
    if (MatchBall_HasFlag(&data_020c4920, 1)) {
        return 0;
    }
    if (other != NULL && func_ov015_021318a4(other, player)) {
        if (data_020c4920.unk_58 == 0) {
            return 9;
        }
    } else if (Move_IsKind5678(move)) {
        return 1;
    }
    return data_020c4920.unk_58 != 0 ? 0 : 3;
}
#pragma pop
#else
extern "C" asm int func_ov087_02179b18(MatchEngine *engine, MatchPlayer *player)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r5, r0
    mov r6, r1
    bl func_ov015_02143664
    movs r4, r0
    moveq r0, #9
    ldmeqia sp!, {r4, r5, r6, pc}
    ldrsh r1, [r4, #8]
    mov r0, r5
    bl _ZN11MatchEngine13func_020739ccEi
    mov r5, r0
    ldrsb r0, [r4, #0xc]
    bl func_ov015_02130ae8
    ldr r1, =data_020c4920
    ldrb r1, [r1, #0x59]
    tst r1, #1
    movne r1, #1
    moveq r1, #0
    cmp r1, #0
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, pc}
    cmp r0, #0
    beq @L_02179b9c
    mov r1, r6
    bl func_ov015_021318a4
    cmp r0, #0
    beq @L_02179b9c
    ldr r0, =data_020c4920
    ldrb r0, [r0, #0x58]
    cmp r0, #0
    bne @L_02179bec
    mov r0, #9
    ldmia sp!, {r4, r5, r6, pc}
@L_02179b9c:
    ldrb r0, [r5]
    mov r1, #1
    mov r3, r1
    cmp r0, #5
    cmpne r0, #6
    movne r3, #0
    mov r2, r1
    cmp r3, #0
    bne @L_02179bcc
    ldrb r0, [r5]
    cmp r0, #7
    movne r2, #0
@L_02179bcc:
    cmp r2, #0
    bne @L_02179be0
    ldrb r0, [r5]
    cmp r0, #8
    movne r1, #0
@L_02179be0:
    cmp r1, #0
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, pc}
@L_02179bec:
    ldr r0, =data_020c4920
    ldrb r0, [r0, #0x58]
    cmp r0, #0
    movne r0, #0
    moveq r0, #3
    ldmia sp!, {r4, r5, r6, pc}
}
#endif

extern "C" s32 func_ov087_02179c08(s32 arg0, s32 arg1)
{
    u8 *r4;
    s32 v0;
    r4 = (u8 *)arg0;
    if ((arg1 == 4 && (v0 = _ZN11MatchEngine13func_0206c644Ev(arg0), v0 != 0))) {
        return 0;
    } else {
        if (*(u8 *)(r4 + 0x218) != 0) {
            arg0 = 1;
        } else {
            arg0 = 0;
        }
        return arg0;
    }
}

extern "C" s32 func_ov087_02179c3c(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 r4;
    s32 r5;
    s32 v0;
    s32 v1;
    r5 = arg0;
    arg1 = 1;
    if (arg3 != *(u8 *)(((u8 *)&gGameState) + 0x88)) {
        arg1 = 0;
    }
    v0 = _ZN11MatchEngine13func_0206707cEii(r5, arg1, 0);
    r4 = (v0 - arg2);
    arg0 = r5;
    if (r4 < 0) {
        r4 = (0 - r4);
    }
    v1 = func_ov015_02142850(arg0);
    if (r4 < v1) {
        arg0 = 1;
    } else {
        arg0 = 0;
    }
    return arg0;
}

extern "C" s32 func_ov087_02179c8c(s32 arg0, s32 arg1, s32 arg2, u8 *arg3)
{
    if ((s32)arg3 == 0) {
        arg3 = (u8 *)((u8 *)&data_020c4efc);
        if (arg2 < *(s32 *)(arg3 + 0x4)) {
            return 0;
        }
    } else {
        arg3 = (u8 *)((u8 *)&data_020c4eec);
        if (arg2 > *(s32 *)(arg3 + 0xC)) {
            return 0;
        }
    }
    if ((arg1 < *(s32 *)(arg3) || arg1 > *(s32 *)(arg3 + 0x8))) {
        return 0;
    } else {
        return 1;
    }
}

// (whether the segment (x0, y0, x1, y1) touches the rectangle (left, top, right, bottom): an end
// inside it, or a crossing with one of its sides (func_02083afc))
// (nonmatching: 5 words: the ROM loads the left side's values in another order and sets the NULL after the loads)
#ifdef NONMATCHING
extern "C" BOOL func_ov087_02179cf0(MatchEngine *engine, fx32 *segment, fx32 *rect)
{
    fx32 side[4];

    if ((segment[0] < rect[0] && segment[2] < rect[0]) || (segment[0] > rect[2] && segment[2] > rect[2])) {
        return FALSE;
    }
    if ((segment[1] < rect[1] && segment[3] < rect[1]) || (segment[1] > rect[3] && segment[3] > rect[3])) {
        return FALSE;
    }
    if (func_02084808(segment[0], segment[1], rect)) {
        return TRUE;
    }
    if (func_02084808(segment[2], segment[3], rect)) {
        return TRUE;
    }
    Segment_Set(side, rect[0], rect[1], rect[2], rect[1]);
    if (func_02083afc(segment, side, NULL)) {
        return TRUE;
    }
    Segment_Set(side, rect[0], rect[3], rect[2], rect[3]);
    if (func_02083afc(segment, side, NULL)) {
        return TRUE;
    }
    Segment_Set(side, rect[0], rect[1], rect[0], rect[3]);
    if (func_02083afc(segment, side, NULL)) {
        return TRUE;
    }
    Segment_Set(side, rect[2], rect[1], rect[2], rect[3]);
    return func_02083afc(segment, side, NULL);
}
#else
extern "C" asm BOOL func_ov087_02179cf0(MatchEngine *engine, fx32 *segment, fx32 *rect)
{
    stmdb sp!, {r3, r4, r5, r6, r7, lr}
    sub sp, sp, #0x10
    mov r7, r1
    mov r6, r2
    ldr r2, [r6]
    ldr r0, [r7]
    cmp r0, r2
    ldrlt r1, [r7, #8]
    cmplt r1, r2
    blt @L_02179d2c
    ldr r2, [r6, #8]
    cmp r0, r2
    ldrgt r1, [r7, #8]
    cmpgt r1, r2
    ble @L_02179d38
@L_02179d2c:
    add sp, sp, #0x10
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
@L_02179d38:
    ldr r3, [r6, #4]
    ldr r1, [r7, #4]
    cmp r1, r3
    ldrlt r2, [r7, #0xc]
    cmplt r2, r3
    blt @L_02179d64
    ldr r3, [r6, #0xc]
    cmp r1, r3
    ldrgt r2, [r7, #0xc]
    cmpgt r2, r3
    ble @L_02179d70
@L_02179d64:
    add sp, sp, #0x10
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
@L_02179d70:
    mov r2, r6
    bl func_02084808
    cmp r0, #0
    addne sp, sp, #0x10
    movne r0, #1
    ldmneia sp!, {r3, r4, r5, r6, r7, pc}
    ldr r0, [r7, #8]
    ldr r1, [r7, #0xc]
    mov r2, r6
    bl func_02084808
    cmp r0, #0
    addne sp, sp, #0x10
    movne r0, #1
    ldmneia sp!, {r3, r4, r5, r6, r7, pc}
    add r5, sp, #0
    ldr r12, [r6, #8]
    ldmia r6, {r3, lr}
    mov r4, #0
    mov r0, r7
    mov r1, r5
    mov r2, r4
    str r3, [sp]
    str lr, [sp, #4]
    str r12, [sp, #8]
    str lr, [sp, #0xc]
    bl func_02083afc
    cmp r0, #0
    addne sp, sp, #0x10
    movne r0, #1
    ldmneia sp!, {r3, r4, r5, r6, r7, pc}
    ldr lr, [r6, #0xc]
    ldr r12, [r6, #8]
    ldr r3, [r6]
    mov r0, r7
    mov r1, r5
    mov r2, r4
    str r3, [sp]
    str lr, [sp, #4]
    str r12, [sp, #8]
    str lr, [sp, #0xc]
    bl func_02083afc
    cmp r0, #0
    addne sp, sp, #0x10
    movne r0, #1
    ldmneia sp!, {r3, r4, r5, r6, r7, pc}
    ldr r12, [r6]
    ldr lr, [r6, #0xc]
    ldr r3, [r6, #4]
    mov r0, r7
    mov r1, r5
    mov r2, r4
    str r12, [sp]
    str r3, [sp, #4]
    str r12, [sp, #8]
    str lr, [sp, #0xc]
    bl func_02083afc
    cmp r0, #0
    addne sp, sp, #0x10
    movne r0, #1
    ldmneia sp!, {r3, r4, r5, r6, r7, pc}
    mov r0, r7
    ldmib r6, {r3, r12, lr}
    mov r1, r5
    mov r2, r4
    str r12, [sp]
    str r3, [sp, #4]
    str r12, [sp, #8]
    str lr, [sp, #0xc]
    bl func_02083afc
    add sp, sp, #0x10
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
}
#endif

// (whether the segment crosses a box round the player (func_ov087_02179cf0): 0x8000 each way,
// wider for kinds 1 (1 unit), 2 (4 units) and 3 (2 units across, 1/16 along))
extern "C" BOOL func_ov087_02179e8c(MatchEngine *engine, fx32 *segment, MatchPlayer *player, int kind)
{
    MatchPlayerBody *body = player->body;
    fx32 rect[4];

    rect[0] = body->pos.x - 0x8000;
    rect[1] = body->pos.y - 0x8000;
    rect[2] = body->pos.x + 0x8000;
    rect[3] = body->pos.y + 0x8000;
    if (kind == 2) {
        rect[0] = body->pos.x - 0x40000;
        rect[2] = body->pos.x + 0x40000;
    } else if (kind == 1) {
        rect[0] = body->pos.x - 0x10000;
        rect[2] = body->pos.x + 0x10000;
    } else if (kind == 3) {
        rect[0] = body->pos.x - 0x20000;
        rect[2] = body->pos.x + 0x20000;
        rect[1] = body->pos.y - 0x1000;
        rect[3] = body->pos.y + 0x1000;
    }
    return func_ov087_02179cf0(engine, segment, rect);
}

extern "C" s32 func_ov087_02179f54(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3)
{
    s32 r4;
    u8 *r7;
    s32 r8;
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 t0;
    s16 t1;
    u8 t2;
    u8 t3;
    u8 t4;
    s32 t5;
    t0 = *(s16 *)(arg1 + 0xF4);
    t1 = *(s16 *)(arg2 + 0xF4);
    v0 = func_ov015_02131854(t0, t1);
    r7 = arg1;
    r8 = arg0;
    r4 = 1;
    if (v0 == 0) {
        r4 = 0;
    }
    v1 = func_020847b0((s32)r7);
    if (v1 != 0) {
        return 1;
    } else {
        arg1 = (u8 *)*(u8 *)(*(u8 * *)(r7 + 0xE8) + 0x1D);
        if ((s32)arg1 == 7) {
            return 1;
        } else {
            if (*(u8 *)(*(u8 * *)(arg2 + 0xE8) + 0x1D) == 7) {
                return 0;
            } else {
                v2 = _ZN11MatchEngine13func_0206340cEi(r8, (s32)arg1);
                if (v2 != 0) {
                    t2 = *(u8 *)(*(u8 * *)(arg2 + 0xE8) + 0x1D);
                    v3 = _ZN11MatchEngine13func_0206340cEi(r8, t2);
                    if (v3 == 0) {
                        return 1;
                    }
                }
                t3 = *(u8 *)(*(u8 * *)(arg2 + 0xE8) + 0x1D);
                v4 = _ZN11MatchEngine13func_0206340cEi(r8, t3);
                if (v4 != 0) {
                    t4 = *(u8 *)(*(u8 * *)(r7 + 0xE8) + 0x1D);
                    v5 = _ZN11MatchEngine13func_0206340cEi(r8, t4);
                    if (v5 == 0) {
                        return 0;
                    }
                }
                v6 = func_02080b90((MatchPlayer *)r7);
                v7 = _ZN11MatchEngine13func_0206de34Ei(r8, v6);
                if (v7 != 0) {
                    if ((*(u16 *)(r7 + 0xF0) & 0x80) != 0) {
                        arg0 = 1;
                    } else {
                        arg0 = 0;
                    }
                    if (arg0 != 0) {
                        return 1;
                    }
                }
                v8 = func_02080b90((MatchPlayer *)arg2);
                v9 = _ZN11MatchEngine13func_0206de34Ei(r8, v8);
                if (v9 != 0) {
                    if ((*(u16 *)(arg2 + 0xF0) & 0x80) != 0) {
                        arg0 = 1;
                    } else {
                        arg0 = 0;
                    }
                    if (arg0 != 0) {
                        return 0;
                    }
                }
                v10 = _ZN11MatchEngine13func_0207f3e0EP11MatchPlayer((s32)r7);
                v11 = _ZN11MatchEngine13func_0207f3e0EP11MatchPlayer((s32)arg2);
                if (v10 > v11) {
                    return 1;
                } else {
                    v12 = _ZN11MatchEngine13func_0207f3e0EP11MatchPlayer((s32)arg2);
                    v13 = _ZN11MatchEngine13func_0207f3e0EP11MatchPlayer((s32)r7);
                    if (v12 > v13) {
                        return 0;
                    } else {
                        if (r4 != 0) {
                            if ((*(u16 *)(r7 + 0xF0) & 0x80) != 0) {
                                arg0 = 1;
                            } else {
                                arg0 = 0;
                            }
                            if (arg0 != 0) {
                                return 1;
                            }
                        }
                        if (r4 != 0) {
                            if ((*(u16 *)(arg2 + 0xF0) & 0x80) != 0) {
                                arg0 = 1;
                            } else {
                                arg0 = 0;
                            }
                            if (arg0 != 0) {
                                return 0;
                            }
                        }
                        v14 = func_02080b38((s32)r7);
                        if (v14 != 0) {
                            return 0;
                        } else {
                            v15 = func_02080b38((s32)arg2);
                            if (v15 != 0) {
                                return 1;
                            } else {
                                arg1 = (u8 *)*(s16 *)(r7 + 0x94);
                                if (*(s16 *)(arg2 + 0x94) > (s32)arg1) {
                                    return 0;
                                } else {
                                    if (*(s16 *)(arg2 + 0x94) < *(s16 *)(r7 + 0x94)) {
                                        return 1;
                                    } else {
                                        v16 = Random_RandB(0x64);
                                        if ((u32)v16 < (u32)0x32) {
                                            r4 = 0;
                                        } else {
                                            r7 = arg2;
                                            r4 = 1;
                                        }
                                        if (arg3 != 0) {
                                            t5 = ((s16)(*(s16 *)(r7 + 0x94) - 1));
                                            func_02080b00((s32)r7, t5);
                                        }
                                        return r4;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

// (keeps pos out of the side's area (func_02083e7c, 0x6000 larger with wide) when func_0206de54
// holds for the side: just past its end line on body's side of it, and just outside its left or
// right edge, whichever is nearer body (or pos when body is behind the line); FALSE without pos
// or body)
// (nonmatching: 15 words: the two first branches (body past the far line) come out with their store and their side test in each other's order; the ROM shares their side test's tail)
#ifdef NONMATCHING
extern "C" BOOL func_ov087_0217a198(MatchEngine *engine, MatchPoint *pos, MatchPlayerBody *body, int side, u8 wide)
{
    fx32 *area = func_02083e7c(side);
    fx32 x0;
    fx32 x1;
    fx32 y0;
    fx32 margin = 0;
    fx32 y1;
    fx32 x;
    fx32 y;
    BOOL left;

    if (pos == NULL || body == NULL) {
        return FALSE;
    }
    if (!engine->func_0206de54(side)) {
        return TRUE;
    }
    if (wide) {
        margin = 0x6000;
    }
    x0 = area[0] - margin;
    x1 = area[2] + margin;
    y0 = area[1] - margin;
    y1 = area[3] + margin;
    x = pos->x;
    if (x < x0 || x > x1 || (y = pos->y) < y0 || y > y1) {
        return TRUE;
    }
    y = body->pos.y;
    if (side == 0) {
        if (y > y1) {
            left = body->pos.x < (x0 + x1) / 2;
            pos->y = y1 - 1;
        } else if (y > y0) {
            left = body->pos.x < (x0 + x1) / 2;
            pos->y = y0 - 1;
        } else {
            left = x < body->pos.x;
            pos->y = y0 - 1;
        }
    } else {
        if (y < y0) {
            pos->y = y0 + 1;
            left = body->pos.x < (x0 + x1) / 2;
        } else if (y < y1) {
            left = body->pos.x < (x0 + x1) / 2;
            pos->y = y1 + 1;
        } else {
            left = x < body->pos.x;
            pos->y = y1 + 1;
        }
    }
    pos->x = left ? x0 - 1 : x1 + 1;
    return TRUE;
}
#else
extern "C" asm BOOL func_ov087_0217a198(MatchEngine *engine, MatchPoint *pos, MatchPlayerBody *body, int side, u8 wide)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r3
    mov r9, r0
    mov r0, r5
    mov r7, r1
    mov r6, r2
    bl func_02083e7c
    cmp r7, #0
    mov r8, r0
    cmpne r6, #0
    mov r4, #0
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
    mov r0, r9
    mov r1, r5
    bl _ZN11MatchEngine13func_0206de54Ei
    cmp r0, #0
    moveq r0, #1
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
    ldrb r0, [sp, #0x20]
    ldr r1, [r8, #8]
    ldr r3, [r8, #0xc]
    cmp r0, #0
    movne r4, #0x6000
    ldmia r8, {r0, r2}
    ldr r8, [r7]
    sub r0, r0, r4
    cmp r8, r0
    add r1, r1, r4
    sub r2, r2, r4
    add r3, r3, r4
    blt @L_0217a234
    cmp r8, r1
    bgt @L_0217a234
    ldr r4, [r7, #4]
    cmp r4, r2
    blt @L_0217a234
    cmp r4, r3
    ble @L_0217a23c
@L_0217a234:
    mov r0, #1
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
@L_0217a23c:
    cmp r5, #0
    ldr r4, [r6, #4]
    bne @L_0217a2a8
    cmp r4, r3
    ble @L_0217a270
    sub r4, r3, #1
    add r2, r0, r1
    str r4, [r7, #4]
    ldr r3, [r6]
    add r2, r2, r2, lsr #31
    mov r4, #1
    cmp r3, r2, asr #1
    b @L_0217a2cc
@L_0217a270:
    cmp r4, r2
    ble @L_0217a298
    add r3, r0, r1
    ldr r4, [r6]
    add r3, r3, r3, lsr #31
    cmp r4, r3, asr #1
    movlt r4, #1
@L_0217a28c:
    movge r4, #0
    sub r2, r2, #1
    b @L_0217a308
@L_0217a298:
    ldr r3, [r6]
    mov r4, #1
    cmp r8, r3
    b @L_0217a28c
@L_0217a2a8:
    cmp r4, r2
    bge @L_0217a2d4
    add r3, r0, r1
    add r5, r2, #1
    ldr r4, [r6]
    add r2, r3, r3, lsr #31
    cmp r4, r2, asr #1
    str r5, [r7, #4]
    movlt r4, #1
@L_0217a2cc:
    movge r4, #0
    b @L_0217a30c
@L_0217a2d4:
    cmp r4, r3
    bge @L_0217a2f4
    add r2, r0, r1
    ldr r4, [r6]
    add r2, r2, r2, lsr #31
    cmp r4, r2, asr #1
    movlt r4, #1
    b @L_0217a300
@L_0217a2f4:
    ldr r2, [r6]
    mov r4, #1
    cmp r8, r2
@L_0217a300:
    movge r4, #0
    add r2, r3, #1
@L_0217a308:
    str r2, [r7, #4]
@L_0217a30c:
    sub r0, r0, #1
    cmp r4, #0
    addeq r0, r1, #1
    str r0, [r7]
    mov r0, #1
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
#endif

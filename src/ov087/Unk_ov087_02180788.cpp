#include "ov087/Unk_ov087_02180788.hpp"
#include "match/MatchEngine.hpp"
#include "match/MatchBallPhysics.hpp"
#include "nitro/math.h"

extern "C" int func_ov087_02180788(MatchEngine *engine, MatchPlayer *player, int a);
extern "C" s32 func_ov087_02180808(...);
extern "C" s32 func_ov087_02180928(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern "C" void func_ov087_0218099c(void);
extern "C" void func_ov087_02180ae0(s32 arg0);
extern "C" s32 func_ov087_02180b78(s32 arg0, s32 arg1);
extern "C" MatchPlayer *func_ov087_02180be0(MatchEngine *engine, int team, fx32 x, fx32 y);
extern "C" void func_ov087_02180cbc(MatchEngine *engine, int team, int exclude);
extern "C" void func_ov087_02180d64(MatchEngine *engine, int team, int exclude);
extern "C" void func_ov087_02180e38(MatchEngine *engine, int kind);
extern "C" void func_ov087_02180ea8(MatchEngine *engine, MatchPlayer *player, fx32 speed, int kind);
extern "C" void func_ov087_02181214(void);
extern "C" BOOL func_ov087_02181368(MatchEngine *engine, MatchPlayer *player, int a, MatchPoint *move);
extern "C" s32 func_ov087_021815e4(s32 arg0);
extern "C" int func_ov087_02181658(MatchEngine *engine, int team, int n);
extern "C" s32 func_ov087_02181680(s32 arg0, s32 arg1);
extern "C" u8 *func_ov087_021816c0(void);
extern "C" u8 *func_ov087_021816dc(void);
extern "C" void func_ov087_021816f8(MatchEngine *engine, int a);
extern "C" s32 func_ov087_0218177c(...);
extern "C" BOOL func_ov087_02181a34(MatchEngine *engine, int a);
extern "C" void func_ov087_02181b10(MatchEngine *engine, int team, BOOL skip);
extern "C" void func_ov087_02181c08(MatchEngine *engine);
extern "C" s32 func_ov087_02181cbc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" s32 func_ov087_02181cf8(s32 arg0, s32 arg1);
extern "C" s32 func_ov087_02181d0c(s32 arg0, s32 arg1);
extern "C" void func_ov087_02181d4c(void);
extern "C" void func_ov087_02181e68(u8 *arg0);
extern "C" void func_ov087_02181e78(s32 arg0, s32 arg1, u16 arg2, s32 arg3, u8 arg4, u8 arg5);
extern "C" s32 func_ov087_02181ef4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void func_ov087_02181f20(void);
extern "C" s32 func_ov087_0218208c(void);
extern "C" s32 func_ov087_021820a8(void);
extern "C" void func_ov087_021820c4(void);
extern "C" s32 func_ov087_02182220(u8 *arg0);
extern "C" s32 func_ov087_02182234(u8 *arg0);
extern "C" s32 func_ov087_02182248(u8 *arg0, s32 arg1);
extern "C" s32 func_ov087_0218225c(s32 arg0);
extern "C" s32 func_ov087_02182270(s32 arg0);
extern "C" void func_ov087_02182280(MatchEngine *engine, MatchPlayer *player);

extern "C" void *g3DFieldSprite;
extern "C" char data_020c4de0[];
extern "C" char data_020c4f3c[];
extern "C" char data_020c4f40[];
extern "C" char data_020c6cac[];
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
extern "C" void func_01ffbc80(void);
extern "C" void func_01ffbcc8(MatchEngine *self, MatchPlayer *player);
extern "C" void func_01ffe4b4(void);
extern "C" BOOL func_01ffecec(MatchEngine *engine, fx32 y, fx32 edge, int side);
extern "C" void func_01ffed20(void);
extern "C" void func_01fff13c(void);
extern "C" void func_01fff15c(void);
extern "C" void FX_Atan2Idx(void);
extern "C" void _fflt(void);
extern "C" void _ffix(void);
extern "C" void _fadd(void);
extern "C" void _fsub(void);
extern "C" void func_020802b8(u8 *list);
extern "C" void func_020802cc(u8 *list, int i, u32 id);
extern "C" s32 func_02080b90(...);
extern "C" s32 func_0208130c(...);
extern "C" s32 func_020813a8(...);
extern "C" void func_02083e24(void);
extern "C" u8 func_02083e44(int a);
extern "C" void func_02083e54(void);
extern "C" void func_02083e7c(void);
extern "C" fx32 *func_02083e94(int side);
extern "C" fx32 *func_02083eac(int side);
extern "C" void func_020841d8(void);
extern "C" void func_02084350(void);
extern "C" void func_02084788(void);
extern "C" s32 func_020847d0(...);
extern "C" BOOL func_02084808(fx32 x, fx32 y, fx32 *rect);
extern "C" s32 func_ov001_02128194(...);
extern "C" void Random_RandA(void);
extern "C" s32 func_ov015_02130b14(...);
extern "C" MatchPlayer *func_ov015_02130b94(u32 id);
extern "C" void func_ov015_02130cb8(void);
extern "C" BOOL func_ov015_021317c8(void);
extern "C" void func_ov015_021318a4(void);
extern "C" void func_ov015_02131970(void);
extern "C" int func_ov015_02131994(int index);
extern "C" void func_ov015_021319bc(void);
extern "C" void func_ov015_02131bd0(void);
extern "C" void func_ov015_0213a75c(void *sprite, MatchPlayer *player, int a, int dir, int b);
extern "C" void func_ov087_02176390(void);
extern "C" void func_ov087_021763b4(void);
extern "C" s32 func_ov087_0217cd3c(...);
extern "C" s32 func_ov087_0217f854(...);
extern "C" void func_ov087_0217ff14(void);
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

extern "C" asm s32 func_ov087_02180808(...)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r5, r2
    mov r7, r0
    mov r0, r5
    mov r6, r1
    mov r4, r3
    mov r8, #0
    bl func_020847d0
    cmp r0, #0
    addeq sp, sp, #8
    moveq r0, r8
    ldmeqia sp!, {r4, r5, r6, r7, r8, pc}
    cmp r6, #0
    addeq sp, sp, #8
    moveq r0, r8
    ldmeqia sp!, {r4, r5, r6, r7, r8, pc}
    mov r0, r6
    bl func_02080b90
    mov r1, r0
    mov r0, r7
    mov r2, r5
    mov r3, r8
    bl _ZN11MatchEngine13func_020685a8Eiii
    cmp r0, #0
    mov r0, r7
    mov r1, r6
    beq @L_02180880
    bl func_01ffbc80
    b @L_02180884
@L_02180880:
    bl func_01ffbcc8
@L_02180884:
    ldr r0, [r6, #0xec]
    cmp r0, #0
    beq @L_021808a8
    strb r8, [r0, #0x84]
    ldr r0, [r6, #0xec]
    sub r1, r8, #1
    strb r8, [r0, #0x85]
    ldr r0, [r6, #0xec]
    strh r1, [r0, #0x86]
@L_021808a8:
    ldrh r2, [r6, #0xf0]
    mov r0, r6
    mov r1, r5
    orr r3, r2, #8
    mov r2, #0
    strh r3, [r6, #0xf0]
    bl func_020813a8
    ldr r1, [sp, #0x20]
    mov r0, r4
    bl func_02084350
    cmp r0, #0
    beq @L_021808ec
    ldr r0, [r6, #0xe8]
    cmp r0, #0
    strne r4, [r0]
    ldrne r1, [sp, #0x20]
    b @L_02180914
@L_021808ec:
    add r2, sp, #0
    mov r0, r7
    mov r1, r6
    mov r3, #1
    bl _ZN11MatchEngine13func_02078664EP11MatchPlayerP10MatchPointi
    ldr r1, [r6, #0xe8]
    cmp r1, #0
    ldrne r0, [sp]
    strne r0, [r1]
    ldrne r1, [sp, #4]
@L_02180914:
    ldrne r0, [r6, #0xe8]
    strne r1, [r0, #4]
    mov r0, #1
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, pc}
}

extern "C" s32 func_ov087_02180928(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 v1;
    if (arg1 == 0) {
        return 0;
    } else {
        func_020813a8(arg1, arg2, 0);
        v1 = func_020847d0(arg2);
        if (v1 != 0) {
            func_ov087_02180808(arg0, arg1, arg2, arg3, arg4);
        } else {
            func_ov087_02180788((MatchEngine *)arg0, (MatchPlayer *)arg1, arg2);
        }
        return 1;
    }
}

extern "C" asm void func_ov087_0218099c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x14
    mov r5, r1
    mov r7, r2
    mov r9, #0
    mov r8, r0
    mov r6, r3
    mov r0, r5
    mov r1, r7
    mov r2, r9
    bl func_ov015_02130cb8
    mov r4, r0
    mov r0, r5
    mov r1, r6
    mov r2, r9
    bl func_ov015_02130cb8
    mov r5, r0
    add r0, sp, #0xc
    bl func_020841d8
    add r0, sp, #4
    bl func_020841d8
    cmp r4, #0
    beq @L_02180a20
    ldrh r0, [r4, #0xf0]
    tst r0, #8
    movne r9, #1
    cmp r9, #0
    ldrne r1, [r4, #0xe8]
    cmpne r1, #0
    ldrne r0, [r1]
    strne r0, [sp, #0xc]
    ldrne r0, [r1, #4]
    strne r0, [sp, #0x10]
@L_02180a20:
    cmp r5, #0
    beq @L_02180a54
    ldrh r0, [r5, #0xf0]
    tst r0, #8
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    ldrne r1, [r5, #0xe8]
    cmpne r1, #0
    ldrne r0, [r1]
    strne r0, [sp, #4]
    ldrne r0, [r1, #4]
    strne r0, [sp, #8]
@L_02180a54:
    cmp r4, #0
    cmpeq r5, #0
    addeq sp, sp, #0x14
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, pc}
    cmp r4, #0
    beq @L_02180a8c
    ldr r1, [sp, #8]
    mov r0, r8
    str r1, [sp]
    ldr r3, [sp, #4]
    mov r1, r4
    mov r2, r6
    bl func_ov087_02180928
@L_02180a8c:
    cmp r5, #0
    beq @L_02180ab0
    ldr r1, [sp, #0x10]
    mov r0, r8
    str r1, [sp]
    ldr r3, [sp, #0xc]
    mov r1, r5
    mov r2, r7
    bl func_ov087_02180928
@L_02180ab0:
    mov r0, r8
    bl _ZN11MatchEngine13func_02079d1cEv
    mov r0, r8
    bl func_ov087_02180ae0
    mov r4, #1
    mov r0, r8
    mov r1, r4
    mov r2, #0
    bl _ZN11MatchEngine13func_0206ad94Eii
    mov r0, r4
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, r9, pc}
}

static inline s32 b02180ae0(u8 *e) { return (*(u16 *)(e + 0xF0) & 8) ? 1 : 0; }
extern "C" void func_ov087_02180ae0(s32 arg0)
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

extern "C" asm void func_ov087_02181214(void)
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

extern "C" s32 func_ov087_021815e4(s32 arg0)
{
    s32 r4;
    s32 r5;
    s32 r6;
    s32 v0;
    s32 v3;
    s32 v6;
    v0 = _ZN11MatchEngine13func_0206bfa8Ev(arg0);
    func_ov087_0218177c(arg0, v0, 0);
    func_ov087_0218177c(arg0, v0, 1);
    r4 = 0;
    r5 = v0;
    r6 = arg0;
    do {
        v3 = func_ov087_02181a34((MatchEngine *)r6, r5);
        if (v3 == 0)
            break;
        r4 = (r4 + 1);
    } while (r4 < 4);
    func_ov087_021816f8((MatchEngine *)r6, r5);
    _ZN11MatchEngine13func_020630d8Ev(r6);
    v6 = func_ov087_0217cd3c(r6);
    return v6;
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

extern "C" s32 func_ov087_02181680(s32 arg0, s32 arg1)
{
    s32 v0;
    s32 v1;
    s32 v2;
    if (arg1 == 0)
        return 0;
    v0 = func_02080b90(arg1, arg1);
    v1 = func_0208130c(arg1, 0);
    v2 = func_ov087_02181658((MatchEngine *)arg0, v0, v1);
    return v2;
}

extern "C" u8 *func_ov087_021816c0(void)
{
    return (u8 *)data_020c6cac + ((s32 (*)(void))func_ov087_02181658)() * 0x88;
}

extern "C" u8 *func_ov087_021816dc(void)
{
    return (u8 *)data_020c6cac + ((s32 (*)(void))func_ov087_02181680)() * 0x88;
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

extern "C" asm s32 func_ov087_0218177c(...)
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

extern "C" s32 func_ov087_02181cbc(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 r4;
    s32 r5;
    s32 v0 = _ZN10MatchRules13func_0206ef60Ev((arg0 + 0x22C), arg1, arg2, arg3);
    r4 = arg1;
    r5 = arg0;
    if (v0 != 0) {
        s32 v1 = _ZN10MatchRules13func_0206ef20Ei((r5 + 0x22C), r4);
        if (v1 != 0)
            return 1;
    }
    return 0;
}

extern "C" s32 func_ov087_02181cf8(s32 arg0, s32 arg1)
{
    return (*(u8 *)(((u8 *)(arg0 + arg1)) + 0x238) == 0 ? 0xB : *(u8 *)(((u8 *)(arg0 + arg1)) + 0x238));
}

extern "C" s32 func_ov087_02181d0c(s32 arg0, s32 arg1)
{
    u8 *r2;
    r2 = (u8 *)(arg0 + arg1);
    arg1 = *(u8 *)(((u8 *)((arg0 + arg1) + 0x11000)) + 0x892);
    if (arg1 == 0) {
        return 1;
    } else {
        if (*(u8 *)(((u8 *)(arg0 + 0x11000)) + 0x89E) != 0) {
            return 1;
        } else {
            arg0 = *(u8 *)(r2 + 0x238);
            if ((u32)arg1 >= (u32)arg0) {
                arg1 = arg0;
            }
            return arg1;
        }
    }
}

extern "C" asm void func_ov087_02181d4c(void)
{
    stmdb sp!, {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r4, r1
    bl _ZN11MatchEngine13func_0206bfa8Ev
    mov r0, r5
    bl _ZN11MatchEngine13func_02079d1cEv
    mov r0, r5
    mov r1, r4
    bl _ZN11MatchEngine13func_0207ad74Ei
    mov r7, r0
    mov r0, r5
    mov r1, r4
    bl _ZN11MatchEngine13func_0207acf0Ei
    mov r6, r0
    mov r0, r5
    mov r1, r4
    bl func_ov087_02181cf8
    add r1, r7, r6
    cmp r1, r0
    movgt r0, #1
    ldmgtia sp!, {r3, r4, r5, r6, r7, pc}
    mov r0, r5
    mov r1, r4
    bl _ZN11MatchEngine13func_0207ad74Ei
    mov r7, r0
    mov r0, r5
    mov r1, r4
    bl _ZN11MatchEngine13func_0207acf0Ei
    mov r6, r0
    mov r0, r5
    mov r1, r4
    bl func_ov087_02181d0c
    add r1, r7, r6
    cmp r1, r0
    movlt r0, #2
    ldmltia sp!, {r3, r4, r5, r6, r7, pc}
    mov r0, r5
    mov r1, r4
    bl _ZN11MatchEngine13func_0206b4a8Ei
    mov r1, r0
    mov r0, r5
    bl func_ov087_02181cbc
    cmp r0, #0
    beq @L_02181e14
    mov r0, r5
    mov r1, r4
    bl _ZN11MatchEngine13func_0206c064Ei
    cmp r0, #0
    moveq r0, #4
    ldmeqia sp!, {r3, r4, r5, r6, r7, pc}
@L_02181e14:
    add r6, r5, r4, lsl #5
    mov r7, #0xc
    mov r4, #0
@L_02181e20:
    add r0, r6, r7, lsl #1
    add r0, r0, #0x11800
    ldrh r0, [r0]
    mov r1, r4
    bl func_ov015_02130b14
    cmp r0, #0
    beq @L_02181e48
    mov r1, r4
    bl func_0208130c
    bl func_020847d0
@L_02181e48:
    add r7, r7, #1
    cmp r7, #0x10
    ble @L_02181e20
    add r0, r5, #0x11000
    mvn r1, #0
    strb r1, [r0, #0x8a9]
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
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

extern "C" asm void func_ov087_02181f20(void)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r5, r0
    ldrb r2, [r5, #0x231]
    mov r6, #0
    mov r4, r1
    mov r7, r6
    cmp r2, #6
    addls pc, pc, r2, lsl #2
    b @L_02182078
    b @L_02182078
    b @L_02182038
    b @L_02182030
    b @L_02182000
    b @L_02181f60
    b @L_02181f60
    b @L_02182058
@L_02181f60:
    bl _ZN11MatchEngine13func_0206b4a8Ei
    ldrb r1, [r5, #0x231]
    mov r10, r0
    cmp r1, #4
    bne @L_02181f7c
    bl func_02083e24
    mov r10, r0
@L_02181f7c:
    mov r9, #1
    mov r11, #0
    mov r6, r9
    b @L_02181fe8
@L_02181f8c:
    mov r0, r5
    mov r1, r4
    mov r2, r9
    bl func_ov087_021816c0
    movs r8, r0
    beq @L_02181fe4
    ldrb r0, [r8]
    cmp r0, #0
    movne r0, r6
    moveq r0, r11
    cmp r0, #0
    beq @L_02181fe4
    cmp r7, #0
    moveq r7, r8
    beq @L_02181fe4
    ldr r1, [r8, #0xc]
    ldr r2, [r7, #0xc]
    mov r0, r5
    mov r3, r10
    bl func_01ffecec
    cmp r0, #0
    movne r7, r8
@L_02181fe4:
    add r9, r9, #1
@L_02181fe8:
    cmp r9, #0xb
    ble @L_02181f8c
    cmp r7, #0
    beq @L_02182078
    ldr r0, [r7, #8]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02182000:
    mov r4, #1
    mov r2, r4
    bl func_ov087_021816c0
    movs r7, r0
    beq @L_02182078
    ldrb r0, [r7]
    cmp r0, #0
    moveq r4, r6
    cmp r4, #0
    beq @L_02182078
    ldr r0, [r7, #8]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02182030:
    bl func_ov087_0218208c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02182038:
    bl _ZN11MatchEngine13func_0206b4a8Ei
    cmp r4, #0
    moveq r6, #1
    mov r1, r0
    mov r0, r5
    mov r2, r6
    bl func_ov087_02176390
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02182058:
    mov r0, r4
    bl func_02083e44
    mov r1, r0
    mov r0, r5
    bl _ZN11MatchEngine13func_0206b4a8Ei
    ldr r1, =data_020c4f3c
    ldr r0, [r1, r0, lsl #3]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02182078:
    ldr r0, =data_020c4de0
    ldr r0, [r0, #0xd4]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}

extern "C" s32 func_ov087_0218208c(void)
{
    return ((*(s32 *)(data_020c4de0 + 0xDC) + *(s32 *)(data_020c4de0 + 0xE4)) >> 1);
}

extern "C" s32 func_ov087_021820a8(void)
{
    return ((*(s32 *)(data_020c4de0 + 0xE0) + *(s32 *)(data_020c4de0 + 0xE8)) >> 1);
}

extern "C" asm void func_ov087_021820c4(void)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r5, r0
    ldrb r2, [r5, #0x231]
    mov r6, #0
    mov r4, r1
    mov r7, r6
    cmp r2, #6
    addls pc, pc, r2, lsl #2
    b @L_0218220c
    b @L_0218220c
    b @L_021821d8
    b @L_021821d0
    b @L_021821a4
    b @L_02182104
    b @L_02182104
    b @L_021821ec
@L_02182104:
    bl _ZN11MatchEngine13func_0206b4a8Ei
    ldrb r1, [r5, #0x231]
    mov r10, r0
    cmp r1, #4
    bne @L_02182120
    bl func_02083e24
    mov r10, r0
@L_02182120:
    mov r9, #1
    mov r11, #0
    mov r6, r9
    b @L_0218218c
@L_02182130:
    mov r0, r5
    mov r1, r4
    mov r2, r9
    bl func_ov087_021816c0
    movs r8, r0
    beq @L_02182188
    ldrb r0, [r8]
    cmp r0, #0
    movne r0, r6
    moveq r0, r11
    cmp r0, #0
    beq @L_02182188
    cmp r7, #0
    moveq r7, r8
    beq @L_02182188
    ldr r1, [r8, #0xc]
    ldr r2, [r7, #0xc]
    mov r0, r5
    mov r3, r10
    bl func_01ffecec
    cmp r0, #0
    movne r7, r8
@L_02182188:
    add r9, r9, #1
@L_0218218c:
    cmp r9, #0xb
    ble @L_02182130
    cmp r7, #0
    beq @L_0218220c
    ldr r0, [r7, #0xc]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021821a4:
    mov r4, #1
    mov r2, r4
    bl func_ov087_021816c0
    mov r7, r0
    ldrb r0, [r7]
    cmp r0, #0
    moveq r4, r6
    cmp r4, #0
    beq @L_0218220c
    ldr r0, [r7, #0xc]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021821d0:
    bl func_ov087_021820a8
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021821d8:
    bl _ZN11MatchEngine13func_0206b4a8Ei
    mov r1, r0
    mov r0, r5
    bl func_ov087_021763b4
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021821ec:
    mov r0, r4
    bl func_02083e44
    mov r1, r0
    mov r0, r5
    bl _ZN11MatchEngine13func_0206b4a8Ei
    ldr r1, =data_020c4f40
    ldr r0, [r1, r0, lsl #3]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0218220c:
    ldr r0, =data_020c4de0
    ldr r0, [r0, #0xd8]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}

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

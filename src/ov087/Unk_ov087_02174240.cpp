#include "ov087/Unk_ov087_02174240.hpp"
#include "match/MatchEngine.hpp"
#include "match/MatchBallPhysics.hpp"
#include "nitro/math.h"
#include "nitro/mi.h"
#include "match/UnkClass_0208351c.hpp"

extern "C" void func_ov087_02174240(MatchEngine *engine, int team);
extern "C" BOOL func_ov087_02174338(MatchEngine *engine, MatchPlayer **winner, MatchPlayer **loser, MatchPlayer *a, MatchPlayer *b, int index);
extern "C" int func_ov087_0217450c(MatchEngine *engine, MatchPlayer *a, MatchPlayer *b, int *out);
extern "C" BOOL func_ov087_021748a4(MatchEngine *engine, MatchPlayer *player, int kind, int dir, u8 kicked, u8 setPiece);
extern "C" BOOL func_ov087_02174aec(MatchEngine *engine, MatchPlayer *player, int kind, int lastTeam);
extern "C" s32 func_ov087_02174d74(s32 arg0);
extern "C" BOOL func_ov087_02174d98(s32 arg0, u8 *arg1);
extern "C" void func_ov087_02174dc4(MatchEngine *engine, BOOL start);
extern "C" void func_ov087_021750e0(MatchEngine *engine);
extern "C" s32 func_ov087_0217521c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern "C" void func_ov087_021752b0(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3);
extern "C" BOOL func_ov087_021752ec(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out, u8 *onBall);
extern "C" BOOL func_ov087_021754d8(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out, u8 *onBall);
extern "C" BOOL func_ov087_02175678(MatchEngine *engine, MatchPlayer *player, MatchBall *b, MatchPlayerBody *body, MatchPoint *out, u8 *onBall);
extern "C" BOOL func_ov087_02175b94(MatchEngine *engine, MatchPlayer *player, MatchPlayerBody *body, MatchPoint *out, u8 *onBall);
extern "C" fx32 func_ov087_02175e28(MatchEngine *engine, MatchPlayer *player, fx32 a, fx32 b);
extern "C" BOOL func_ov087_02176074(MatchEngine *engine, MatchPlayer *player, MatchPlayerBody *body, MatchPoint *out, u8 *onBall);
extern "C" s32 func_ov087_02176390(u8 *arg0, s32 arg1, s32 arg2);
extern "C" s32 func_ov087_021763b4(s32 arg0, s32 arg1);
extern "C" fx32 func_ov087_021763d0(MatchEngine *engine, MatchPlayer *player, fx32 a, fx32 b);
extern "C" BOOL func_ov087_02176590(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out, u8 *onBall);
extern "C" void func_ov087_02176714(MatchEngine *engine, MatchPlayer *player, MatchPoint *out);
extern "C" void func_ov087_021769f8(MatchEngine *engine, MatchPlayer *player, MatchPoint *out, u32 flags);
extern "C" BOOL func_ov087_02176efc(MatchEngine *engine, MatchPoint *out, MatchBall *ball, BOOL corner);

extern "C" u8 *data_020c4824;
extern "C" MatchArea data_020c4de0;     // (the field)
extern "C" fx32 data_020c4ebc[4];     // (the field's rectangle)
extern "C" char data_020c4ecc[];
extern "C" char data_020c4edc[];
extern "C" char data_020c4eec[];
extern "C" char data_020c4efc[];
extern "C" char data_020f98a0[];


extern "C" void _ZN11MatchEngine13func_02078ff4EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02063550EP11MatchPlayertihi(void);
extern "C" void _ZN11MatchEngine13func_02067014EP11MatchPlayerii(void);
extern "C" void _ZN11MatchEngine13func_0206707cEii(void);
extern "C" void _ZN11MatchEngine13func_020671e4EiP16UnkSpot_020671e4S1_P15MatchPlayerBody(void);
extern "C" void _ZN11MatchEngine13func_02067e00EP11MatchPlayerP10MatchPointPim(void);
extern "C" void _ZN11MatchEngine13func_02068028EP11MatchPlayerP10MatchPointil(void);
extern "C" void _ZN11MatchEngine13func_020684f0Eiii(void);
extern "C" void _ZN11MatchEngine13func_02068548Eii(void);
extern "C" void _ZN11MatchEngine13func_02068590Eii(void);
extern "C" void _ZN11MatchEngine13func_02069344Eiiiihi(void);
extern "C" void _ZN11MatchEngine13func_02069394EP11MatchPlayerPhiihS1_(void);
extern "C" void _ZN11MatchEngine13func_0206a590ElllP11MatchPlayeri(void);
extern "C" void _ZN11MatchEngine13func_0206a648ElllP11MatchPlayeri(void);
extern "C" void _ZN11MatchEngine13func_0206aa30Ei(void);
extern "C" void _ZN11MatchEngine13func_0206ac44Ev(void);
extern "C" void _ZN11MatchEngine13func_0206ace8Ev(void);
extern "C" void _ZN11MatchEngine13func_0206ad94Eii(void);
extern "C" void _ZN11MatchEngine13func_0206b47cEi(void);
extern "C" void _ZN11MatchEngine13func_0206b4a8Ei(void);
extern "C" void _ZN11MatchEngine13func_0206b4ccEi(void);
extern "C" void _ZN11MatchEngine13func_0206bfa8Ev(void);
extern "C" void _ZN11MatchEngine13func_0206bfecEv(void);
extern "C" s32 _ZN11MatchEngine13func_0206bff4Ei(...);
extern "C" s32 _ZN11MatchEngine13func_0206c004Eh(...);
extern "C" void _ZN11MatchEngine13func_0206c024EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0206c064Ei(void);
extern "C" void _ZN11MatchEngine13func_0206c110Ev(void);
extern "C" void _ZN11MatchEngine13func_0206c180Ei(void);
extern "C" void _ZN11MatchEngine13func_0206c644Ev(void);
extern "C" void _ZN11MatchEngine13func_0206c688Ev(void);
extern "C" void _ZN11MatchEngine13func_0206c834Ev(void);
extern "C" void _ZN11MatchEngine13func_0206de34Ei(void);
extern "C" void _ZN11MatchEngine13func_0206de54Ei(void);
extern "C" void _ZN11MatchEngine13func_0206dedcEv(void);
extern "C" void _ZN11MatchEngine13func_0206deecEv(void);
extern "C" void _ZN11MatchEngine13func_0206df08Ev(void);
extern "C" void _ZN11MatchEngine13func_0206e018Eiii(void);
extern "C" void _ZN11MatchEngine13func_0206e100Eiiii(void);
extern "C" void _ZN11MatchEngine13func_0206e1c4Ei(void);
extern "C" void _ZN11MatchEngine13func_0206ffe0EP11MatchPlayerllll(void);
extern "C" void _ZN11MatchEngine13func_020739ccEi(void);
extern "C" void _ZN11MatchEngine13func_0207620cEv(void);
extern "C" void _ZN11MatchEngine13func_02076318Eiii(void);
extern "C" void _ZN11MatchEngine13func_02078664EP11MatchPlayerP10MatchPointi(void);
extern "C" void _ZN11MatchEngine13func_02078800Eiii(void);
extern "C" void _ZN11MatchEngine13func_02078f14EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02078f8cEP11MatchPlayer(void);
extern "C" s32 _ZN11MatchEngine13func_02078fa4EP11MatchPlayer(...);
extern "C" void _ZN11MatchEngine13func_02079d1cEv(void);
extern "C" void _ZN11MatchEngine13func_0207c478EP11MatchPlayeriii(void);
extern "C" void _ZN11MatchEngine13func_0207f3e0EP11MatchPlayer(void);
extern "C" void func_020836b4(fx32 *segment, fx32 length);
extern "C" void _ZN17UnkClass_0208351c13func_02083750Eii(void);
extern "C" void _ZN17UnkClass_0208351c13func_020838d0EPlS0_P10MatchPoint(void);
extern "C" void func_01ff852c(MatchEngine *engine, MatchPlayer *player, int a);
extern "C" void func_01ff85cc(MatchEngine *engine);
extern "C" int func_01ff8ca4(MatchEngine *self, int team, int a, int b, int c, int d);
extern "C" void func_01ff9630(MatchEngine *engine);
extern "C" BOOL func_01ff9684(MatchEngine *engine);
extern "C" s8 func_01ffb73c(MatchEngine *engine);
extern "C" fx32 func_01ffe4b4(MatchEngine *engine, int a, int b);
extern "C" BOOL func_01ffecec(MatchEngine *engine, fx32 y, fx32 edge, int side);
extern "C" BOOL func_01ffed20(MatchEngine *engine, MatchPlayer *player, fx32 line);
extern "C" s32 func_01ffed54(...);
extern "C" fx32 func_01fff15c(MatchEngine *engine, MatchPlayerBody *body, MatchPoint *point);
extern "C" fx32 func_01fff184(MatchEngine *engine, fx32 x, fx32 y);
extern "C" fx32 func_01fff198(MatchEngine *engine, fx32 x0, fx32 y0, fx32 x1, fx32 y1);
extern "C" void func_01fff308(MatchEngine *engine);
extern "C" BOOL func_01fff37c(MatchEngine *engine, MatchPlayer *player);
extern "C" u16 FX_Atan2Idx(fx32 y, fx32 x);
extern "C" void _fflt(void);
extern "C" void _ffix(void);
extern "C" void _fadd(void);
extern "C" void _fsub(void);
extern "C" BOOL func_02080b38(MatchPlayer *player);
extern "C" int func_02080b90(MatchPlayer *player);
extern "C" u8 func_020812f4(MatchPlayer *player);
extern "C" u8 func_020812fc(MatchPlayer *player);
extern "C" u8 func_02081304(MatchPlayer *player);
extern "C" BOOL func_02083afc(fx32 *a, fx32 *b, MatchPoint *out);
extern "C" int func_02083e34(MatchPlayer *player);
extern "C" int func_02083e54(MatchPlayer *player);
extern "C" fx32 *func_02083e64(int side);
extern "C" fx32 *func_02083e7c(int side);     // (the side's area: x0, y0, x1, y1)
extern "C" u16 func_020840b4(MatchPoint *a, MatchPoint *b);
extern "C" void func_020841d8(MatchPoint *point);
extern "C" BOOL func_020841e8(fx32 x, fx32 y, int angle, fx32 *segment);
extern "C" BOOL func_02084350(fx32 x, fx32 y);
extern "C" BOOL func_02084428(void *area, fx32 x, fx32 y);
extern "C" BOOL func_02084470(fx32 *rect, MatchPoint *point);
extern "C" BOOL func_02084788(MatchPoint *point);
extern "C" BOOL func_020847b0(MatchPlayer *player);
extern "C" BOOL func_02084970(fx32 *pos, fx32 *from, fx32 *rect);
extern "C" void func_0208f294(u8 *obj, s32 a, u16 b, u8 c, s32 d);
extern "C" void func_0208f300(u8 *obj, u8 a);
extern "C" void func_ov001_021280bc(MatchEngine *engine, int a);
extern "C" u32 Random_RandB(u32 max);
extern "C" MatchPlayer *func_ov015_02130cb8(int team, int slot, int a);
extern "C" BOOL func_ov015_021317c8(void);
extern "C" BOOL func_ov015_02131854(int a, int b);
extern "C" BOOL func_ov015_021318a4(MatchPlayer *a, MatchPlayer *b);
extern "C" int func_ov015_02131970(MatchPlayer *player);
extern "C" int func_ov015_021319b0(MatchPlayer *player);
extern "C" void func_ov015_0213ffc4(MatchEngine *engine, fx32 x, fx32 y, int kind, int a, int b, int c, int d);
extern "C" BOOL func_ov015_0214079c(MatchEngine *self, fx32 x, fx32 y, int a, int kind, MatchBall *ball, int b);
extern "C" BOOL func_ov015_02140da4(MatchEngine *engine, int a);
extern "C" BOOL func_ov015_02140ee8(MatchEngine *engine, fx32 height);
extern "C" void func_ov015_02140fd0(MatchEngine *engine);
extern "C" void func_ov015_02141874(MatchEngine *engine);
extern "C" BOOL func_ov015_021429b0(MatchEngine *engine, MatchBall *ball);
extern "C" void func_ov015_02142d6c(MatchEngine *engine, MatchPlayer *holder, MatchPlayer *player, MatchBall *ball);
extern "C" void func_ov015_02142ec8(MatchBall *ball, int a);
extern "C" UnkPair_020621b4 *func_ov015_021435e4(MatchEngine *engine);
extern "C" UnkPair_020621b4 *func_ov015_02143664(MatchEngine *engine);
extern "C" BOOL func_ov015_021443c0(UnkPair_020621b4 *pair);
extern "C" BOOL func_ov087_021772d4(MatchEngine *engine, MatchPoint *out);
extern "C" BOOL func_ov087_021773b4(MatchEngine *engine, fx32 *segment, fx32 x, fx32 y, MatchPoint *out);
extern "C" BOOL func_ov087_02177634(MatchEngine *engine, MatchBall *ball, MatchPlayer *player, MatchPoint *out, fx32 *dist, u8 clamp);
extern "C" BOOL func_ov087_0217822c(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out);
extern "C" BOOL func_ov087_0217877c(MatchEngine *engine, MatchPlayer *player, MatchPoint *out, MatchPoint *center, u32 flags, fx32 radius);
extern "C" void func_ov087_0217a198(MatchEngine *engine, MatchPoint *pos, MatchPlayerBody *body, int side, int a);
extern "C" BOOL func_ov087_0217a324(MatchEngine *engine, int kind, MatchPlayer *player);
extern "C" void func_ov087_0217c3e8(MatchEngine *engine);
extern "C" void func_ov087_0217c488(MatchEngine *engine);
extern "C" void func_ov087_0217c4e0(MatchEngine *engine, u16 a, u16 b);
extern "C" void func_ov087_0217c4e4(MatchEngine *engine);
extern "C" void func_ov087_0217c540(MatchEngine *engine);
extern "C" int func_ov087_0217d034(MatchEngine *engine, int index, fx32 x, fx32 y, int *out, int n, int index2);
extern "C" BOOL func_ov087_0217d29c(MatchEngine *engine, MatchPoint *pos, MatchPlayer *self, int flags, fx32 range);
extern "C" void func_ov087_0217e68c(MatchEngine *engine);

// (for each of the team's players 1 to 11 that func_0206e100 lets through: func_0207c478 with its
// func_020812f4/fc/04 values, one of them replaced by func_0206e018 (kind 2 with func_0206deec,
// 3 with func_0206df08, else 1))
extern "C" void func_ov087_02174240(MatchEngine *engine, int team)
{
    int i;
    MatchPlayer *player;
    int a;
    int b;
    int c;

    engine->func_0206b4a8(team);
    for (i = 1; i <= 11; i++) {
        player = func_ov015_02130cb8(team, i, 0);
        if (player == NULL) {
            continue;
        }
        a = func_020812f4(player);
        b = func_020812fc(player);
        c = func_02081304(player);
        if (engine->func_0206e100(team, i, FALSE, 0)) {
            continue;
        }
        if (engine->func_0206deec()) {
            b = engine->func_0206e018(team, TRUE, 2);
        } else if (engine->func_0206df08()) {
            c = engine->func_0206e018(team, TRUE, 3);
        } else {
            a = engine->func_0206e018(team, TRUE, 1);
        }
        engine->func_0207c478(player, a, b, c);
    }
}

// (which of a and b wins a contest with the player of that index: the one there is (not
// func_02080b38), else the one with flag 0x80 on a team func_0206de34 takes, else the higher
// func_0207f3e0, else the higher func_02078800 (TRUE when func_ov015_021318a4 pairs it with the
// player), b on a tie; FALSE without either)
extern "C" BOOL func_ov087_02174338(MatchEngine *engine, MatchPlayer **winner, MatchPlayer **loser, MatchPlayer *a, MatchPlayer *b, int index)
{
    MatchPlayer *player = func_ov015_02130ae8(index);
    int value;

    if ((a == NULL || func_02080b38(a)) && (b == NULL || func_02080b38(b))) {
        return FALSE;
    }
    if (a == NULL || func_02080b38(a)) {
        *winner = b;
        *loser = a;
    } else if (b == NULL || func_02080b38(b)) {
        *winner = a;
        *loser = b;
    } else if (engine->func_0206de34(func_02080b90(a)) && MatchPlayer_HasFlag(a, 0x80)) {
        *winner = a;
        *loser = b;
    } else if (engine->func_0206de34(func_02080b90(b)) && MatchPlayer_HasFlag(b, 0x80)) {
        *winner = b;
        *loser = a;
    } else if (MatchEngine::func_0207f3e0(a) > MatchEngine::func_0207f3e0(b)) {
        *winner = a;
        *loser = b;
    } else if (MatchEngine::func_0207f3e0(b) > MatchEngine::func_0207f3e0(a)) {
        *winner = b;
        *loser = a;
    } else {
        value = engine->func_02078800((int)a, func_ov015_021318a4(a, player) ? TRUE : FALSE, (int)b);
        if (value > engine->func_02078800((int)b, func_ov015_021318a4(b, player) ? TRUE : FALSE, (int)a)) {
            *winner = a;
            *loser = b;
        } else {
            *winner = b;
            *loser = a;
        }
    }
    return TRUE;
}

// (a contest between a and b for the ball (func_ov087_02174338 picks the winner): 9 when neither is
// there or the winner (flag 0x40) may not take it now; a winner without flag 0x80 whose
// func_02069344 is 100 or more takes it at once (counted in unk_11848); else the ball goes where
// func_0206c024 points (half the time, unless func_ov015_02140da4 then ends it: 5) or toward
// func_02067e00's point; out gets the winner's index (-1 for none); 10)
// (nonmatching: won and kind in r8/r9 where the ROM has r9/r8 (10 words; opt_common_subs off gives the reloads of winner))
#ifdef NONMATCHING
#pragma push
#pragma opt_common_subs off
extern "C" int func_ov087_0217450c(MatchEngine *engine, MatchPlayer *a, MatchPlayer *b, int *out)
{
    MatchPlayer *winner;
    MatchPlayer *loser;
    int index;
    BOOL won;
    int kind;
    int value;
    MatchPoint *point;
    MatchPoint target;
    int id;
    MatchBall ball;

    index = data_020c4920.unk_4c;
    won = FALSE;
    if (out != NULL) {
        *out = -1;
    }
    if (!func_ov087_02174338(engine, &winner, &loser, a, b, index)) {
        return 9;
    }
    if (out != NULL) {
        *out = winner->unk_f4;
    }
    if (func_ov015_02140ee8(engine, data_020c4920.height)) {
        kind = 10;
    } else {
        kind = 2;
    }
    value = engine->func_02069344((int)winner, 0, 0xD, 0, 0, (int)loser);
    if (!MatchPlayer_HasFlag(winner, 0x80) && value >= 100) {
        won = TRUE;
        func_01ff8ca4(engine, winner->unk_f4, 0, 1, 1, 0);
        engine->unk_11848[func_02080b90(winner)]++;
    } else {
        if (MatchPlayer_HasFlag(winner, 0x40) && !engine->func_0206c110()) {
            if (out != NULL) {
                *out = -1;
            }
            return 9;
        }
        func_01ff8ca4(engine, winner->unk_f4, 0, 1, 1, 1);
        point = (MatchPoint *)engine->func_0206c024(winner);
        if (func_ov015_02131854(winner->unk_f4, index) && Random_RandB(100) < 50 && !func_02084788(point)) {
            MI_CpuCopy8(&data_020c4920, &ball, sizeof(MatchBall));
            func_ov015_0214079c(engine, point->x, point->y, 0, engine->func_0206bfa8(), &ball, (int)winner);
            if (func_ov015_02140da4(engine, ball.unk_56)) {
                if (loser != NULL) {
                    engine->func_02063550(loser, 0x5A, TRUE, 0, TRUE);
                }
                return 5;
            }
            MIi_CpuCopy32(point, &target, sizeof(MatchPoint));
        } else if (!engine->func_02067e00(winner, &target, &id, 0x404)) {
            engine->func_02068028(winner, &target, 1, 0x6E000);
        }
        func_ov015_0213ffc4(engine, target.x, target.y, kind, engine->func_0206bfa8(), 1, 0, 0x10);
    }
    if (loser != NULL) {
        engine->func_02063550(loser, 0x5A, TRUE, 0, TRUE);
    }
    if (winner != NULL && loser != NULL) {
        UnkRecord_02076168 *record;
        engine->func_02076318(winner->unk_f4, loser->unk_f4, 1);
        record = engine->func_0207620c();
        record->unk_12 |= 1;
        if (won) {
            record->unk_12 |= 2;
        }
        engine->func_0206bff4(6);
        engine->func_0206c004(6);
    }
    if (!won) {
        func_ov015_02142d6c(engine, func_ov015_02130ae8(index), winner, &data_020c4920);
    }
    return 10;
}
#pragma pop
#else
extern "C" asm int func_ov087_0217450c(MatchEngine *engine, MatchPlayer *a, MatchPlayer *b, int *out)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x84
    ldr r5, =data_020c4920
    movs r4, r3
    ldr r7, [r5, #0x4c]
    mov r9, #0
    mov r10, r0
    subne r0, r9, #1
    strne r0, [r4]
    str r2, [sp]
    mov r3, r1
    add r1, sp, #0x20
    add r2, sp, #0x1c
    mov r0, r10
    str r7, [sp, #4]
    bl func_ov087_02174338
    cmp r0, #0
    addeq sp, sp, #0x84
    moveq r0, #9
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r4, #0
    ldrne r0, [sp, #0x20]
    ldr r1, =data_020c4920
    ldrnesh r0, [r0, #0xf4]
    strne r0, [r4]
    ldr r1, [r1, #0x30]
    mov r0, r10
    bl func_ov015_02140ee8
    mov r5, #0
    str r5, [sp]
    str r5, [sp, #4]
    ldr r1, [sp, #0x1c]
    cmp r0, #0
    str r1, [sp, #8]
    mov r8, #0xa
    ldr r1, [sp, #0x20]
    mov r0, r10
    mov r2, r5
    mov r3, #0xd
    moveq r8, #2
    bl _ZN11MatchEngine13func_02069344Eiiiihi
    ldr r1, [sp, #0x20]
    mov r6, #1
    ldrh r1, [r1, #0xf0]
    tst r1, #0x80
    movne r5, #1
    cmp r5, #0
    mov r5, #0
    bne @L_02174620
    cmp r0, #0x64
    blt @L_02174620
    mov r9, r6
    str r9, [sp]
    mov r2, r5
    str r2, [sp, #4]
    ldr r1, [sp, #0x20]
    mov r0, r10
    ldrsh r1, [r1, #0xf4]
    mov r3, r9
    bl func_01ff8ca4
    ldr r0, [sp, #0x20]
    bl func_02080b90
    add r1, r10, #0x48
    add r2, r1, #0x11800
    mov r1, r0, lsl #1
    ldrh r0, [r2, r1]
    add r0, r0, #1
    strh r0, [r2, r1]
    b @L_021747d8
@L_02174620:
    ldr r0, [sp, #0x20]
    ldrh r0, [r0, #0xf0]
    tst r0, #0x40
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02174664
    mov r0, r10
    bl _ZN11MatchEngine13func_0206c110Ev
    cmp r0, #0
    bne @L_02174664
    cmp r4, #0
    mvnne r0, #0
    strne r0, [r4]
    add sp, sp, #0x84
    mov r0, #9
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02174664:
    str r6, [sp]
    str r6, [sp, #4]
    ldr r0, [sp, #0x20]
    mov r2, r5
    ldrsh r1, [r0, #0xf4]
    mov r0, r10
    mov r3, r6
    bl func_01ff8ca4
    ldr r1, [sp, #0x20]
    mov r0, r10
    bl _ZN11MatchEngine13func_0206c024EP11MatchPlayer
    ldr r1, [sp, #0x20]
    mov r4, r0
    ldrsh r0, [r1, #0xf4]
    mov r1, r7
    bl func_ov015_02131854
    cmp r0, #0
    beq @L_0217475c
    mov r0, #0x64
    bl Random_RandB
    cmp r0, #0x32
    bhs @L_0217475c
    mov r0, r4
    bl func_02084788
    cmp r0, #0
    bne @L_0217475c
    add r11, sp, #0x24
    ldr r0, =data_020c4920
    mov r1, r11
    mov r2, #0x60
    bl MI_CpuCopy8
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bfa8Ev
    stmia sp, {r0, r11}
    ldr r1, [sp, #0x20]
    mov r0, r10
    str r1, [sp, #8]
    mov r3, r5
    ldmia r4, {r1, r2}
    bl func_ov015_0214079c
    ldrb r1, [sp, #0x7a]
    mov r0, r10
    bl func_ov015_02140da4
    cmp r0, #0
    beq @L_02174748
    ldr r0, [sp, #0x1c]
    cmp r0, #0
    beq @L_0217473c
    stmia sp, {r5, r6}
    ldr r1, [sp, #0x1c]
    mov r0, r10
    mov r3, r6
    mov r2, #0x5a
    bl _ZN11MatchEngine13func_02063550EP11MatchPlayertihi
@L_0217473c:
    add sp, sp, #0x84
    mov r0, #5
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02174748:
    add r1, sp, #0x14
    mov r0, r4
    mov r2, #8
    bl MIi_CpuCopy32
    b @L_021747a0
@L_0217475c:
    ldr r0, =0x404
    add r4, sp, #0x14
    str r0, [sp]
    ldr r1, [sp, #0x20]
    add r3, sp, #0x10
    mov r0, r10
    mov r2, r4
    bl _ZN11MatchEngine13func_02067e00EP11MatchPlayerP10MatchPointPim
    cmp r0, #0
    bne @L_021747a0
    mov r0, #0x6e000
    str r0, [sp]
    ldr r1, [sp, #0x20]
    mov r0, r10
    mov r2, r4
    mov r3, #1
    bl _ZN11MatchEngine13func_02068028EP11MatchPlayerP10MatchPointil
@L_021747a0:
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bfa8Ev
    str r0, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, #0
    str r0, [sp, #8]
    mov r0, #0x10
    str r0, [sp, #0xc]
    ldr r1, [sp, #0x14]
    ldr r2, [sp, #0x18]
    mov r0, r10
    mov r3, r8
    bl func_ov015_0213ffc4
@L_021747d8:
    ldr r1, [sp, #0x1c]
    mov r0, #0
    cmp r1, #0
    beq @L_02174804
    str r0, [sp]
    mov r3, #1
    str r3, [sp, #4]
    ldr r1, [sp, #0x1c]
    mov r0, r10
    mov r2, #0x5a
    bl _ZN11MatchEngine13func_02063550EP11MatchPlayertihi
@L_02174804:
    ldr r1, [sp, #0x20]
    cmp r1, #0
    ldrne r0, [sp, #0x1c]
    cmpne r0, #0
    beq @L_0217486c
    ldrsh r2, [r0, #0xf4]
    ldrsh r1, [r1, #0xf4]
    mov r0, r10
    mov r3, #1
    bl _ZN11MatchEngine13func_02076318Eiii
    mov r0, r10
    bl _ZN11MatchEngine13func_0207620cEv
    ldrb r1, [r0, #0x12]
    cmp r9, #0
    mov r4, #6
    orr r1, r1, #1
    strb r1, [r0, #0x12]
    ldrneb r1, [r0, #0x12]
    orrne r1, r1, #2
    strneb r1, [r0, #0x12]
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_0206bff4Ei
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_0206c004Eh
@L_0217486c:
    cmp r9, #0
    bne @L_02174890
    mov r0, r7
    bl func_ov015_02130ae8
    mov r1, r0
    ldr r2, [sp, #0x20]
    ldr r3, =data_020c4920
    mov r0, r10
    bl func_ov015_02142d6c
@L_02174890:
    mov r0, #0xa
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (5 to 8; the ROM adds 0xFB as a u8)
static inline BOOL Unk_021748a4_IsKind5to8(u8 kind)
{
    return ((u8)(kind + (u8)-5) <= 3) ? TRUE : FALSE;
}

// (sets the next phase (func_0206bff4 6) and its kind (func_0206c004) after player's kick: 0xC
// without setPiece; 0xE for set piece 0x1F6 (func_ov001_021280bc 2 with func_0206c644);
// func_ov087_0217a324 5 for records 4 and 8; 2 for records 5-8; by the direction (3 for 7 or
// 3, 4 for 1 or 5) when the body's frame is 7 or kicked with kind 0x1D or 0x20; else 2 (the
// pair's unk_a 30 when not kicked and not func_0206ace8))
extern "C" BOOL func_ov087_021748a4(MatchEngine *engine, MatchPlayer *player, int kind, int dir, u8 kicked, u8 setPiece)
{
    UnkPair_020621b4 *pair;
    u8 *rec = NULL;
    MatchPlayerBody *body;

    engine->func_0206aa30(0);
    if (setPiece) {
        pair = func_ov015_02143664(engine);
        if (pair != NULL) {
            if (pair->unk_8 == 0x1F6) {
                engine->func_0206bff4(6);
                engine->func_0206c004(0xE);
                if (engine->func_0206c644()) {
                    func_ov001_021280bc(engine, 2);
                }
                return TRUE;
            }
            rec = engine->func_020739cc(pair->unk_a);
        }
    } else {
        engine->func_0206bff4(6);
        engine->func_0206c004(0xC);
        return TRUE;
    }
    if (rec != NULL && (rec[0] == 4 || rec[0] == 8)) {
        func_ov087_0217a324(engine, 5, player);
    }
    if (rec != NULL && Unk_021748a4_IsKind5to8(rec[0]) && pair != NULL) {
        engine->func_0206bff4(6);
        engine->func_0206c004(2);
        return TRUE;
    }
    body = player->body;
    if (body->unk_1d == 7) {
        if (body->unk_1a == 7 || body->unk_1a == 3) {
            engine->func_0206bff4(6);
            engine->func_0206c004(3);
        } else if (body->unk_1a == 1 || body->unk_1a == 5) {
            engine->func_0206bff4(6);
            engine->func_0206c004(4);
        }
        return TRUE;
    }
    if (kicked && (kind == 0x1D || kind == 0x20)) {
        if (dir == 7 || dir == 3) {
            engine->func_0206bff4(6);
            engine->func_0206c004(3);
        } else if (dir == 1 || dir == 5) {
            engine->func_0206bff4(6);
            engine->func_0206c004(4);
        }
        return TRUE;
    }
    if (!kicked && !engine->func_0206ace8() && pair != NULL) {
        pair->unk_a = 30;
    }
    engine->func_0206bff4(6);
    engine->func_0206c004(2);
    return TRUE;
}

// (a set piece of kind for player's team (lastTeam: the team that last touched the ball) unless
// a replay is playing: the ball's unk_56, the set piece's taker and the other team's player,
// flags; kind 0x11: the ball down and the next phase 0xA (set piece 0x1F5); kind 0x12: phase 0xB
// (set piece 0x14, 0x16 with the ball's flag 0x80, then 0x17 half the time); then data_020c4824
// for the kick by func_0206ffe0 unless func_ov015_021443c0)
// (nonmatching: 17 words: the ROM reads unk_117d6[team] through engine + 0x117C0 (a struct there?) and loads func_0206ffe0's arguments in another order)
#ifdef NONMATCHING
extern "C" BOOL func_ov087_02174aec(MatchEngine *engine, MatchPlayer *player, int kind, int lastTeam)
{
    UnkPair_020621b4 *pair;
    MatchBall *ball;
    MatchPlayer *other;
    int team;
    BOOL flag;

    if (engine->func_0206ace8()) {
        return TRUE;
    }
    team = func_02080b90(player);
    ball = &data_020c4920;
    ball->unk_56 = kind;
    pair = func_ov015_021435e4(engine);
    flag = FALSE;
    pair->unk_e[1] = 0;
    pair->unk_c = player->unk_f4;
    if (engine->unk_117c0[team + 0x16] & 1) {
        flag = TRUE;
    }
    if (flag) {
        pair->unk_e[1] |= 8;
    }
    other = engine->func_0206c064(func_02083e54(player));
    if (other != NULL) {
        pair->unk_d = other->unk_f4;
    }
    pair->unk_a = 0;
    if (lastTeam == team) {
        engine->func_0206b4cc(team)[0xB]++;
    }
    if (kind == 0x11) {
        int side;
        if (ball->pos.y > data_020c4de0.unk_d8) {
            side = engine->func_0206b47c(TRUE);
        } else {
            side = engine->func_0206b47c(FALSE);
        }
        func_01ff852c(engine, player, side);
        engine->func_0206bff4(6);
        engine->func_0206c004(0xA);
        func_ov015_02142ec8(ball, 2);
        ball->pos.z = 0;
        ball->height = 0;
        ball->unk_3c = 0;
        pair->unk_8 = 0x1F5;
    } else if (kind == 0x12) {
        engine->func_0206bff4(6);
        engine->func_0206c004(0xB);
        ball->unk_5a = 2;
        pair->unk_8 = 0x14;
        if (MatchBall_HasFlag(ball, 0x80)) {
            pair->unk_e[1] |= 1;
            pair->unk_8 = 0x16;
        }
        if ((pair->unk_e[1] & 1) ? TRUE : FALSE) {
            if (Random_RandB(100) < 50) {
                pair->unk_e[1] |= 2;
                pair->unk_8 = 0x17;
            }
        }
    }
    if (!func_ov015_021443c0((UnkPair_020621b4 *)func_ov015_02143664(engine))) {
        func_0208f300(data_020c4824, 1);
        if (engine->func_0206ffe0(player, player->body->pos.x, player->body->pos.y, ball->unk_18.x, ball->unk_18.y)) {
            func_0208f294(data_020c4824, 0, 0x191F, 0x14, 1);
            data_020c4824[0x291] = 1;
        } else {
            func_0208f294(data_020c4824, 0, 0x5044, 0x14, 1);
            data_020c4824[0x291] = 0;
        }
    }
    return TRUE;
}
#else
extern "C" asm BOOL func_ov087_02174aec(MatchEngine *engine, MatchPlayer *player, int kind, int lastTeam)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #8
    mov r6, r0
    mov r5, r1
    mov r4, r2
    mov r7, r3
    mov r11, #0
    bl _ZN11MatchEngine13func_0206ace8Ev
    cmp r0, #0
    addne sp, sp, #8
    movne r0, #1
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r5
    bl func_02080b90
    ldr r9, =data_020c4920
    mov r10, r0
    mov r0, r6
    strb r4, [r9, #0x56]
    bl func_ov015_021435e4
    add r1, r6, #0x17c0
    ldrsh r2, [r5, #0xf4]
    mov r8, r0
    mov r3, r11
    add r1, r1, #0x10000
    strb r3, [r8, #0xf]
    strb r2, [r8, #0xc]
    add r0, r1, r10
    ldrb r0, [r0, #0x16]
    tst r0, #1
    movne r3, #1
    cmp r3, #0
    ldrneb r0, [r8, #0xf]
    orrne r0, r0, #8
    strneb r0, [r8, #0xf]
    mov r0, r5
    bl func_02083e54
    mov r1, r0
    mov r0, r6
    bl _ZN11MatchEngine13func_0206c064Ei
    cmp r0, #0
    ldrnesh r0, [r0, #0xf4]
    strneb r0, [r8, #0xd]
    cmp r7, r10
    strh r11, [r8, #0xa]
    mov r7, #1
    bne @L_02174bbc
    mov r0, r6
    mov r1, r10
    bl _ZN11MatchEngine13func_0206b4ccEi
    ldrb r1, [r0, #0xb]
    add r1, r1, #1
    strb r1, [r0, #0xb]
@L_02174bbc:
    cmp r4, #0x11
    bne @L_02174c38
    ldr r0, =data_020c4de0
    ldr r1, [r9, #4]
    ldr r0, [r0, #0xd8]
    cmp r1, r0
    mov r0, r6
    ble @L_02174be4
    mov r1, #1
    b @L_02174be8
@L_02174be4:
    mov r1, #0
@L_02174be8:
    bl _ZN11MatchEngine13func_0206b47cEi
    mov r2, r0
    mov r0, r6
    mov r1, r5
    bl func_01ff852c
    mov r0, r6
    mov r1, #6
    bl _ZN11MatchEngine13func_0206bff4Ei
    mov r0, r6
    mov r1, #0xa
    bl _ZN11MatchEngine13func_0206c004Eh
    mov r0, r9
    mov r1, #2
    bl func_ov015_02142ec8
    ldr r0, =0x1f5
    str r11, [r9, #8]
    str r11, [r9, #0x30]
    str r11, [r9, #0x3c]
    strh r0, [r8, #8]
    b @L_02174cc8
@L_02174c38:
    cmp r4, #0x12
    bne @L_02174cc8
    mov r0, r6
    mov r1, #6
    bl _ZN11MatchEngine13func_0206bff4Ei
    mov r0, r6
    mov r1, #0xb
    bl _ZN11MatchEngine13func_0206c004Eh
    mov r0, #2
    strb r0, [r9, #0x5a]
    mov r0, #0x14
    strh r0, [r8, #8]
    ldrb r0, [r9, #0x59]
    tst r0, #0x80
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    ldrneb r1, [r8, #0xf]
    movne r0, #0x16
    orrne r1, r1, #1
    strneb r1, [r8, #0xf]
    strneh r0, [r8, #8]
    ldrb r0, [r8, #0xf]
    tst r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02174cc8
    mov r0, #0x64
    bl Random_RandB
    cmp r0, #0x32
    ldrlob r1, [r8, #0xf]
    movlo r0, #0x17
    orrlo r1, r1, #2
    strlob r1, [r8, #0xf]
    strloh r0, [r8, #8]
@L_02174cc8:
    mov r0, r6
    bl func_ov015_02143664
    bl func_ov015_021443c0
    cmp r0, #0
    bne @L_02174d50
    ldr r4, =data_020c4824
    mov r1, r7
    ldr r0, [r4]
    bl func_0208f300
    ldr r0, [r9, #0x18]
    ldr r1, [r5, #0xe8]
    str r0, [sp]
    ldr r2, [r9, #0x1c]
    mov r0, r6
    str r2, [sp, #4]
    ldmia r1, {r2, r3}
    mov r1, r5
    bl _ZN11MatchEngine13func_0206ffe0EP11MatchPlayerllll
    str r7, [sp]
    cmp r0, #0
    mov r3, #0x14
    ldr r0, [r4]
    beq @L_02174d3c
    ldr r2, =0x191f
    mov r1, #0
    bl func_0208f294
    ldr r0, [r4]
    strb r7, [r0, #0x291]
    b @L_02174d50
@L_02174d3c:
    ldr r2, =0x5044
    mov r1, r11
    bl func_0208f294
    ldr r0, [r4]
    strb r11, [r0, #0x291]
@L_02174d50:
    mov r0, #1
    add sp, sp, #8
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

extern "C" s32 func_ov087_02174d74(s32 arg0)
{
    _ZN11MatchEngine13func_0206bff4Ei(arg0, 6);
    _ZN11MatchEngine13func_0206c004Eh(arg0, 8);
    return 1;
}

extern "C" BOOL func_ov087_02174d98(s32 arg0, u8 *arg1)
{
    s32 *s;
    s32 *d;
    if (arg1 == 0)
        return FALSE;
    s = *(s32 **)(arg1 + 0xE8);
    d = *(s32 **)(arg1 + 0xEC);
    d[0] = s[0];
    d[1] = s[1];
    return TRUE;
}

// (a frame of the match (func_ov001_020fc7e0, func_ov001_020ffb28): during a break only
// func_0206ac44; with start and nothing pending (unk_11899, func_0206bfa8, unk_c20, the ball's
// unk_5a with func_0206c688) arms phase 0xD (unk_ba4 10, unk_ba8 5, unk_c20 -1) and
// func_0206c834. Otherwise the frame's updates; with the ball in play (unk_5a 1) and a kick-off
// pending (unk_118f3) the ball goes to the holder kept in unk_4c and is kicked from unk_64 (kind 5
// or 0x13 by the team's unk_11907 / unk_11905); out of play the per-frame calls and the hunt
// for who gets the ball (unk_b8d, else up to 22 tries of func_01fff37c from unk_b8c, giving it
// to the ball's holder after 10 frames))
#pragma push
#pragma opt_rotateloops off
extern "C" void func_ov087_02174dc4(MatchEngine *engine, BOOL start)
{
    MatchPlayer *player;
    s32 holder;
    int kind;
    int i;
    BOOL found;

    if (engine->func_0206ace8()) {
        engine->func_0206ac44();
        return;
    }
    if (engine->unk_11899 == 0 && engine->func_0206bfa8() == 0 && engine->unk_c20 == 0
        && (!(data_020c4920.unk_5a ? TRUE : FALSE) || !data_020e88a0.func_0206c688()) && start) {
        engine->func_0206bff4(0xD);
        engine->unk_ba8 = 5;
        engine->unk_ba4 = 10;
        engine->unk_c20 = -1;
        engine->func_0206c834();
        return;
    }
    engine->unk_b84.flags = 0;
    if (engine->unk_118a5 != 0) {
        engine->unk_118a5 = 0;
        if (!func_ov015_021317c8()) {
            engine->unk_c70 = 1;
        }
        engine->func_0206ad94(1, 0);
    }
    func_ov087_0217e68c(engine);
    func_ov087_0217c4e0(engine, engine->unk_117fc, engine->unk_117fe);
    engine->func_02079d1c();
    func_01ff9630(engine);
    func_01fff308(engine);
    if (data_020c4920.unk_5a != 1) {
        func_01ff85cc(engine);
        func_ov087_0217c3e8(engine);
        engine->unk_1189a = 1;
    } else if (engine->unk_118f3 != 0) {
        holder = data_020c4920.unk_4c;
        data_020c4920.unk_48 = holder;
        data_020c4920.unk_4c = -1;
        kind = 0;
        if (holder != -1) {
            player = func_ov015_02130ae8(holder);
            if (player != NULL) {
                if (engine->unk_11907[func_02080b90(player)]) {
                    kind = 5;
                } else if (engine->unk_11905[func_02080b90(player)]) {
                    kind = 0x13;
                }
            }
        }
        func_ov015_0213ffc4(engine, engine->unk_64.x, engine->unk_64.y, kind, data_020c4920.unk_5c, 1, 1, 0);
        engine->unk_1189a = 1;
        data_020e88a0.unk_11905[0] = 0;
        data_020e88a0.unk_11905[1] = 0;
        data_020e88a0.unk_11907[0] = 0;
        data_020e88a0.unk_11907[1] = 0;
    }
    if (data_020c4920.unk_5a == 1) {
        return;
    }
    func_ov087_0217c488(engine);
    func_ov015_02140fd0(engine);
    func_ov015_02141874(engine);
    func_ov087_0217c540(engine);
    func_ov087_0217c4e4(engine);
    if (func_01ff9684(engine) || !engine->func_0206bfec()) {
        if (engine->unk_b8d != -1) {
            func_01fff37c(engine, func_ov015_02130ae8(engine->unk_b8d));
            engine->unk_b8d = -1;
            engine->unk_b94 = 0;
        } else {
            for (i = 0; i < 22; i++) {
                found = func_01fff37c(engine, func_ov015_02130ae8(engine->unk_b8c));
                engine->unk_b8c = func_01ffb73c(engine);
                if (found) {
                    break;
                }
            }
            if (++engine->unk_b94 > 10 && data_020c4920.unk_48 >= 0 && engine->unk_b8d == -1) {
                engine->unk_b8d = data_020c4920.unk_48;
            }
        }
    }
    engine->unk_1189a = 1;
}
#pragma pop

// (moves each player with flag 8 towards its state's point (unk_0, unk_4) at the state's speed
// unk_14, which grows by unk_18 while it stays above 0; it stops on the point)
extern "C" void func_ov087_021750e0(MatchEngine *engine)
{
    MatchPlayer *player;
    MatchPlayerBody *body;
    MatchPlayerState *state;
    fx32 x;
    fx32 y;
    fx32 tx;
    fx32 ty;
    fx32 speed;
    fx32 dist;
    int i;
    int idx;

    for (i = 0; i < 32; i++) {
        player = func_ov015_02130ae8(i);
        if (player == NULL) {
            continue;
        }
        if (!MatchPlayer_HasFlag(player, 8) || (body = player->body) == NULL || player->state == NULL) {
            continue;
        }
        if (func_02084788((MatchPoint *)player->state)) {
            continue;
        }
        state = player->state;
        x = body->pos.x;
        y = body->pos.y;
        speed = state->unk_14;
        tx = state->unk_0;
        ty = state->unk_4;
        if (speed == 0) {
            continue;
        }
        if (x == tx && y == ty) {
            continue;
        }
        idx = (FX_Atan2Idx(ty - y, tx - x) >> 4) * 2;
        dist = func_01fff198(engine, x, y, tx, ty);
        body->pos.x = x + FX_Mul(speed, FX_SinCosTable_[idx + 1]);
        body->pos.y = y + FX_Mul(speed, FX_SinCosTable_[idx]);
        if (speed >= dist) {
            body->pos.x = tx;
            body->pos.y = ty;
            continue;
        }
        speed += player->state->unk_18;
        if (speed > 0) {
            player->state->unk_14 = speed;
        }
    }
}

extern "C" s32 func_ov087_0217521c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v0 = _ZN11MatchEngine13func_02078fa4EP11MatchPlayer(arg0, arg1, arg2, arg3);
    if (v0 != 0) {
        v1 = func_ov087_02175b94((MatchEngine *)arg0, (MatchPlayer *)arg1, (MatchPlayerBody *)arg2, (MatchPoint *)arg3, (u8 *)arg4);
        return v1;
    } else {
        v2 = func_01ffed54(arg0, arg1);
        if (v2 != 0) {
            v3 = func_ov087_02176074((MatchEngine *)arg0, (MatchPlayer *)arg1, (MatchPlayerBody *)arg2, (MatchPoint *)arg3, (u8 *)arg4);
            return v3;
        } else {
            v4 = func_ov087_02176590((MatchEngine *)arg0, (MatchPlayer *)arg1, (MatchBall *)arg2, (MatchPoint *)arg3, (u8 *)arg4);
            return v4;
        }
    }
}

extern "C" void func_ov087_021752b0(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3)
{
    s32 r12;
    s32 t0;
    s32 t1;
    if (arg1 == 1) {
        arg0 = (u8 *)((u8 *)&data_020c4ecc);
        r12 = *(s32 *)(((u8 *)&data_020c4ecc) + 0xC);
    } else {
        arg0 = (u8 *)((u8 *)&data_020c4edc);
        r12 = *(s32 *)(((u8 *)&data_020c4edc) + 0x4);
    }
    t0 = (*(s32 *)(arg0) - arg3);
    t1 = (*(s32 *)(arg0 + 0x8) + arg3);
    *(s32 *)(arg2) = t0;
    *(s32 *)(arg2 + 0x4) = r12;
    *(s32 *)(arg2 + 0x8) = t1;
    *(s32 *)(arg2 + 0xC) = r12;
    return;
}

// (for a free ball (func_02068548, flag 1 or unk_58 2) the player is not too near to under
// func_ov087_0217d29c (within 0x1333 or 0x1800 of its distance by func_ov015_021318a4 with the
// last holder; none with func_0206de34, flag 1 and func_02068590): in out the ball itself with
// flag 1, else an eighth of the distance ahead of it along its direction (*onBall 1))
// (nonmatching: the ROM keeps a zero in r6 and r11 for return FALSE, the high words of a full 64-bit multiply and the adcs)
#ifdef NONMATCHING
extern "C" BOOL func_ov087_021752ec(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out, u8 *onBall)
{
    int side = func_ov015_02131970(player);
    fx32 dist;
    u32 rate;
    fx32 range;
    int angle;
    fx32 d;

    if (ball->unk_48 >= 0) {
        return FALSE;
    }
    if (!engine->func_02068548(side, (int)ball)) {
        return FALSE;
    }
    if (!MatchBall_HasFlag(ball, 1) && ball->unk_58 != 2) {
        return FALSE;
    }
    dist = func_01fff15c(engine, player->body, (MatchPoint *)ball);
    if (func_ov015_021318a4(player, func_ov015_02130ae8(ball->unk_4c))) {
        rate = 0x1333;
    } else {
        rate = 0x1800;
    }
    range = (fx32)(((fx64)dist * rate + 0x800) >> FX32_SHIFT);
    if (engine->func_0206de34(func_ov015_021319b0(player)) && MatchBall_HasFlag(ball, 1) && engine->func_02068590(side, (int)ball)) {
        range = 0;
    }
    if (func_ov087_0217d29c(engine, (MatchPoint *)player->body, player, 0x10000, range)) {
        return FALSE;
    }
    if (MatchBall_HasFlag(ball, 1)) {
        out->x = ball->pos.x;
        out->y = ball->pos.y;
    } else {
        angle = ball->unk_52 >> 4;
        d = dist >> 3;
        out->x = ball->pos.x + FX_Mul(d, FX_CosIdx(angle));
        out->y = ball->pos.y + FX_Mul(d, FX_SinIdx(angle));
    }
    if (onBall != NULL) {
        *onBall = TRUE;
    }
    return TRUE;
}
#else
extern "C" asm BOOL func_ov087_021752ec(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out, u8 *onBall)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r9, r1
    mov r10, r0
    mov r8, r2
    mov r0, r9
    mov r7, r3
    mov r6, #0
    bl func_ov015_02131970
    ldr r1, [r8, #0x48]
    mov r5, r0
    cmp r1, #0
    movge r0, r6
    ldmgeia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    mov r1, r5
    mov r2, r8
    bl _ZN11MatchEngine13func_02068548Eii
    cmp r0, #0
    moveq r0, r6
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r0, [r8, #0x59]
    tst r0, #1
    movne r0, #1
    moveq r0, r6
    cmp r0, #0
    bne @L_02175364
    ldrb r0, [r8, #0x58]
    cmp r0, #2
    movne r0, #0
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02175364:
    ldr r1, [r9, #0xe8]
    mov r0, r10
    mov r2, r8
    bl func_01fff15c
    mov r4, r0
    ldr r0, [r8, #0x4c]
    bl func_ov015_02130ae8
    mov r1, r0
    mov r0, r9
    bl func_ov015_021318a4
    cmp r0, #0
    ldrne r0, =0x1333
    mov r1, r4, asr #0x1f
    moveq r0, #0x1800
    umull r3, r2, r4, r0
    mla r2, r4, r6, r2
    mla r2, r1, r0, r2
    adds r3, r3, #0x800
    adc r0, r2, r6
    mov r6, r3, lsr #0xc
    orr r6, r6, r0, lsl #20
    mov r0, r9
    mov r11, #0
    bl func_ov015_021319b0
    mov r1, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206de34Ei
    cmp r0, #0
    beq @L_02175408
    ldrb r0, [r8, #0x59]
    tst r0, #1
    movne r0, #1
    moveq r0, r11
    cmp r0, #0
    beq @L_02175408
    mov r0, r10
    mov r1, r5
    mov r2, r8
    bl _ZN11MatchEngine13func_02068590Eii
    cmp r0, #0
    movne r6, #0
@L_02175408:
    ldr r1, [r9, #0xe8]
    mov r0, r10
    mov r2, r9
    mov r3, #0x10000
    str r6, [sp]
    bl func_ov087_0217d29c
    cmp r0, #0
    movne r0, #0
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r0, [r8, #0x59]
    tst r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    ldrne r1, [r8]
    ldrne r0, [r8, #4]
    strne r1, [r7]
    bne @L_021754b4
    ldrh r1, [r8, #0x52]
    ldr r3, =FX_SinCosTable_
    mov r0, r4, asr #3
    mov r1, r1, asr #4
    mov r1, r1, lsl #1
    add r2, r1, #1
    mov r2, r2, lsl #1
    ldrsh r2, [r3, r2]
    mov r1, r1, lsl #1
    ldrsh r1, [r3, r1]
    smull r2, r3, r0, r2
    adds r4, r2, #0x800
    smull r2, r1, r0, r1
    adc r3, r3, r11
    adds r2, r2, #0x800
    mov r4, r4, lsr #0xc
    adc r0, r1, r11
    mov r1, r2, lsr #0xc
    ldr r2, [r8]
    orr r4, r4, r3, lsl #20
    add r3, r2, r4
    ldr r2, [r8, #4]
    orr r1, r1, r0, lsl #20
    add r0, r2, r1
    str r3, [r7]
@L_021754b4:
    ldr r1, [sp, #0x28]
    str r0, [r7, #4]
    mov r0, #1
    cmp r1, #0
    strneb r0, [r1]
    mov r0, #1
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (where player marks the ball's holder (one not func_ov015_02131854 with it), in out: the ball
// itself with func_020684f0(2) (*onBall 1); with func_020684f0(1), across from it in the middle
// of the side's area (at most half its width less 0x7000 off the middle) and half way back to
// the line func_0206707c gives (*onBall 0); FALSE otherwise)
// (nonmatching: 5 words: the ball's position copied a word at a time; the ROM loads both words first)
#ifdef NONMATCHING
extern "C" BOOL func_ov087_021754d8(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out, u8 *onBall)
{
    fx32 *area2;
    MatchPlayer *holder;
    fx32 *area;
    fx32 lim;
    fx32 mid;
    fx32 dx;
    fx32 line;
    int side = func_ov015_02131970(player);
    fx32 dy;
    fx32 e;

    if (ball->unk_48 < 0 || func_ov015_02131854(ball->unk_48, player->unk_f4)) {
        return FALSE;
    }
    holder = func_ov015_02130ae8(ball->unk_48);
    if (engine->func_020684f0(2, side, (int)ball)) {
        out->x = ball->pos.x;
        out->y = ball->pos.y;
        if (onBall != NULL) {
            *onBall = TRUE;
        }
        return TRUE;
    }
    if (engine->func_020684f0(1, side, (int)ball)) {
        area = func_02083e7c(side);
        area2 = func_02083e64(side);
        lim = (MATH_ABS(area[2] - area[0]) >> 1) - 0x7000;
        if (lim < 0) {
            lim = 0;
        }
        mid = (area[0] + area[2]) >> 1;
        dx = MATH_ABS(holder->body->pos.x - mid);
        if (holder->body->pos.x < mid) {
            if (dx < lim) {
                lim = dx;
            }
            out->x = mid - lim;
        } else {
            if (dx < lim) {
                lim = dx;
            }
            out->x = mid + lim;
        }
        line = engine->func_0206707c(side, 0);
        dy = MATH_ABS(holder->body->pos.y - line) >> 1;
        e = area2[1] - area2[3];
        if (dy > MATH_ABS(e)) {
            dy = MATH_ABS(e);
        }
        out->y = line + func_01ffe4b4(engine, side, dy);
        if (onBall != NULL) {
            *onBall = FALSE;
        }
        return TRUE;
    }
    return FALSE;
}
#else
extern "C" asm BOOL func_ov087_021754d8(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out, u8 *onBall)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r9, r1
    mov r7, r0
    mov r8, r2
    mov r0, r9
    mov r6, r3
    ldr r5, [sp, #0x20]
    bl func_ov015_02131970
    mov r4, r0
    ldr r0, [r8, #0x48]
    cmp r0, #0
    blt @L_02175518
    ldrsh r1, [r9, #0xf4]
    bl func_ov015_02131854
    cmp r0, #0
    beq @L_02175520
@L_02175518:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_02175520:
    ldr r0, [r8, #0x48]
    bl func_ov015_02130ae8
    mov r10, r0
    mov r0, r7
    mov r2, r4
    mov r3, r8
    mov r1, #2
    bl _ZN11MatchEngine13func_020684f0Eiii
    cmp r0, #0
    beq @L_0217556c
    ldr r1, [r8]
    ldr r0, [r8, #4]
    str r1, [r6]
    str r0, [r6, #4]
    cmp r5, #0
    movne r0, #1
    strneb r0, [r5]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_0217556c:
    mov r0, r7
    mov r2, r4
    mov r3, r8
    mov r1, #1
    bl _ZN11MatchEngine13func_020684f0Eiii
    cmp r0, #0
    beq @L_02175670
    mov r0, r4
    bl func_02083e7c
    mov r8, r0
    mov r0, r4
    bl func_02083e64
    ldr r1, [r8]
    ldr r3, [r8, #8]
    mov r9, r0
    subs r0, r3, r1
    rsbmi r0, r0, #0
    mov r0, r0, asr #1
    subs r2, r0, #0x7000
    ldr r0, [r10, #0xe8]
    add r1, r1, r3
    ldr r0, [r0]
    movmi r2, #0
    subs r3, r0, r1, asr #1
    rsbmi r3, r3, #0
    cmp r0, r1, asr #1
    bge @L_021755e8
    cmp r3, r2
    movlt r2, r3
    rsb r0, r2, r1, asr #1
    b @L_021755f4
@L_021755e8:
    cmp r3, r2
    movlt r2, r3
    add r0, r2, r1, asr #1
@L_021755f4:
    str r0, [r6]
    mov r2, #0
    mov r0, r7
    mov r1, r4
    mov r8, r2
    bl _ZN11MatchEngine13func_0206707cEii
    ldr r1, [r10, #0xe8]
    mov r10, r0
    ldr r0, [r1, #4]
    ldr r1, [r9, #4]
    subs r2, r0, r10
    rsbmi r2, r2, #0
    ldr r0, [r9, #0xc]
    mov r2, r2, asr #1
    subs r1, r1, r0
    rsbmi r0, r1, #0
    movpl r0, r1
    cmp r2, r0
    ble @L_0217564c
    cmp r1, #0
    rsblt r1, r1, #0
    mov r2, r1
@L_0217564c:
    mov r0, r7
    mov r1, r4
    bl func_01ffe4b4
    add r0, r10, r0
    str r0, [r6, #4]
    cmp r5, #0
    strneb r8, [r5]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_02175670:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
#endif

// (where player goes for a free ball: FALSE when func_02084350 refuses its place or someone has
// it; ahead of the ball where its path (func_ov087_021773b4) crosses the side's box, or behind it
// along its direction, or where func_ov087_02177634 meets it; *onBall says the point is on its path)
// (nonmatching: 22 words: the segment of the ball's path is stored after all its loads in the ROM
// (y first), and the distance's store comes after the ball's height is read; opt_propagation off
// keeps the zero in r11 that the end tests)
#ifdef NONMATCHING
#pragma push
#pragma opt_propagation off
extern "C" BOOL func_ov087_02175678(MatchEngine *engine, MatchPlayer *player, MatchBall *b, MatchPlayerBody *body, MatchPoint *out, u8 *onBall)
{
    fx32 area[4];
    fx32 segment[4];
    MatchPoint pos;
    MatchPoint target;
    fx32 len;
    fx32 dist;
    int team;
    BOOL found;
    int value;
    fx32 width;
    int idx;
    fx32 range;
    int idx2;
    u8 on;

    dist = 0x7FFFFFFF;
    team = func_ov015_02131970(player);
    found = FALSE;
    if (!func_02084350(b->pos.x, b->pos.y)) {
        return found;
    }
    if (b->unk_48 >= 0) {
        return found;
    }
    value = engine->func_02069394(player, NULL, 0x14, 0, 0, NULL);
    width = 0x10000 - (fx32)((value > 0) ? (value * 4096 + 0.5f) : (value * 4096 - 0.5f));
    if (width < 0x4000) {
        width = 0x4000;
    }
    func_ov087_021752b0((u8 *)engine, team, (u8 *)area, width);
    segment[3] = b->pos.y + (FX_SinIdx(b->unk_52 >> 4) << 6);
    segment[1] = b->pos.y;
    segment[2] = b->pos.x + (FX_CosIdx(b->unk_52 >> 4) << 6);
    segment[0] = b->pos.x;
    if (func_ov087_021773b4(engine, segment, player->body->pos.x, player->body->pos.y, &target)) {
        dist = func_01fff15c(engine, (MatchPlayerBody *)&target, (MatchPoint *)player->body);
    }
    if (!MatchBall_HasFlag(b, 1) && func_020841e8(b->pos.x, b->pos.y, b->unk_52, area)) {
        if (dist < 0x4000 && b->height < 0x10000 && engine->func_02068548(team, (int)&target)
            && func_01ffed20(engine, player, b->pos.y)) {
            range = func_01fff15c(engine, player->body, (MatchPoint *)b);
            if (!func_ov087_0217d29c(engine, &target, player, 0x50008, (range * 3) >> 1)) {
                if (onBall != NULL) {
                    *onBall = FALSE;
                }
                *out = target;
                return TRUE;
            }
        }
        UnkClass_0208351c::func_020838d0(segment, area, &pos);
        if (func_01ffed20(engine, player, data_020c4920.pos.y)) {
            len = func_01fff15c(engine, (MatchPlayerBody *)b, &pos);
            if (b->height > 0x10000 && len > 0x64000) {
                len >>= 2;
            }
            if (len > 0x14000) {
                len = 0x14000;
            }
            if (len < 0x1000) {
                len = 0x1000;
            }
        } else {
            len = 0x1000;
        }
        pos.x += FX_Mul(FX_CosIdx((u16)(b->unk_52 + 0x8000) >> 4), len);
        pos.y += FX_Mul(FX_SinIdx((u16)(b->unk_52 + 0x8000) >> 4), len);
        *out = pos;
        on = TRUE;
        if (dist > 0x4000 && func_02084350(target.x, target.y)
            && dist < func_01fff15c(engine, (MatchPlayerBody *)&pos, (MatchPoint *)player->body)) {
            *out = target;
            if (onBall != NULL) {
                *onBall = on;
            }
            return TRUE;
        }
        return TRUE;
    }
    dist = func_01fff15c(engine, player->body, (MatchPoint *)b);
    if (!MatchBall_HasFlag(b, 1) && !engine->func_0206dedc() && func_01ffed20(engine, player, b->pos.y)
        && !func_ov087_0217d29c(engine, &target, player, 0x40008, dist)) {
        *out = target;
        if (onBall != NULL) {
            *onBall = TRUE;
        }
        return TRUE;
    }
    if (func_ov087_02177634(engine, b, player, &pos, &len, 0)) {
        len <<= 1;
        if (len < 0x20000) {
            len = 0x20000;
        }
        if (engine->func_02068548(team, (int)&pos) && !func_ov087_0217d29c(engine, &pos, player, 0x10000, len)
            && !func_ov087_0217d29c(engine, &pos, player, 0x60008, len)) {
            *out = pos;
            if (onBall != NULL) {
                *onBall = FALSE;
            }
            return FALSE;
        }
    }
    if (!found) {
        return FALSE;
    }
    if (onBall != NULL) {
        *onBall = FALSE;
    }
    return TRUE;
}
#pragma pop
#else
extern "C" asm BOOL func_ov087_02175678(MatchEngine *engine, MatchPlayer *player, MatchBall *b, MatchPlayerBody *body, MatchPoint *out, u8 *onBall)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x40
    mov r7, r1
    mov r8, r0
    mov r6, r2
    mov r0, r7
    ldr r5, [sp, #0x68]
    ldr r4, [sp, #0x6c]
    mvn r9, #0x80000000
    bl func_ov015_02131970
    mov r10, r0
    ldmia r6, {r0, r1}
    mov r11, #0
    bl func_02084350
    cmp r0, #0
    addeq sp, sp, #0x40
    moveq r0, r11
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [r6, #0x48]
    cmp r0, #0
    addge sp, sp, #0x40
    movge r0, r11
    ldmgeia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    str r11, [sp]
    str r11, [sp, #4]
    mov r0, r8
    mov r1, r7
    mov r2, r11
    mov r3, #0x14
    str r11, [sp, #8]
    bl _ZN11MatchEngine13func_02069394EP11MatchPlayerPhiihS1_
    cmp r0, #0
    mov r0, r0, lsl #0xc
    ble @L_02175714
    bl _fflt
    mov r1, r0
    mov r0, #0x3f000000
    bl _fadd
    b @L_02175720
@L_02175714:
    bl _fflt
    mov r1, #0x3f000000
    bl _fsub
@L_02175720:
    bl _ffix
    rsb r3, r0, #0x10000
    cmp r3, #0x4000
    movlt r3, #0x4000
    add r2, sp, #0x30
    mov r0, r8
    mov r1, r10
    bl func_ov087_021752b0
    ldrh r1, [r6, #0x52]
    ldr r3, [r6, #4]
    ldr r0, =FX_SinCosTable_
    mov r1, r1, asr #4
    mov r2, r1, lsl #1
    mov r12, r2, lsl #1
    add r1, r2, #1
    mov r2, r1, lsl #1
    ldrsh r12, [r0, r12]
    ldrsh r2, [r0, r2]
    ldr r1, [r6]
    add r12, r3, r12, lsl #6
    add r2, r1, r2, lsl #6
    str r1, [sp, #0x20]
    str r12, [sp, #0x2c]
    ldr r0, [r7, #0xe8]
    str r3, [sp, #0x24]
    str r2, [sp, #0x28]
    ldmia r0, {r2, r3}
    add r12, sp, #0x10
    add r1, sp, #0x20
    mov r0, r8
    str r12, [sp]
    bl func_ov087_021773b4
    cmp r0, #0
    beq @L_021757bc
    ldr r2, [r7, #0xe8]
    mov r0, r8
    add r1, sp, #0x10
    bl func_01fff15c
    mov r9, r0
@L_021757bc:
    ldrb r0, [r6, #0x59]
    tst r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_021759f0
    ldrh r2, [r6, #0x52]
    add r3, sp, #0x30
    ldmia r6, {r0, r1}
    bl func_020841e8
    cmp r0, #0
    beq @L_021759f0
    cmp r9, #0x4000
    ldrlt r0, [r6, #0x30]
    cmplt r0, #0x10000
    bge @L_02175890
    add r11, sp, #0x10
    mov r0, r8
    mov r1, r10
    mov r2, r11
    bl _ZN11MatchEngine13func_02068548Eii
    cmp r0, #0
    beq @L_02175890
    ldr r2, [r6, #4]
    mov r0, r8
    mov r1, r7
    bl func_01ffed20
    cmp r0, #0
    beq @L_02175890
    ldr r1, [r7, #0xe8]
    mov r0, r8
    mov r2, r6
    bl func_01fff15c
    add r0, r0, r0, lsl #1
    mov r1, r0, asr #1
    ldr r3, =0x50008
    mov r0, r8
    str r1, [sp]
    mov r1, r11
    mov r2, r7
    bl func_ov087_0217d29c
    cmp r0, #0
    bne @L_02175890
    mov r0, #0
    cmp r4, #0
    strneb r0, [r4]
    ldr r1, [sp, #0x10]
    mov r0, #1
    str r1, [r5]
    ldr r1, [sp, #0x14]
    add sp, sp, #0x40
    str r1, [r5, #4]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02175890:
    add r10, sp, #0x18
    add r0, sp, #0x20
    add r1, sp, #0x30
    mov r2, r10
    bl _ZN17UnkClass_0208351c13func_020838d0EPlS0_P10MatchPoint
    ldr r1, =data_020c4920
    mov r0, r8
    ldr r2, [r1, #4]
    mov r1, r7
    bl func_01ffed20
    cmp r0, #0
    beq @L_02175904
    mov r0, r8
    mov r1, r6
    mov r2, r10
    bl func_01fff15c
    ldr r1, [r6, #0x30]
    str r0, [sp, #0xc]
    cmp r1, #0x10000
    cmpgt r0, #0x64000
    movgt r0, r0, asr #2
    strgt r0, [sp, #0xc]
    cmp r0, #0x14000
    movgt r0, #0x14000
    strgt r0, [sp, #0xc]
    cmp r0, #0x1000
    movlt r0, #0x1000
    strlt r0, [sp, #0xc]
    b @L_0217590c
@L_02175904:
    mov r0, #0x1000
    str r0, [sp, #0xc]
@L_0217590c:
    ldrh r2, [r6, #0x52]
    ldr r3, =FX_SinCosTable_
    ldr r1, [sp, #0x18]
    add r2, r2, #0x8000
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    mov r2, r2, asr #4
    mov r2, r2, lsl #1
    add r6, r2, #1
    mov r6, r6, lsl #1
    mov r2, r2, lsl #1
    ldrsh r6, [r3, r6]
    ldrsh r11, [r3, r2]
    ldr r3, [sp, #0x1c]
    smull r2, r12, r6, r0
    adds r2, r2, #0x800
    smull r10, r6, r11, r0
    adc r0, r12, #0
    adds r10, r10, #0x800
    mov r11, r2, lsr #0xc
    adc r2, r6, #0
    mov r6, r10, lsr #0xc
    orr r11, r11, r0, lsl #20
    orr r6, r6, r2, lsl #20
    add r1, r1, r11
    add r0, r3, r6
    str r1, [sp, #0x18]
    str r0, [sp, #0x1c]
    str r1, [r5]
    ldr r0, [sp, #0x1c]
    cmp r9, #0x4000
    str r0, [r5, #4]
    mov r6, #1
    ble @L_021759e4
    ldr r0, [sp, #0x10]
    ldr r1, [sp, #0x14]
    bl func_02084350
    cmp r0, #0
    beq @L_021759e4
    ldr r2, [r7, #0xe8]
    add r1, sp, #0x18
    mov r0, r8
    bl func_01fff15c
    cmp r9, r0
    bge @L_021759e4
    ldr r0, [sp, #0x10]
    cmp r4, #0
    str r0, [r5]
    ldr r0, [sp, #0x14]
    add sp, sp, #0x40
    str r0, [r5, #4]
    strneb r6, [r4]
    mov r0, #1
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021759e4:
    add sp, sp, #0x40
    mov r0, #1
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021759f0:
    ldr r1, [r7, #0xe8]
    mov r0, r8
    mov r2, r6
    bl func_01fff15c
    ldrb r1, [r6, #0x59]
    mov r9, r0
    tst r1, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_02175a8c
    mov r0, r8
    bl _ZN11MatchEngine13func_0206dedcEv
    cmp r0, #0
    bne @L_02175a8c
    ldr r2, [r6, #4]
    mov r0, r8
    mov r1, r7
    bl func_01ffed20
    cmp r0, #0
    beq @L_02175a8c
    ldr r3, =0x40008
    add r1, sp, #0x10
    mov r0, r8
    mov r2, r7
    str r9, [sp]
    bl func_ov087_0217d29c
    cmp r0, #0
    bne @L_02175a8c
    ldr r0, [sp, #0x10]
    cmp r4, #0
    str r0, [r5]
    ldr r1, [sp, #0x14]
    mov r0, #1
    str r1, [r5, #4]
    strneb r0, [r4]
    add sp, sp, #0x40
    mov r0, #1
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02175a8c:
    add r0, sp, #0xc
    str r0, [sp]
    mov r1, r6
    mov r6, #0
    add r3, sp, #0x18
    mov r0, r8
    mov r2, r7
    str r6, [sp, #4]
    bl func_ov087_02177634
    cmp r0, #0
    beq @L_02175b5c
    ldr r0, [sp, #0xc]
    add r6, sp, #0x18
    mov r0, r0, lsl #1
    str r0, [sp, #0xc]
    cmp r0, #0x20000
    movlt r0, #0x20000
    strlt r0, [sp, #0xc]
    mov r0, r8
    mov r1, r10
    mov r2, r6
    bl _ZN11MatchEngine13func_02068548Eii
    cmp r0, #0
    beq @L_02175b5c
    ldr r9, [sp, #0xc]
    mov r0, r8
    mov r1, r6
    mov r2, r7
    mov r3, #0x10000
    str r9, [sp]
    bl func_ov087_0217d29c
    cmp r0, #0
    bne @L_02175b5c
    ldr r9, [sp, #0xc]
    ldr r3, =0x60008
    mov r0, r8
    mov r1, r6
    mov r2, r7
    str r9, [sp]
    mov r6, #0
    bl func_ov087_0217d29c
    cmp r0, #0
    bne @L_02175b5c
    ldr r0, [sp, #0x18]
    cmp r4, #0
    str r0, [r5]
    ldr r0, [sp, #0x1c]
    add sp, sp, #0x40
    str r0, [r5, #4]
    strneb r6, [r4]
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02175b5c:
    cmp r11, #0
    addeq sp, sp, #0x40
    mov r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r4, #0
    strneb r0, [r4]
    mov r0, #1
    add sp, sp, #0x40
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (where player goes while the ball is in play (out starts at the ball): TRUE at once when
// func_02084350 refuses the ball's place or func_ov087_021754d8, func_ov087_021752ec, func_ov087_0217822c
// (set piece 0x1F6) or func_ov087_02175678 gives a point; otherwise at most 0x14000 from the middle of
// the side's area (a quarter of its width toward a ball outside it) on the line func_0206707c gives
// 0x6000 back, toward the ball (or where it goes, func_ov015_021429b0), not past that line)
#pragma push
#pragma opt_scalarize off
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" BOOL func_ov087_02175b94(MatchEngine *engine, MatchPlayer *player, MatchPlayerBody *body, MatchPoint *out, u8 *onBall)
{
    MatchPoint res;
    int idx;
    UnkPair_020621b4 *pair;
    fx32 d;
    fx32 *area;
    fx32 mid;
    MatchBall *b = &data_020c4920;
    fx32 line;
    int side = func_ov015_02131970(player);
    MatchPoint target;
    fx32 w;

    if (onBall != NULL) {
        *onBall = FALSE;
    }
    {
        fx32 x = body->pos.x;
        fx32 y = body->pos.y;
        out->x = x;
        out->y = y;
    }
    if (!func_02084350(b->pos.x, b->pos.y)) {
        return TRUE;
    }
    if (func_ov087_021754d8(engine, player, b, out, onBall)) {
        return TRUE;
    }
    if (func_ov087_021752ec(engine, player, b, out, onBall)) {
        return TRUE;
    }
    if (func_ov015_02140da4(engine, b->unk_56) && (pair = func_ov015_02143664(engine)) != NULL
        && pair->unk_8 == 0x1F6 && func_ov087_0217822c(engine, player, b, out)) {
        return TRUE;
    }
    if (func_ov087_02175678(engine, player, b, body, out, onBall)) {
        return TRUE;
    }
    if (func_ov015_021429b0(engine, b)) {
        target = b->unk_18;
    } else {
        target = *(MatchPoint *)&b->pos;
    }
    area = func_02083e7c(side);
    w = area[2] - area[0];
    mid = area[0] + (w >> 1);
    line = engine->func_0206707c(side, -0x6000);
    if (target.x < area[0] - (w >> 3)) {
        mid -= w >> 2;
    } else if (target.x > area[2] + (w >> 3)) {
        mid += w >> 2;
    }
    d = func_01fff184(engine, MATH_ABS(target.x - mid), MATH_ABS(target.y - line));
    if (d > 0x14000) {
        d = 0x14000;
    }
    idx = FX_Atan2Idx(target.y - line, target.x - mid) >> 4;
    res.x = mid + FX_Mul(d, FX_CosIdx(idx));
    res.y = line + FX_Mul(d, FX_SinIdx(idx));
    if (func_01ffecec(engine, res.y, line, side)) {
        res.y = line;
    }
    *out = res;
    return TRUE;
}
#pragma pop

// (how far the player keeps from a - b by its role (func_02078f14) and its team's mode
// (func_0206e1c4): forward when func_01ffecec has a past b and func_0206de54 holds for
// func_02083e34's side, back when it holds for its own side (more when the ball's holder pairs
// with it, func_ov015_021318a4); |a - b| when func_0206de54 does not hold)
extern "C" fx32 func_ov087_02175e28(MatchEngine *engine, MatchPlayer *player, fx32 a, fx32 b)
{
    MatchPlayer *holder = func_ov015_02130ae8(data_020c4920.unk_48);
    fx32 d = MATH_ABS(a - b);
    int mode = engine->func_0206e1c4(func_02080b90(player));
    BOOL more = (mode == 2) ? TRUE : FALSE;

    if (func_01ffecec(engine, a, b, func_ov015_02131970(player))) {
        if (engine->func_0206de54(func_02083e34(player))) {
            switch (engine->func_02078f14(player)) {
            case 4:
                d >>= 1;
                break;
            case 3:
                d >>= 2;
                break;
            case 2:
                d >>= 4;
                break;
            case 5:
                d >>= 4;
                break;
            case 6:
                d >>= 3;
                break;
            case 7:
                d >>= 2;
                break;
            case 8:
                d >>= 1;
                break;
            default:
                d = 0;
                break;
            }
            if (more) {
                d = (d >> 2) * 3;
            }
            d = func_01ffe4b4(engine, func_ov015_02131970(player), d);
        }
    } else if (engine->func_0206de54(func_ov015_02131970(player))) {
        if (holder != NULL && engine->func_02078fa4(holder) && func_ov015_021318a4(player, holder)) {
            more = TRUE;
        }
        switch (engine->func_02078f14(player)) {
        case 4:
            if (mode == 1) {
                d = 0;
            } else {
                d >>= 3;
            }
            break;
        case 3:
            if (more) {
                d = (d >> 3) * 3;
            } else {
                d >>= 2;
            }
            break;
        case 2:
            if (more) {
                d = (d >> 3) * 5;
            } else {
                d = (d >> 3) * 3;
            }
            break;
        case 5:
            if (more) {
                d = (d >> 3) * 5;
            } else {
                d = (d >> 3) * 3;
            }
            break;
        case 6:
            if (more) {
                d = (d >> 3) * 4;
            } else {
                d = (d >> 3) * 3;
            }
            break;
        case 7:
            d >>= 3;
            break;
        case 8:
            if (mode == 1) {
                d >>= 3;
            } else if (more) {
                d = (d >> 3) * 3;
            } else {
                d = (d >> 3) * 2;
            }
            break;
        default:
            d = 0;
            break;
        }
        d = -func_01ffe4b4(engine, func_ov015_02131970(player), d);
    }
    return d;
}

// (where a player goes when the ball is not its own (func_ov087_0217521c): 0x20000 from body toward
// the ball when someone else holds it more than 0x96000 away (1.5 times as far with
// func_02078f8c and func_0206de54 for its side) and func_ov087_0217d29c lets it; else its place
// (func_02078664) with y moved by func_ov087_02175e28, or the line func_02067014 gives when
// func_01ffed20 holds for it, 0x20000 toward the place when that is more than 0x40000 away, else
// func_ov087_0217877c or the place; FALSE when the point is outside the field (func_02084788))
// (nonmatching: 4 words: the ROM's umull and mla of the first move take the sine and cosine as first operand; the explicit 64-bit multiply by an fx64 length stands for whatever kept 0x20000 from being folded into shifts there, while the second move needs an fx32 length (smull))
#ifdef NONMATCHING
#pragma push
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
extern "C" BOOL func_ov087_02176074(MatchEngine *engine, MatchPlayer *player, MatchPlayerBody *body, MatchPoint *out, u8 *onBall)
{
    MatchBall *b = &data_020c4920;
    fx32 dist;
    fx32 line;
    BOOL side;
    int idx;
    MatchPoint place;

    if (onBall != NULL) {
        *onBall = FALSE;
    }
    if (player == NULL || out == NULL) {
        return FALSE;
    }
    if (body == NULL) {
        body = player->body;
    }
    if (body != NULL) {
        *out = *(MatchPoint *)body;
    }
    side = engine->func_0206de54(func_02083e34(player));
    if (!engine->func_02078fa4(player) && b->unk_48 >= 0 && b->unk_48 != player->unk_f4) {
        dist = func_01fff15c(engine, (MatchPlayerBody *)b, (MatchPoint *)body);
        if (dist > 0x96000) {
            if (engine->func_02078f8c(player) && side) {
                dist = (dist * 3) >> 1;
            }
            if (!func_ov087_0217d29c(engine, (MatchPoint *)b, player, 0xE0000, dist)) {
                idx = func_020840b4((MatchPoint *)body, (MatchPoint *)b) >> 4;
                fx64 len = 0x20000;
                fx32 dx = (fx32)((FX_CosIdx(idx) * len + 0x800) >> 12);
                fx32 dy = (fx32)((FX_SinIdx(idx) * len + 0x800) >> 12);
                out->x = body->pos.x + dx;
                out->y = body->pos.y + dy;
                return TRUE;
            }
        }
    }
    line = engine->func_02067014(player, -0xA000, 0);
    engine->func_02078664(player, &place, FALSE);
    place.y += func_ov087_02175e28(engine, player, place.y, func_ov015_021429b0(engine, b) ? b->unk_18.y : b->pos.y);
    if (engine->func_02078f8c(player) && side && func_01ffed20(engine, player, line)) {
        out->x = place.x;
        out->y = line;
        return TRUE;
    }
    if (func_01fff15c(engine, (MatchPlayerBody *)&place, (MatchPoint *)body) > 0x40000) {
        idx = func_020840b4((MatchPoint *)body, &place) >> 4;
        fx32 len = 0x20000;
        out->x = place.x + FX_Mul(len, FX_CosIdx(idx));
        out->y = place.y + FX_Mul(len, FX_SinIdx(idx));
    } else if (!func_ov087_0217877c(engine, player, out, (MatchPoint *)body, 0x40008, 0x20000)) {
        *out = place;
    }
    return !func_02084788(out);
}
#pragma pop
#else
extern "C" asm BOOL func_ov087_02176074(MatchEngine *engine, MatchPlayer *player, MatchPlayerBody *body, MatchPoint *out, u8 *onBall)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x10
    ldr r4, [sp, #0x38]
    mov r7, r1
    mov r5, r3
    mov r11, #0
    cmp r4, #0
    strneb r11, [r4]
    cmp r7, #0
    cmpne r5, #0
    mov r8, r0
    ldr r9, =data_020c4920
    mov r6, r2
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r6, #0
    ldreq r6, [r7, #0xe8]
    cmp r6, #0
    ldrne r0, [r6]
    strne r0, [r5]
    ldrne r0, [r6, #4]
    strne r0, [r5, #4]
    mov r0, r7
    bl func_02083e34
    mov r1, r0
    mov r0, r8
    bl _ZN11MatchEngine13func_0206de54Ei
    mov r4, r0
    mov r0, r8
    mov r1, r7
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    bne @L_021761f8
    ldr r1, [r9, #0x48]
    cmp r1, #0
    blt @L_021761f8
    ldrsh r0, [r7, #0xf4]
    cmp r1, r0
    beq @L_021761f8
    mov r0, r8
    mov r1, r9
    mov r2, r6
    bl func_01fff15c
    mov r10, r0
    cmp r10, #0x96000
    ble @L_021761f8
    mov r0, r8
    mov r1, r7
    bl _ZN11MatchEngine13func_02078f8cEP11MatchPlayer
    cmp r0, #0
    cmpne r4, #0
    addne r0, r10, r10, lsl #1
    movne r10, r0, asr #1
    mov r0, r8
    mov r1, r9
    mov r2, r7
    mov r3, #0xe0000
    str r10, [sp]
    bl func_ov087_0217d29c
    cmp r0, #0
    bne @L_021761f8
    mov r0, r6
    mov r1, r9
    bl func_020840b4
    mov r0, r0, asr #4
    mov r1, r0, lsl #1
    add r0, r1, #1
    ldr r3, =FX_SinCosTable_
    mov r0, r0, lsl #1
    ldrsh r2, [r3, r0]
    mov r1, r1, lsl #1
    mov r0, #0x20000
    ldrsh r1, [r3, r1]
    umull r3, r4, r2, r0
    mov r2, r2, asr #0x1f
    adds r7, r3, #0x800
    mla r4, r2, r0, r4
    umull r3, r2, r1, r0
    mov r1, r1, asr #0x1f
    mla r2, r1, r0, r2
    adc r4, r4, #0
    mov r7, r7, lsr #0xc
    adds r3, r3, #0x800
    adc r1, r2, #0
    mov r2, r3, lsr #0xc
    ldr r0, [r6]
    orr r7, r7, r4, lsl #20
    add r0, r0, r7
    str r0, [r5]
    ldr r0, [r6, #4]
    orr r2, r2, r1, lsl #20
    add r0, r0, r2
    str r0, [r5, #4]
    add sp, sp, #0x10
    mov r0, #1
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021761f8:
    mov r2, #0xa000
    mov r0, r8
    mov r1, r7
    mov r3, r11
    rsb r2, r2, #0
    bl _ZN11MatchEngine13func_02067014EP11MatchPlayerii
    mov r10, r0
    add r2, sp, #8
    mov r3, r11
    mov r0, r8
    mov r1, r7
    bl _ZN11MatchEngine13func_02078664EP11MatchPlayerP10MatchPointi
    mov r0, r8
    mov r1, r9
    bl func_ov015_021429b0
    cmp r0, #0
    ldrne r3, [r9, #0x1c]
    ldr r2, [sp, #0xc]
    ldreq r3, [r9, #4]
    mov r0, r8
    mov r1, r7
    bl func_ov087_02175e28
    ldr r2, [sp, #0xc]
    mov r1, r7
    add r2, r2, r0
    mov r0, r8
    str r2, [sp, #0xc]
    bl _ZN11MatchEngine13func_02078f8cEP11MatchPlayer
    cmp r0, #0
    cmpne r4, #0
    beq @L_0217629c
    mov r0, r8
    mov r1, r7
    mov r2, r10
    bl func_01ffed20
    cmp r0, #0
    ldrne r1, [sp, #8]
    addne sp, sp, #0x10
    movne r0, #1
    stmneia r5, {r1, r10}
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217629c:
    add r9, sp, #8
    mov r0, r8
    mov r1, r9
    mov r2, r6
    mov r4, #0
    bl func_01fff15c
    cmp r0, #0x40000
    ble @L_02176330
    mov r0, r6
    mov r1, r9
    bl func_020840b4
    mov r0, r0, asr #4
    mov r0, r0, lsl #1
    add r1, r0, #1
    ldr r2, =FX_SinCosTable_
    mov r1, r1, lsl #1
    mov r0, r0, lsl #1
    ldrsh r1, [r2, r1]
    mov r3, #0x20000
    ldrsh r0, [r2, r0]
    smull r1, r2, r3, r1
    adds r6, r1, #0x800
    smull r1, r0, r3, r0
    adc r3, r2, r4
    adds r2, r1, #0x800
    mov r6, r6, lsr #0xc
    ldr r1, [sp, #8]
    orr r6, r6, r3, lsl #20
    add r1, r1, r6
    str r1, [r5]
    adc r1, r0, r4
    mov r2, r2, lsr #0xc
    ldr r0, [sp, #0xc]
    orr r2, r2, r1, lsl #20
    add r0, r0, r2
    str r0, [r5, #4]
    b @L_02176368
@L_02176330:
    ldr r4, =0x40008
    mov r0, r8
    str r4, [sp]
    mov r4, #0x20000
    mov r1, r7
    mov r2, r5
    mov r3, r6
    str r4, [sp, #4]
    bl func_ov087_0217877c
    cmp r0, #0
    ldreq r0, [sp, #8]
    streq r0, [r5]
    ldreq r0, [sp, #0xc]
    streq r0, [r5, #4]
@L_02176368:
    mov r0, r5
    bl func_02084788
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

extern "C" s32 func_ov087_02176390(u8 *arg0, s32 arg1, s32 arg2)
{
    arg0 = (u8 *)data_020c4eec;
    if (arg1 != 1) {
        arg0 = (u8 *)data_020c4efc;
    }
    if (arg2 != 0) {
        arg0 = (u8 *)*(s32 *)(arg0);
    } else {
        arg0 = (u8 *)*(s32 *)(arg0 + 0x8);
    }
    return (s32)arg0;
}

extern "C" s32 func_ov087_021763b4(s32 arg0, s32 arg1)
{
    if (arg1 == 1) {
        arg0 = *(s32 *)&data_020c4de0.unk_10c[0xC];
    } else {
        arg0 = *(s32 *)&data_020c4de0.unk_10c[0x14];
    }
    return arg0;
}

// (how far the player keeps from b - a by its role (func_02078f14) and its team's mode
// (func_0206e1c4: 1 or 2), back (negative) when func_01ffecec has b past a, forward otherwise)
extern "C" fx32 func_ov087_021763d0(MatchEngine *engine, MatchPlayer *player, fx32 a, fx32 b)
{
    int side = func_ov015_02131970(player);
    int mode = engine->func_0206e1c4(func_02080b90(player));
    BOOL mode1 = (mode == 1) ? TRUE : FALSE;
    BOOL mode2 = (mode == 2) ? TRUE : FALSE;
    int role = engine->func_02078f14(player);
    fx32 d = MATH_ABS(b - a);
    fx32 off;

    if (func_01ffecec(engine, b, a, side)) {
        switch (role) {
        case 2:
            off = d >> 1;
            break;
        case 3:
            if (mode2) {
                off = d >> 3;
            } else {
                off = d >> 4;
            }
            break;
        case 4:
            off = d >> 5;
            break;
        case 5:
            off = (d >> 3) * 6;
            break;
        case 6:
            if (mode2) {
                off = d >> 2;
            } else {
                off = (d >> 3) * 3;
            }
            break;
        case 7:
            if (mode1) {
                off = d >> 3;
            } else {
                off = (d >> 3) * 2;
            }
            break;
        case 8:
            if (mode1) {
                off = (d >> 3) * 2;
            } else {
                off = (d >> 3) * 3;
            }
            break;
        default:
            off = 0;
            break;
        }
        if (mode1) {
            off >>= 1;
        }
        return -func_01ffe4b4(engine, side, off);
    }
    switch (role) {
    case 2:
        off = d >> 5;
        break;
    case 3:
        if (mode1) {
            off = d >> 3;
        } else {
            off = d >> 4;
        }
        break;
    case 4:
        off = d >> 2;
        break;
    case 5:
        if (mode1) {
            off = d >> 3;
        } else {
            off = d >> 4;
        }
        break;
    case 6:
        if (mode1) {
            off = d >> 3;
        } else {
            off = d >> 4;
        }
        break;
    case 7:
        if (mode1) {
            off = d >> 3;
        } else {
            off = d >> 4;
        }
        break;
    case 8:
        if (mode1) {
            off = d >> 1;
        } else {
            off = d >> 2;
        }
        break;
    default:
        off = 0;
        break;
    }
    if (mode2) {
        off >>= 1;
    }
    return func_01ffe4b4(engine, side, off);
}

// (the player's place (func_02078664) moved by func_ov087_021763d0 toward the ball's y (unk_18
// with func_ov015_021429b0) and 0x8000 (0x18000 with func_02078ff4) along the cosine of the
// angle to the ball, kept clear by func_ov087_0217877c, inside area 5 and func_ov087_0217a198,
// in out (*onBall 0); FALSE without a player or out)
// (nonmatching: 5 words: the last call's zero argument stored after the other arguments are set)
#ifdef NONMATCHING
#pragma push
#pragma opt_propagation off
extern "C" BOOL func_ov087_02176590(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out, u8 *onBall)
{
    MatchBall *b = &data_020c4920;
    MatchPoint point;
    fx32 dist;

    if (player == NULL || out == NULL) {
        return FALSE;
    }
    engine->func_02078664(player, &point, FALSE);
    point.y += func_ov087_021763d0(engine, player, point.y, func_ov015_021429b0(engine, b) ? b->unk_18.y : b->pos.y);
    dist = 0x8000;
    if (engine->func_02078ff4(player)) {
        dist = 0x18000;
    }
    point.x += FX_Mul(dist, FX_CosIdx(func_020840b4((MatchPoint *)player->body, (MatchPoint *)b) >> 4));
    if (func_ov087_0217d29c(engine, &point, player, 0x40000, 0xd000)) {
        func_ov087_0217877c(engine, player, &point, &point, 0x40000, 0x10000);
    }
    func_02084970((fx32 *)&point, (fx32 *)player->body, (fx32 *)engine->func_0206c180(5));
    func_ov087_0217a198(engine, &point, player->body, func_ov015_02131970(player), 0);
    if (onBall != NULL) {
        *onBall = FALSE;
    }
    *out = point;
    return TRUE;
}
#pragma pop
#else
extern "C" asm BOOL func_ov087_02176590(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out, u8 *onBall)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x10
    mov r5, r3
    movs r6, r1
    cmpne r5, #0
    mov r7, r0
    ldr r8, =data_020c4920
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
    add r2, sp, #8
    mov r3, #0
    bl _ZN11MatchEngine13func_02078664EP11MatchPlayerP10MatchPointi
    mov r0, r7
    mov r1, r8
    bl func_ov015_021429b0
    cmp r0, #0
    ldrne r3, [r8, #0x1c]
    ldr r2, [sp, #0xc]
    ldreq r3, [r8, #4]
    mov r0, r7
    mov r1, r6
    bl func_ov087_021763d0
    ldr r2, [sp, #0xc]
    mov r1, r6
    add r2, r2, r0
    mov r0, r7
    str r2, [sp, #0xc]
    mov r4, #0x8000
    bl _ZN11MatchEngine13func_02078ff4EP11MatchPlayer
    cmp r0, #0
    ldr r0, [r6, #0xe8]
    mov r1, r8
    movne r4, #0x18000
    bl func_020840b4
    mov r0, r0, asr #4
    mov r0, r0, lsl #1
    add r1, r0, #1
    ldr r0, =FX_SinCosTable_
    mov r1, r1, lsl #1
    ldrsh r0, [r0, r1]
    add r9, sp, #8
    mov r8, #0x40000
    smull r1, r0, r4, r0
    adds r2, r1, #0x800
    adc r1, r0, #0
    mov r2, r2, lsr #0xc
    orr r2, r2, r1, lsl #20
    ldr r0, [sp, #8]
    mov r1, r9
    add r3, r0, r2
    str r3, [sp, #8]
    mov r3, #0xd000
    str r3, [sp]
    mov r0, r7
    mov r2, r6
    mov r3, r8
    bl func_ov087_0217d29c
    cmp r0, #0
    beq @L_021766a0
    mov r0, r7
    mov r1, r6
    mov r2, r9
    mov r3, r9
    str r8, [sp]
    mov r4, #0x10000
    str r4, [sp, #4]
    bl func_ov087_0217877c
@L_021766a0:
    mov r0, r7
    mov r1, #5
    bl _ZN11MatchEngine13func_0206c180Ei
    add r4, sp, #8
    mov r2, r0
    ldr r1, [r6, #0xe8]
    mov r0, r4
    bl func_02084970
    mov r0, r6
    bl func_ov015_02131970
    mov r1, r4
    mov r3, r0
    mov r4, #0
    ldr r2, [r6, #0xe8]
    mov r0, r7
    str r4, [sp]
    bl func_ov087_0217a198
    ldr r0, [sp, #0x30]
    cmp r0, #0
    strneb r4, [r0]
    ldr r1, [sp, #8]
    mov r0, #1
    str r1, [r5]
    ldr r1, [sp, #0xc]
    str r1, [r5, #4]
    add sp, sp, #0x10
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
#endif

// (where player goes back to: without func_0206de54 for func_02083e34's side,
// func_ov087_0217877c; inside the side's area 0xA000 off the line func_0206707c gives 0x5000 on
// with func_01ffed20; otherwise 0xF000 toward the middle of the line func_0206707c gives 0xF000
// back from data_020c4de0.unk_d4 (what it computes toward the area's middle is overwritten), then
// func_ov087_0217a198)
// (nonmatching: 18 words: the ROM keeps func_ov087_0217877c's constants in r4 and loads the body before the last call's other arguments; the segment's line loaded before x1)
#ifdef NONMATCHING
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" void func_ov087_02176714(MatchEngine *engine, MatchPlayer *player, MatchPoint *out)
{
    fx32 x = player->body->pos.x;
    fx32 y = player->body->pos.y;
    int side = func_02083e34(player);
    fx32 line = engine->func_0206707c(side, -0x5000);
    fx32 *area = func_02083e7c(side);
    fx32 segment[4];
    int angle;
    int idx;
    fx32 edge;

    if (!engine->func_0206de54(side)) {
        func_ov087_0217877c(engine, player, out, (MatchPoint *)player->body, 0x10000, 0x1E000);
        return;
    }
    if (x >= area[0] + 0x2000 && x <= area[2] - 0x2000 && func_01ffed20(engine, player, engine->func_0206707c(side, 0))) {
        out->x = x;
        if (y > engine->func_0206707c(side, 0x5000)) {
            out->y = y - 0xA000;
        } else {
            out->y = y + 0xA000;
        }
        return;
    }
    edge = area[0] + area[2];
    angle = FX_Atan2Idx(engine->func_0206707c(side, 0x5000) - y, (edge >> 1) - x);
    {
        fx32 x0 = area[0] + 0x2000;
        fx32 x1 = area[2] - 0x2000;
        segment[0] = x0;
        segment[2] = x1;
        segment[1] = line;
        segment[3] = line;
    }
    if (func_020841e8(x, y, angle, segment) && func_01ffed20(engine, player, engine->func_0206707c(side, 0))) {
        idx = angle >> 4;
        out->x = x + FX_Mul(FX_CosIdx(idx), 0xF000);
        out->y = y + FX_Mul(FX_SinIdx(idx), 0xF000);
    }
    edge = data_020c4de0.unk_d4;
    idx = FX_Atan2Idx(engine->func_0206707c(side, -0xF000) - y, edge - x) >> 4;
    out->x = x + FX_Mul(FX_CosIdx(idx), 0xF000);
    out->y = y + FX_Mul(FX_SinIdx(idx), 0xF000);
    func_ov087_0217a198(engine, out, player->body, func_ov015_02131970(player), func_020847b0(player));
}
#pragma pop
#else
extern "C" asm void func_ov087_02176714(MatchEngine *engine, MatchPlayer *player, MatchPoint *out)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r9, r1
    ldr r1, [r9, #0xe8]
    mov r10, r0
    mov r0, r9
    mov r8, r2
    ldmia r1, {r4, r5}
    bl func_02083e34
    mov r6, r0
    mov r2, #0x5000
    mov r0, r10
    mov r1, r6
    rsb r2, r2, #0
    bl _ZN11MatchEngine13func_0206707cEii
    str r0, [sp, #8]
    mov r0, r6
    bl func_02083e7c
    mov r7, r0
    mov r0, r10
    mov r1, r6
    bl _ZN11MatchEngine13func_0206de54Ei
    cmp r0, #0
    bne @L_021767a0
    mov r4, #0x10000
    str r4, [sp]
    mov r4, #0x1e000
    ldr r3, [r9, #0xe8]
    mov r0, r10
    mov r1, r9
    mov r2, r8
    str r4, [sp, #4]
    bl func_ov087_0217877c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021767a0:
    ldr r0, [r7]
    add r0, r0, #0x2000
    cmp r4, r0
    blt @L_02176814
    ldr r0, [r7, #8]
    sub r0, r0, #0x2000
    cmp r4, r0
    bgt @L_02176814
    mov r0, r10
    mov r1, r6
    mov r2, #0
    bl _ZN11MatchEngine13func_0206707cEii
    mov r2, r0
    mov r0, r10
    mov r1, r9
    bl func_01ffed20
    cmp r0, #0
    beq @L_02176814
    mov r0, r10
    mov r1, r6
    mov r2, #0x5000
    str r4, [r8]
    bl _ZN11MatchEngine13func_0206707cEii
    cmp r5, r0
    subgt r0, r5, #0xa000
    addle r0, r5, #0xa000
    add sp, sp, #0x1c
    str r0, [r8, #4]
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02176814:
    ldr r3, [r7]
    ldr r2, [r7, #8]
    mov r0, r10
    add r11, r3, r2
    mov r1, r6
    mov r2, #0x5000
    bl _ZN11MatchEngine13func_0206707cEii
    sub r0, r0, r5
    rsb r1, r4, r11, asr #1
    bl FX_Atan2Idx
    mov r11, r0
    ldr r0, [r7]
    ldr r1, [r7, #8]
    add r0, r0, #0x2000
    str r0, [sp, #0xc]
    ldr r0, [sp, #8]
    sub r1, r1, #0x2000
    str r1, [sp, #0x14]
    str r0, [sp, #0x10]
    str r0, [sp, #0x18]
    mov r0, r4
    mov r1, r5
    mov r2, r11
    add r3, sp, #0xc
    bl func_020841e8
    cmp r0, #0
    beq @L_02176928
    mov r0, r10
    mov r1, r6
    mov r2, #0
    bl _ZN11MatchEngine13func_0206707cEii
    mov r2, r0
    mov r0, r10
    mov r1, r9
    bl func_01ffed20
    cmp r0, #0
    beq @L_02176928
    mov r0, r11, asr #4
    mov r0, r0, lsl #1
    add r2, r0, #1
    ldr r1, =FX_SinCosTable_
    mov r2, r2, lsl #1
    ldrsh r12, [r1, r2]
    mov r0, r0, lsl #1
    ldrsh r2, [r1, r0]
    mov r0, #0xf000
    umull r3, r7, r12, r0
    umull lr, r1, r2, r0
    adds r0, r3, #0x800
    mov r11, r0, lsr #0xc
    mov r3, r12, asr #0x1f
    mov r0, #0xf000
    mla r7, r3, r0, r7
    mov r0, #0
    adc r0, r7, r0
    mov r7, r2, asr #0x1f
    mov r2, #0xf000
    orr r11, r11, r0, lsl #20
    add r0, r4, r11
    str r0, [r8]
    adds r0, lr, #0x800
    mla r1, r7, r2, r1
    mov r3, #0
    mov r2, r3
    mov r0, r0, lsr #0xc
    adc r1, r1, r2
    orr r0, r0, r1, lsl #20
    add r0, r5, r0
    str r0, [r8, #4]
@L_02176928:
    ldr r0, =data_020c4de0
    mov r2, #0xf000
    ldr r7, [r0, #0xd4]
    mov r0, r10
    mov r1, r6
    rsb r2, r2, #0
    bl _ZN11MatchEngine13func_0206707cEii
    sub r0, r0, r5
    sub r1, r7, r4
    bl FX_Atan2Idx
    mov r0, r0, asr #4
    mov r0, r0, lsl #1
    add r1, r0, #1
    mov r3, r1, lsl #1
    mov r0, r0, lsl #1
    ldr r2, =FX_SinCosTable_
    mov r1, #0xf000
    ldrsh r11, [r2, r3]
    ldrsh r6, [r2, r0]
    mov r0, r9
    mov r2, r11, asr #0x1f
    umull r7, r3, r11, r1
    mla r3, r2, r1, r3
    adds r7, r7, #0x800
    adc r2, r3, #0
    mov r3, r7, lsr #0xc
    orr r3, r3, r2, lsl #20
    add r2, r4, r3
    str r2, [r8]
    mov r2, r6, asr #0x1f
    umull r4, r3, r6, r1
    mla r3, r2, r1, r3
    adds r2, r4, #0x800
    adc r1, r3, #0
    mov r2, r2, lsr #0xc
    orr r2, r2, r1, lsl #20
    add r1, r5, r2
    str r1, [r8, #4]
    bl func_ov015_02131970
    mov r4, r0
    mov r0, r9
    bl func_020847b0
    mov r1, r8
    ldr r2, [r9, #0xe8]
    mov r3, r4
    str r0, [sp]
    mov r0, r10
    bl func_ov087_0217a198
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (a free spot for player 2.0 away in one of 16 directions, in out: func_ov087_0217877c's when its
// goal is not func_0206de54's; its own place for func_0206bfa8; outside area 4 toward its middle;
// func_ov087_02176714's within 3.75 of func_0206707c's line; else the best by func_020671e4 of the
// directions inside area 4, func_02068590 or the side's area narrowed by 0.75 that flags allow
// (1: func_01ffed20 says so, 2: less than 0.3125 ahead, 4: func_01ffed20 says not), checked by
// func_ov087_0217a198; without one func_ov087_02176714's)
// (nonmatching: 26 words: the ROM keeps 0217877c's constants in r5 and sets the register arguments before the second stack store, and swaps r4/r6 for the area pointer and the found flag)
#ifdef NONMATCHING
extern "C" void func_ov087_021769f8(MatchEngine *engine, MatchPlayer *player, MatchPoint *out, u32 flags)
{
    UnkSpot_020671e4 spot;
    UnkSpot_020671e4 bestSpot;
    fx32 area[4];
    int far;
    void *rect;
    int side;
    fx32 x;
    fx32 y;
    int best;
    fx32 dx;
    fx32 dy;
    BOOL ok;
    int i;
    fx32 cx;
    fx32 cy;
    u16 angle;
    int idx;

    best = -1;
    side = func_02083e34(player);
    x = player->body->pos.x;
    y = player->body->pos.y;
    if (!engine->func_0206de54(func_02083e34(player))) {
        if (func_ov087_0217877c(engine, player, out, (MatchPoint *)player->body, 0x10000, 0x1E000)) {
            return;
        }
    }
    if (engine->func_0206bfa8()) {
        *out = *(MatchPoint *)player->body;
        return;
    }
    rect = engine->func_0206c180(4);
    MI_CpuCopy8(func_02083e7c(side), area, sizeof(area));
    area[0] += 0xC000;
    area[2] -= 0xC000;
    if (!func_02084428(rect, x, y)) {
        cx = UnkClass_0208351c::func_02083750(((fx32 *)rect)[0], ((fx32 *)rect)[2]);
        cy = UnkClass_0208351c::func_02083750(((fx32 *)rect)[1], ((fx32 *)rect)[3]);
        idx = FX_Atan2Idx(cy - y, cx - x) >> 4;
        out->x = x + FX_Mul(FX_CosIdx(idx), 0x20000);
        out->y = y + FX_Mul(FX_SinIdx(idx), 0x20000);
        return;
    }
    dy = engine->func_0206707c(func_02083e34(player), 0) - y;
    if (MATH_ABS(dy) < 0x3C000) {
        func_ov087_02176714(engine, player, out);
        return;
    }
    for (i = 0; i < 16; i++) {
        angle = (i - 1) * 0x1000;
        dx = FX_Mul(FX_CosIdx(angle >> 4), 0x20000);
        dy = FX_Mul(FX_SinIdx(angle >> 4), 0x20000);
        spot.x = x + dx;
        spot.y = y + dy;
        if (!func_02084470((fx32 *)rect, (MatchPoint *)&spot) && !engine->func_02068590(side, (int)&spot)
            && !func_02084470(area, (MatchPoint *)&spot)) {
            continue;
        }
        ok = FALSE;
        if ((flags & 1) && func_01ffed20(engine, player, spot.y)) {
            ok = TRUE;
        } else if ((flags & 2) && dy < 0x5000) {
            ok = TRUE;
        } else if ((flags & 4) && !func_01ffed20(engine, player, spot.y)) {
            ok = TRUE;
        }
        if (!ok) {
            continue;
        }
        spot.unk_8 = func_01fff184(engine, MATH_ABS(dx), MATH_ABS(dy));
        func_ov087_0217d034(engine, player->unk_f4, spot.x, spot.y, &far, 1, player->unk_f4);
        spot.unk_c = far - spot.unk_8;
        spot.unk_10 = engine->func_0206a648(spot.x, spot.y, 0x20000, player, 0);
        spot.unk_12 = engine->func_0206a590(spot.x, spot.y, 0x20000, player, 0);
        if (best < 0 || engine->func_020671e4(func_ov015_02131970(player), &spot, &bestSpot, player->body)) {
            best = i;
            bestSpot = spot;
        }
    }
    if (best >= 0) {
        *out = *(MatchPoint *)&bestSpot;
        func_ov087_0217a198(engine, out, player->body, func_ov015_02131970(player), func_020847b0(player));
        return;
    }
    func_ov087_02176714(engine, player, out);
}
#else
extern "C" asm void func_ov087_021769f8(MatchEngine *engine, MatchPlayer *player, MatchPoint *out, u32 flags)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x70
    mov r9, r1
    mov r10, r0
    mov r0, r9
    str r2, [sp, #0xc]
    mov r4, r3
    mvn r11, #0
    bl func_02083e34
    ldr r2, [r9, #0xe8]
    str r0, [sp, #0x24]
    ldr r1, [r2]
    mov r0, r9
    str r1, [sp, #0x20]
    ldr r1, [r2, #4]
    str r1, [sp, #0x1c]
    bl func_02083e34
    mov r1, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206de54Ei
    cmp r0, #0
    bne @L_02176a80
    mov r5, #0x10000
    str r5, [sp]
    mov r5, #0x1e000
    ldr r3, [r9, #0xe8]
    ldr r2, [sp, #0xc]
    mov r0, r10
    mov r1, r9
    str r5, [sp, #4]
    bl func_ov087_0217877c
    cmp r0, #0
    addne sp, sp, #0x70
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02176a80:
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bfa8Ev
    cmp r0, #0
    beq @L_02176ab0
    ldr r2, [r9, #0xe8]
    ldr r0, [sp, #0xc]
    ldr r1, [r2]
    add sp, sp, #0x70
    str r1, [r0]
    ldr r1, [r2, #4]
    str r1, [r0, #4]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02176ab0:
    mov r0, r10
    mov r1, #4
    bl _ZN11MatchEngine13func_0206c180Ei
    str r0, [sp, #0x28]
    ldr r0, [sp, #0x24]
    bl func_02083e7c
    add r1, sp, #0x30
    mov r2, #0x10
    bl MI_CpuCopy8
    ldr r1, [sp, #0x30]
    ldr r0, [sp, #0x38]
    add r1, r1, #0xc000
    sub r0, r0, #0xc000
    str r1, [sp, #0x30]
    str r0, [sp, #0x38]
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x20]
    ldr r2, [sp, #0x1c]
    bl func_02084428
    cmp r0, #0
    bne @L_02176bc4
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x28]
    ldr r0, [r0]
    ldr r1, [r1, #8]
    bl _ZN17UnkClass_0208351c13func_02083750Eii
    mov r4, r0
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x28]
    ldr r0, [r0, #4]
    ldr r1, [r1, #0xc]
    bl _ZN17UnkClass_0208351c13func_02083750Eii
    ldr r1, [sp, #0x1c]
    sub r0, r0, r1
    ldr r1, [sp, #0x20]
    sub r1, r4, r1
    bl FX_Atan2Idx
    mov r0, r0, asr #4
    mov r3, r0, lsl #1
    add r0, r3, #1
    mov r2, r0, lsl #1
    ldr r1, =FX_SinCosTable_
    mov r0, r3, lsl #1
    ldrsh r3, [r1, r2]
    ldrsh r2, [r1, r0]
    mov r0, #0x800
    mov r1, r3, asr #0x1f
    mov r4, r1, lsl #0x11
    mov r1, r2, asr #0x1f
    mov r1, r1, lsl #0x11
    adds r5, r0, r3, lsl #17
    orr r4, r4, r3, lsr #15
    adc r4, r4, #0
    adds r3, r0, r2, lsl #17
    orr r1, r1, r2, lsr #15
    mov r2, r5, lsr #0xc
    ldr r0, [sp, #0x20]
    orr r2, r2, r4, lsl #20
    add r2, r0, r2
    adc r0, r1, #0
    mov r1, r3, lsr #0xc
    orr r1, r1, r0, lsl #20
    ldr r0, [sp, #0x1c]
    add r1, r0, r1
    ldr r0, [sp, #0xc]
    add sp, sp, #0x70
    str r2, [r0]
    str r1, [r0, #4]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02176bc4:
    mov r0, r9
    bl func_02083e34
    mov r1, r0
    mov r0, r10
    mov r2, #0
    bl _ZN11MatchEngine13func_0206707cEii
    ldr r1, [sp, #0x1c]
    subs r0, r0, r1
    rsbmi r0, r0, #0
    cmp r0, #0x3c000
    bge @L_02176c08
    ldr r2, [sp, #0xc]
    mov r0, r10
    mov r1, r9
    bl func_ov087_02176714
    add sp, sp, #0x70
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02176c08:
    and r0, r4, #1
    str r0, [sp, #0x18]
    and r0, r4, #2
    str r0, [sp, #0x14]
    and r0, r4, #4
    str r0, [sp, #0x10]
    mov r5, #0
    add r4, sp, #0x58
@L_02176c28:
    sub r0, r5, #1
    mov r0, r0, lsl #0x1c
    mov r0, r0, lsr #0x10
    mov r0, r0, asr #4
    mov r2, r0, lsl #1
    ldr r0, =FX_SinCosTable_
    mov r1, r2, lsl #1
    add r0, r0, r2, lsl #1
    ldrsh r3, [r0, #2]
    ldr r0, =FX_SinCosTable_
    ldrsh r2, [r0, r1]
    mov r1, r3, asr #0x1f
    mov r1, r1, lsl #0x11
    orr r1, r1, r3, lsr #15
    mov r3, r3, lsl #0x11
    adds r3, r3, #0x800
    adc r1, r1, #0
    mov r8, r3, lsr #0xc
    orr r8, r8, r1, lsl #20
    mov r1, r2, asr #0x1f
    mov r1, r1, lsl #0x11
    orr r1, r1, r2, lsr #15
    mov r2, r2, lsl #0x11
    adds r2, r2, #0x800
    adc r1, r1, #0
    mov r7, r2, lsr #0xc
    orr r7, r7, r1, lsl #20
    ldr r1, [sp, #0x20]
    ldr r0, [sp, #0x28]
    add r1, r1, r8
    str r1, [sp, #0x58]
    ldr r1, [sp, #0x1c]
    add r1, r1, r7
    str r1, [sp, #0x5c]
    mov r1, r4
    bl func_02084470
    cmp r0, #0
    bne @L_02176cec
    ldr r1, [sp, #0x24]
    mov r0, r10
    mov r2, r4
    bl _ZN11MatchEngine13func_02068590Eii
    cmp r0, #0
    bne @L_02176cec
    add r0, sp, #0x30
    mov r1, r4
    bl func_02084470
    cmp r0, #0
    beq @L_02176e84
@L_02176cec:
    ldr r0, [sp, #0x18]
    mov r6, #0
    cmp r0, #0
    beq @L_02176d18
    ldr r2, [sp, #0x5c]
    mov r0, r10
    mov r1, r9
    bl func_01ffed20
    cmp r0, #0
    movne r6, #1
    bne @L_02176d50
@L_02176d18:
    ldr r0, [sp, #0x14]
    cmp r0, #0
    cmpne r7, #0x5000
    movlt r6, #1
    blt @L_02176d50
    ldr r0, [sp, #0x10]
    cmp r0, #0
    beq @L_02176d50
    ldr r2, [sp, #0x5c]
    mov r0, r10
    mov r1, r9
    bl func_01ffed20
    cmp r0, #0
    moveq r6, #1
@L_02176d50:
    cmp r6, #0
    beq @L_02176e84
    cmp r7, #0
    rsblt r7, r7, #0
    cmp r8, #0
    rsblt r8, r8, #0
    mov r1, r8
    mov r2, r7
    mov r0, r10
    bl func_01fff184
    str r0, [sp, #0x60]
    add r0, sp, #0x2c
    str r0, [sp]
    mov r0, #1
    str r0, [sp, #4]
    ldrsh r1, [r9, #0xf4]
    mov r0, r10
    str r1, [sp, #8]
    ldr r2, [sp, #0x58]
    ldr r3, [sp, #0x5c]
    bl func_ov087_0217d034
    ldr r2, [sp, #0x2c]
    ldr r1, [sp, #0x60]
    mov r0, r10
    sub r1, r2, r1
    str r1, [sp, #0x64]
    str r9, [sp]
    mov r1, #0
    str r1, [sp, #4]
    ldr r1, [sp, #0x58]
    ldr r2, [sp, #0x5c]
    mov r3, #0x20000
    bl _ZN11MatchEngine13func_0206a648ElllP11MatchPlayeri
    strh r0, [sp, #0x68]
    str r9, [sp]
    mov r0, #0
    str r0, [sp, #4]
    ldr r1, [sp, #0x58]
    ldr r2, [sp, #0x5c]
    mov r0, r10
    mov r3, #0x20000
    bl _ZN11MatchEngine13func_0206a590ElllP11MatchPlayeri
    strh r0, [sp, #0x6a]
    cmp r11, #0
    blt @L_02176e30
    mov r0, r9
    bl func_ov015_02131970
    ldr r2, [r9, #0xe8]
    mov r1, r0
    str r2, [sp]
    mov r0, r10
    mov r2, r4
    add r3, sp, #0x40
    bl _ZN11MatchEngine13func_020671e4EiP16UnkSpot_020671e4S1_P15MatchPlayerBody
    cmp r0, #0
    beq @L_02176e84
@L_02176e30:
    mov r11, r5
    ldr r1, [sp, #0x58]
    ldr r0, [sp, #0x5c]
    str r1, [sp, #0x40]
    str r0, [sp, #0x44]
    ldr r1, [sp, #0x60]
    ldr r0, [sp, #0x64]
    str r1, [sp, #0x48]
    str r0, [sp, #0x4c]
    ldrsh r2, [sp, #0x68]
    ldrsh r1, [sp, #0x6a]
    ldrsb r0, [sp, #0x6c]
    strh r2, [sp, #0x50]
    strh r1, [sp, #0x52]
    strb r0, [sp, #0x54]
    ldrb r2, [sp, #0x6d]
    ldrb r1, [sp, #0x6e]
    ldrb r0, [sp, #0x6f]
    strb r2, [sp, #0x55]
    strb r1, [sp, #0x56]
    strb r0, [sp, #0x57]
@L_02176e84:
    add r5, r5, #1
    cmp r5, #0x10
    blt @L_02176c28
    cmp r11, #0
    blt @L_02176ee0
    ldr r2, [sp, #0x40]
    ldr r1, [sp, #0xc]
    mov r0, r9
    str r2, [r1]
    ldr r2, [sp, #0x44]
    str r2, [r1, #4]
    bl func_ov015_02131970
    mov r4, r0
    mov r0, r9
    bl func_020847b0
    str r0, [sp]
    ldr r2, [r9, #0xe8]
    ldr r1, [sp, #0xc]
    mov r0, r10
    mov r3, r4
    bl func_ov087_0217a198
    add sp, sp, #0x70
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02176ee0:
    ldr r2, [sp, #0xc]
    mov r0, r10
    mov r1, r9
    bl func_ov087_02176714
    add sp, sp, #0x70
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (where the ball crossed out of the field, in out: func_ov087_021772d4 when it is held with flag
// 2 or has not moved; the left edge level with where it was when it is beyond a side line both
// now and before; else where its path (lengthened by half the field's width, func_020836b4)
// crosses the line of an area whose func_0206de54 holds (with corner: the nearer corner of that
// line when it does not cross it), or an edge of the field (where it is, kept just outside it,
// when it crosses none))
// (nonmatching: 104 words: the ROM reads the ball's x and the field's left edge again in the second edge test and keeps the first test's values in r0/r1 (no branch); the casts are what made the first test reload the previous x)
#ifdef NONMATCHING
extern "C" BOOL func_ov087_02176efc(MatchEngine *engine, MatchPoint *out, MatchBall *ball, BOOL corner)
{
    fx32 *area;
    fx32 *rect = data_020c4ebc;
    fx32 x = ball->pos.x;
    fx32 y = ball->pos.y;
    fx32 path[4];
    fx32 line[4];

    func_020841d8(out);
    if ((MatchBall_HasFlag(ball, 2) && data_020c4920.unk_48 >= 0) || (x == ball->prevPos.x && y == ball->prevPos.y)) {
        return func_ov087_021772d4(engine, out);
    }
    if (((MatchPoint *)&ball->pos)->x <= rect[0] && ((MatchPoint *)&ball->prevPos)->x <= rect[0]) {
        out->y = ball->prevPos.y;
        out->x = rect[0];
        return TRUE;
    }
    if (((MatchPoint *)&ball->pos)->x >= rect[2] && ((MatchPoint *)&ball->prevPos)->x >= rect[2]) {
        out->y = ball->prevPos.y;
        out->x = rect[0];
        return TRUE;
    }
    MatchSegment_Set(path, ball->pos.x, ball->pos.y, ball->prevPos.x, ball->prevPos.y);
    func_020836b4(path, MATH_ABS(rect[0] - rect[2]) >> 1);
    area = func_02083e7c(1);
    if (y < area[3] && engine->func_0206de54(1)) {
        MatchSegment_Set(line, area[0], area[3], area[2], area[3]);
        if (func_02083afc(line, path, out)) {
            out->y = area[3] - 1;
            return TRUE;
        }
        if (corner) {
            if (x < (area[0] + area[2]) >> 1) {
                out->x = area[0];
            } else {
                out->x = area[2];
            }
            out->y = area[3] - 1;
            return TRUE;
        }
    }
    area = func_02083e7c(0);
    if (y > area[1] && engine->func_0206de54(0)) {
        MatchSegment_Set(line, area[0], area[1], area[2], area[1]);
        if (func_02083afc(line, path, out)) {
            out->y = area[1] + 1;
            return TRUE;
        }
        if (corner) {
            if (x < (area[0] + area[2]) >> 1) {
                out->x = area[0];
            } else {
                out->x = area[2];
            }
            out->y = area[1] + 1;
            return TRUE;
        }
    }
    if (x < rect[0]) {
        MatchSegment_Set(line, rect[0], rect[1], rect[0], rect[3]);
        if (func_02083afc(line, path, out)) {
            out->x = rect[0] - 1;
            return TRUE;
        }
        x = rect[0] - 1;
    }
    if (x > rect[2]) {
        MatchSegment_Set(line, rect[2], rect[1], rect[2], rect[3]);
        if (func_02083afc(line, path, out)) {
            return TRUE;
        }
        x = rect[2] + 1;
    }
    if (y < rect[1]) {
        MatchSegment_Set(line, rect[0], rect[1], rect[2], rect[1]);
        if (func_02083afc(line, path, out)) {
            out->y = rect[1] - 1;
            return TRUE;
        }
        y = rect[1] - 1;
    }
    if (y > rect[3]) {
        MatchSegment_Set(line, rect[0], rect[3], rect[2], rect[3]);
        if (func_02083afc(line, path, out)) {
            out->y = rect[3] + 1;
            return TRUE;
        }
        y = rect[3] + 1;
    }
    out->x = x;
    out->y = y;
    return TRUE;
}
#else
extern "C" asm BOOL func_ov087_02176efc(MatchEngine *engine, MatchPoint *out, MatchBall *ball, BOOL corner)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x20
    mov r9, r1
    mov r4, r2
    mov r10, r0
    mov r0, r9
    mov r8, r3
    ldmia r4, {r6, r7}
    ldr r5, =data_020c4ebc
    bl func_020841d8
    ldrb r0, [r4, #0x59]
    tst r0, #2
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02176f4c
    ldr r0, =data_020c4920
    ldr r0, [r0, #0x48]
    cmp r0, #0
    bge @L_02176f60
@L_02176f4c:
    ldr r0, [r4, #0xc]
    cmp r6, r0
    ldreq r0, [r4, #0x10]
    cmpeq r7, r0
    bne @L_02176f74
@L_02176f60:
    mov r0, r10
    mov r1, r9
    bl func_ov087_021772d4
    add sp, sp, #0x20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02176f74:
    ldr r0, [r4]
    ldr r1, [r5]
    cmp r0, r1
    ldrle r0, [r4, #0xc]
    cmple r0, r1
    ldrle r0, [r4, #0x10]
    addle sp, sp, #0x20
    strle r0, [r9, #4]
    strle r1, [r9]
    movle r0, #1
    ldmleia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [r4]
    ldr r1, [r5, #8]
    cmp r0, r1
    ldrge r0, [r4, #0xc]
    cmpge r0, r1
    blt @L_02176fd4
    ldr r1, [r5]
    ldr r0, [r4, #0x10]
    add sp, sp, #0x20
    str r0, [r9, #4]
    str r1, [r9]
    mov r0, #1
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02176fd4:
    ldr r1, [r5]
    ldr r0, [r5, #8]
    ldr r11, [r4, #0xc]
    subs r0, r1, r0
    ldr r12, [r4, #0x10]
    ldmia r4, {r2, r3}
    str r11, [sp, #0x18]
    rsbmi r0, r0, #0
    add r11, sp, #0x10
    mov r1, r0, asr #1
    mov r0, r11
    str r2, [sp, #0x10]
    str r3, [sp, #0x14]
    str r12, [sp, #0x1c]
    bl func_020836b4
    mov r0, #1
    bl func_02083e7c
    mov r4, r0
    ldr r0, [r4, #0xc]
    cmp r7, r0
    bge @L_021770bc
    mov r0, r10
    mov r1, #1
    bl _ZN11MatchEngine13func_0206de54Ei
    cmp r0, #0
    beq @L_021770bc
    ldr lr, [r4, #0xc]
    ldr r12, [r4, #8]
    ldr r3, [r4]
    add r0, sp, #0
    mov r1, r11
    mov r2, r9
    str r3, [sp]
    str lr, [sp, #4]
    str r12, [sp, #8]
    str lr, [sp, #0xc]
    bl func_02083afc
    cmp r0, #0
    ldrne r1, [r4, #0xc]
    addne sp, sp, #0x20
    subne r1, r1, #1
    movne r0, #1
    strne r1, [r9, #4]
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r8, #0
    beq @L_021770bc
    ldr r1, [r4]
    ldr r0, [r4, #8]
    add sp, sp, #0x20
    add r2, r1, r0
    cmp r6, r2, asr #1
    strlt r1, [r9]
    strge r0, [r9]
    ldr r0, [r4, #0xc]
    sub r0, r0, #1
    str r0, [r9, #4]
    mov r0, #1
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021770bc:
    mov r11, #0
    mov r0, r11
    bl func_02083e7c
    mov r4, r0
    ldr r0, [r4, #4]
    cmp r7, r0
    ble @L_02177168
    mov r0, r10
    mov r1, r11
    bl _ZN11MatchEngine13func_0206de54Ei
    cmp r0, #0
    beq @L_02177168
    ldr r10, [r4, #8]
    ldmia r4, {r3, r11}
    add r0, sp, #0
    add r1, sp, #0x10
    mov r2, r9
    str r3, [sp]
    str r11, [sp, #4]
    str r10, [sp, #8]
    str r11, [sp, #0xc]
    bl func_02083afc
    cmp r0, #0
    ldrne r1, [r4, #4]
    addne sp, sp, #0x20
    addne r1, r1, #1
    movne r0, #1
    strne r1, [r9, #4]
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r8, #0
    beq @L_02177168
    ldr r1, [r4]
    ldr r0, [r4, #8]
    add sp, sp, #0x20
    add r2, r1, r0
    cmp r6, r2, asr #1
    strlt r1, [r9]
    strge r0, [r9]
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r9, #4]
    mov r0, #1
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02177168:
    ldr r8, [r5]
    cmp r6, r8
    bge @L_021771c0
    ldr r4, [r5, #0xc]
    ldr r3, [r5, #4]
    add r0, sp, #0
    add r1, sp, #0x10
    mov r2, r9
    str r8, [sp]
    str r3, [sp, #4]
    str r8, [sp, #8]
    str r4, [sp, #0xc]
    bl func_02083afc
    cmp r0, #0
    ldrne r1, [r5]
    addne sp, sp, #0x20
    subne r1, r1, #1
    movne r0, #1
    strne r1, [r9]
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [r5]
    sub r6, r0, #1
@L_021771c0:
    ldr r8, [r5, #8]
    cmp r6, r8
    ble @L_0217720c
    ldr r4, [r5, #0xc]
    ldr r3, [r5, #4]
    add r0, sp, #0
    add r1, sp, #0x10
    mov r2, r9
    str r8, [sp]
    str r3, [sp, #4]
    str r8, [sp, #8]
    str r4, [sp, #0xc]
    bl func_02083afc
    cmp r0, #0
    addne sp, sp, #0x20
    movne r0, #1
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [r5, #8]
    add r6, r0, #1
@L_0217720c:
    ldr r8, [r5, #4]
    cmp r7, r8
    bge @L_02177264
    ldr r4, [r5, #8]
    ldr r3, [r5]
    add r0, sp, #0
    add r1, sp, #0x10
    mov r2, r9
    str r3, [sp]
    str r8, [sp, #4]
    str r4, [sp, #8]
    str r8, [sp, #0xc]
    bl func_02083afc
    cmp r0, #0
    ldrne r1, [r5, #4]
    addne sp, sp, #0x20
    subne r1, r1, #1
    movne r0, #1
    strne r1, [r9, #4]
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [r5, #4]
    sub r7, r0, #1
@L_02177264:
    ldr r8, [r5, #0xc]
    cmp r7, r8
    ble @L_021772bc
    ldr r4, [r5, #8]
    ldr r3, [r5]
    add r0, sp, #0
    add r1, sp, #0x10
    mov r2, r9
    str r3, [sp]
    str r8, [sp, #4]
    str r4, [sp, #8]
    str r8, [sp, #0xc]
    bl func_02083afc
    cmp r0, #0
    ldrne r1, [r5, #0xc]
    addne sp, sp, #0x20
    addne r1, r1, #1
    movne r0, #1
    strne r1, [r9, #4]
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [r5, #0xc]
    add r7, r0, #1
@L_021772bc:
    stmia r9, {r6, r7}
    mov r0, #1
    add sp, sp, #0x20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

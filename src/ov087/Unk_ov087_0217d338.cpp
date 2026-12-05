#include "ov087/Unk_ov087_0217d338.hpp"
#include "match/MatchEngine.hpp"
#include "match/MatchBallPhysics.hpp"
#include "nitro/math.h"
#include "match/UnkClass_0208351c.hpp"
#include "game/GameState.hpp"

extern "C" BOOL func_ov087_0217d338(MatchEngine *engine, MatchPlayer *player);
extern "C" s32 func_ov087_0217d69c(MatchEngine *arg0, MatchPlayer *arg1);
extern "C" void func_ov087_0217d750(MatchEngine *engine, MatchPlayer *player, MatchPoint *target, int a, u8 kind);
extern "C" void func_ov087_0217da24(MatchEngine *engine, MatchPlayer *player);
extern "C" void func_ov087_0217db68(MatchEngine *engine, MatchPlayer *player);
extern "C" void func_ov087_0217dcfc(MatchEngine *engine, MatchPlayer *player);
extern "C" void func_ov087_0217dfbc(MatchEngine *engine, MatchPlayer *player);
extern "C" void func_ov087_0217e3ec(MatchEngine *engine);
extern "C" void func_ov087_0217e4b4(s32 arg0, u8 *arg1);
extern "C" void func_ov087_0217e540(MatchEngine *engine, MatchPlayer *player);
extern "C" void func_ov087_0217e5cc(MatchEngine *engine);
extern "C" void func_ov087_0217e68c(MatchEngine *engine);
extern "C" BOOL func_ov087_0217e6f8(MatchEngine *engine);
extern "C" void func_ov087_0217e70c(MatchEngine *engine);
extern "C" BOOL func_ov087_0217e720(MatchEngine *engine, int player, int row);
extern "C" BOOL func_ov087_0217e764(MatchEngine *engine, int player, int kind, int frames);
extern "C" u8 func_ov087_0217e800(MatchEngine *engine);
extern "C" UnkRecord_0217e818 *func_ov087_0217e818(MatchEngine *engine, u32 kind, u16 *out);
extern "C" int func_ov087_0217e844(MatchEngine *engine);
extern "C" BOOL func_ov087_0217e878(MatchEngine *engine, MatchPlayer *player);
extern "C" BOOL func_ov087_0217e8c4(MatchEngine *engine, MatchPlayer *player, MatchPlayer *other, fx32 x, fx32 y);
extern "C" s32 func_ov087_0217e9e8(void *arg0, u8 *arg1, s32 arg2);
extern "C" s32 func_ov087_0217ea64(void *arg0);
extern "C" void func_ov087_0217eaa8(MatchEngine *engine, BOOL keep);
extern "C" void func_ov087_0217eec8(MatchEngine *engine, int team);
extern "C" void func_ov087_0217f0cc(MatchEngine *engine, MatchPlayer *player, int a);
extern "C" MatchPlayer *func_ov087_0217f11c(MatchEngine *engine, int team, int a);
extern "C" MatchPlayer *func_ov087_0217f170(MatchEngine *engine);
extern "C" MatchPlayer *func_ov087_0217f1f4(MatchEngine *engine, int value);
extern "C" void func_ov087_0217f288(s32 arg0, s32 arg1);
extern "C" void func_ov087_0217f2b0(MatchEngine *engine, int team);
extern "C" void func_ov087_0217f418(MatchEngine *engine, int team);
extern "C" MatchPlayer *func_ov087_0217f5c8(MatchEngine *engine);
extern "C" BOOL func_ov087_0217f69c(MatchEngine *engine, int state, int side, u8 *data, int team, bool flag, MatchPoint *out);
extern "C" s32 func_ov087_0217f854(...);
extern "C" void func_ov087_0217fd64(s32 arg0);
extern "C" void func_ov087_0217fde0(MatchEngine *engine, BOOL keep);
extern "C" BOOL func_ov087_0217fec8(MatchEngine *engine, MatchPlayer *player, fx32 x, fx32 y, fx32 *outX, fx32 *outY);
extern "C" BOOL func_ov087_0217ff14(MatchEngine *engine, MatchPlayer *player, fx32 x, fx32 y, int kind, fx32 *outX, fx32 *outY);
extern "C" int func_ov087_021802e4(MatchEngine *engine);

extern "C" void *g3DFieldSprite;
extern "C" MatchArea data_020c4de0;
extern "C" fx32 data_020c4ebc[4];     // (the field's rectangle)
extern "C" MatchPoint data_020c4f3c[];     // (a point per side)
extern "C" char data_020c4f40[];
struct UnkSave_020cab8c {
    u8 unk_0[0x70];
    s32 unk_70;         // (matches played: func_ov087_0217e3ec)
    s32 unk_74;         // (won)
    s32 unk_78;         // (lost)
    s32 unk_7c;         // (counted instead when the match's unk_118dc is set)
};
extern "C" UnkSave_020cab8c data_020cab8c;
extern "C" char data_020f98a0[];
// (where the players stand at a kick-off: across, in units of 0x14000 from the middle)
typedef struct {
    s32 v[10];
} UnkPlaces_021822bc;
extern "C" UnkPlaces_021822bc data_ov087_021822bc;
extern "C" UnkPlaces_021822bc data_ov087_021822e4;     // (along, from the halfway line)
extern "C" fx32 data_ov087_021823c0[];   // ([5]: the reach of func_ov087_0217e8c4)
extern "C" void DC_FlushRange(void);
extern "C" void _ZN15DistanceTable3213func_02062178Ev(void);
extern "C" void _ZN15DistanceTable3214DistanceToBallEP11MatchPlayer(void);
extern "C" void _ZN16MatchBallPhysics13func_02061a84EP9MatchBall(void);
extern "C" void _ZN11MatchEngine13func_02078ff4EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02063550EP11MatchPlayertihi(void);
extern "C" void _ZN11MatchEngine13func_020636b8EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0206371cEP11MatchPlayerP9MatchBalli(void);
extern "C" void _ZN11MatchEngine13func_02063e7cEP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02065414EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i(void);
extern "C" void _ZN11MatchEngine13func_02066338Ev(void);
extern "C" void _ZN11MatchEngine13func_02067014EP11MatchPlayerii(void);
extern "C" void _ZN11MatchEngine13func_0206707cEii(void);
extern "C" void _ZN11MatchEngine13func_020670ecEPll(void);
extern "C" void _ZN11MatchEngine13func_02067e00EP11MatchPlayerP10MatchPointPim(void);
extern "C" void _ZN11MatchEngine13func_02068028EP11MatchPlayerP10MatchPointil(void);
extern "C" void _ZN11MatchEngine13func_0206811cEPt(void);
extern "C" void _ZN11MatchEngine13func_02068548Eii(void);
extern "C" void _ZN11MatchEngine13func_02068560Eiii(void);
extern "C" void _ZN11MatchEngine13func_02068578Eiii(void);
extern "C" void _ZN11MatchEngine13func_0206a100EP11MatchPlayeri(void);
extern "C" void _ZN11MatchEngine13func_0206a720Ei(void);
extern "C" s32 _ZN11MatchEngine13func_0206a970Ev(...);
extern "C" s32 _ZN11MatchEngine13func_0206ace8Ev(...);
extern "C" void _ZN11MatchEngine13func_0206ad1cEv(void);
extern "C" void _ZN11MatchEngine13func_0206ad94Eii(void);
extern "C" void _ZN11MatchEngine13func_0206b3fcEv(void);
extern "C" void _ZN11MatchEngine13func_0206b4a8Ei(void);
extern "C" s32 _ZN11MatchEngine13func_0206bf98Ev(...);
extern "C" s32 _ZN11MatchEngine13func_0206bfa8Ev(...);
extern "C" void _ZN11MatchEngine13func_0206c0c0Em(void);
extern "C" void _ZN11MatchEngine13func_0206c110Ev(void);
extern "C" void _ZN11MatchEngine13func_0206c180Ei(void);
extern "C" void _ZN11MatchEngine13func_0206c644Ev(void);
extern "C" s32 _ZN11MatchEngine13func_0206c7f8Ei(...);
extern "C" void _ZN11MatchEngine13func_0206c80cEi(void);
extern "C" void _ZN11MatchEngine13func_0206c834Ev(void);
extern "C" void _ZN11MatchEngine13func_0206ce9cEv(void);
extern "C" s32 _ZN11MatchEngine13func_0206d188Eii(...);
extern "C" s32 _ZN11MatchEngine13func_0206de44Ev(...);
extern "C" void _ZN11MatchEngine13func_0206de54Ei(void);
extern "C" void _ZN11MatchEngine13func_0206dedcEv(void);
extern "C" void _ZN11MatchEngine13func_0206e1c4Ei(void);
extern "C" void _ZN11MatchEngine13func_0206f278EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0206f354EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02070610Ei(void);
extern "C" void _ZN11MatchEngine13func_020784b8Ei(void);
extern "C" void _ZN11MatchEngine13func_02078520EiPh(void);
extern "C" void _ZN11MatchEngine13func_02078560EiPh(void);
extern "C" void _ZN11MatchEngine13func_02078664EP11MatchPlayerP10MatchPointi(void);
extern "C" void _ZN11MatchEngine13func_020787e8EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02078f74EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02078f8cEP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02078fa4EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0207903cEP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0207918cEP11MatchPlayerll(void);
extern "C" void _ZN11MatchEngine13func_02079d1cEv(void);
extern "C" void _ZN11MatchEngine13func_02079d2cEi(void);
extern "C" void _ZN11MatchEngine13func_02079e90Eii(void);
extern "C" void _ZN11MatchEngine13func_02079f20EP11MatchPlayeri(void);
extern "C" void _ZN11MatchEngine13func_02079f30EP11MatchPlayeri(void);
extern "C" void _ZN11MatchEngine13func_0207f38cEP11MatchPlayerhi(void);
extern "C" void _ZN17UnkClass_0208351c13func_02083750Eii(void);  // (for the asm functions)
extern "C" void func_01ff9490(MatchEngine *engine, MatchPlayer *player, int a);
extern "C" void func_01ff995c(MatchEngine *engine);
extern "C" fx32 func_01ffe4b4(MatchEngine *self, int a, int b);
extern "C" BOOL func_01ffec70(MatchEngine *self, MatchPlayer *player, int a, MatchPoint *out);
extern "C" BOOL func_01ffecec(MatchEngine *engine, fx32 y, fx32 edge, int side);
extern "C" BOOL func_01ffed20(MatchEngine *engine, MatchPlayer *player, fx32 y);
extern "C" fx32 func_01fff15c(MatchEngine *engine, MatchPoint *a, MatchPoint *b);
extern "C" fx32 func_01fff184(MatchEngine *engine, fx32 x, fx32 y);
extern "C" fx32 func_01fff198(MatchEngine *engine, fx32 x0, fx32 y0, fx32 x1, fx32 y1);
extern "C" BOOL func_02080b38(MatchPlayer *player);
extern "C" int func_02080b90(MatchPlayer *player);
extern "C" int func_02083e34(MatchPlayer *player);
extern "C" u8 func_02083e44(int a);
extern "C" int func_02083e54(MatchPlayer *player);
extern "C" fx32 *func_02083e7c(int side);     // (the side's area: x0, y0, x1, y1)
extern "C" fx32 *func_02083eac(int side);
extern "C" u16 func_020840b4(MatchPoint *a, MatchPoint *b);
extern "C" BOOL func_02084248(MatchPlayer *player);
extern "C" BOOL func_020842b0(u16 a, u16 b, int angle);
extern "C" BOOL func_02084324(fx32 value);
extern "C" BOOL func_02084350(fx32 x, fx32 y);
extern "C" BOOL func_020843b0(fx32 *x, fx32 *y);
extern "C" BOOL func_02084428(u8 *area, fx32 x, fx32 y);
extern "C" BOOL func_02084470(fx32 *rect, MatchPoint *point);
extern "C" BOOL func_02084788(MatchPoint *point);
extern "C" BOOL func_020847b0(MatchPlayer *player);
extern "C" BOOL func_02084870(MatchPlayer *player);
extern "C" void func_ov001_02128194(MatchEngine *engine, int team, u16 *ids, int n);
extern "C" u32 Random_RandB(u32 max);
extern "C" MatchPlayer *func_ov015_02130b14(int index, int a);
extern "C" void func_ov015_021313d4(MatchPoint *point);
extern "C" BOOL func_ov015_021317c8(void);
extern "C" BOOL func_ov015_02131854(int a, int b);
extern "C" BOOL func_ov015_021318a4(MatchPlayer *a, MatchPlayer *b);
extern "C" int func_ov015_0213192c(int a);
extern "C" int func_ov015_02131948(int id);
extern "C" int func_ov015_02131970(MatchPlayer *player);
extern "C" int func_ov015_021319b0(MatchPlayer *player);
extern "C" int func_ov015_021319bc();
extern "C" int func_ov015_021319fc(int a);
extern "C" void func_ov015_0213a75c(void *sprite, MatchPlayer *player, int a, int dir, int b);
extern "C" void func_ov015_0213ffc4(MatchEngine *engine, fx32 x, fx32 y, int kind, int a, int b, int c, int d);
extern "C" BOOL func_ov015_02140da4(MatchEngine *engine, int kind);
extern "C" void func_ov015_02142de8(MatchBall *ball, int a);
extern "C" void func_ov015_02142dfc(MatchBall *ball, int a);
extern "C" void func_ov015_02142e24(MatchBall *ball, int a);
extern "C" BOOL func_ov087_02175b94(MatchEngine *engine, MatchPlayer *player, MatchPlayerBody *body, MatchPoint *out, u8 *onBall);
extern "C" BOOL func_ov087_02176074(MatchEngine *engine, MatchPlayer *player, MatchPlayerBody *body, MatchPoint *target, u8 *kind);
extern "C" fx32 func_ov087_02176390(MatchEngine *engine, int side, int a);
extern "C" fx32 func_ov087_021763b4(MatchEngine *engine, int side);
extern "C" BOOL func_ov087_02176590(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, MatchPoint *out, u8 *onBall);
extern "C" void func_ov087_021769f8(MatchEngine *engine, MatchPlayer *player, MatchPoint *out, int a);
extern "C" MatchPlayer *func_ov087_021774bc(MatchEngine *self, fx32 x, fx32 y, fx32 range, MatchPlayer *player, fx32 *dist);
extern "C" MatchPlayer *func_ov087_02177578(MatchEngine *self, fx32 x, fx32 y, int mode, int team);
extern "C" BOOL func_ov087_0217877c(MatchEngine *engine, MatchPlayer *player, MatchPoint *out, MatchPoint *from, fx32 a, fx32 b);
extern "C" void func_ov087_0217cd20(MatchEngine *engine, int team, int i);
extern "C" BOOL func_ov087_0217d29c(MatchEngine *engine, MatchPoint *pos, MatchPlayer *self, int flags, fx32 range);
extern "C" MatchPlayer *func_ov087_02180b78(MatchEngine *engine, int team);
extern "C" MatchPlayer *func_ov087_02180be0(MatchEngine *engine, int team, fx32 x, fx32 y);
extern "C" s32 func_ov087_02180cbc(...);
extern "C" void func_ov087_02180d64(MatchEngine *engine, int team, int exclude);
extern "C" s32 func_ov087_02180e38(...);
extern "C" void func_ov087_021816dc(void);
extern "C" fx32 func_ov087_02181f20(MatchEngine *engine, int side);
extern "C" fx32 func_ov087_021820a8(MatchEngine *engine);
extern "C" fx32 func_ov087_021820c4(MatchEngine *engine, int side);

// (whether player, of the other side and not the holder's unit, calls for a pass from the
// ball's holder (0x30000 to 0x96000 away, func_01ffed20 for its line and no one within 0x28000,
// func_ov087_0217d29c): message 3 and, when the holder has flag 0x40 and the player is not
// already ahead (by func_0206e1c4's 1 or 2 shift), the pass (func_ov087_0217e8c4) toward its
// place (moved forward by 1/16 of the distance with func_02078f8c, inside area 4) or where
// func_ov087_0217877c meets it within 0x96000 of the holder; then func_02070610 3 to 7)
// (nonmatching: 1 word: the ROM loads player's unit id first but compares the holder's first (cmp r0, r1); every order of the test gives one or the other)
#ifdef NONMATCHING
extern "C" BOOL func_ov087_0217d338(MatchEngine *engine, MatchPlayer *player)
{
    int side;
    MatchPlayer *holder;
    int y;
    fx32 dist;
    fx32 shift;
    fx32 *rect;
    fx32 x;
    fx32 py;
    MatchPoint out;
    MatchPoint pos;

    side = func_ov015_02131970(player);
    holder = func_ov015_02130ae8(data_020c4920.unk_48);
    if (holder == NULL) {
        return FALSE;
    }
    if (engine->func_02078fa4(player)) {
        return FALSE;
    }
    if (!func_ov015_021318a4(holder, player)) {
        return FALSE;
    }
    if (player->unk_42 == holder->unk_42) {
        return FALSE;
    }
    engine->func_0206707c(func_02083e34(player), -0x5000);
    y = engine->func_02067014(player, 0, 0);
    dist = func_01fff15c(engine, (MatchPoint *)player->body, (MatchPoint *)holder->body);
    if (dist > 0x96000) {
        return FALSE;
    }
    if (dist < 0x30000) {
        return FALSE;
    }
    if (!func_01ffed20(engine, player, y)) {
        return FALSE;
    }
    if (func_ov087_0217d29c(engine, (MatchPoint *)player->body, player, 0x10000, 0x28000)) {
        return FALSE;
    }
    if (!MatchPlayer_HasFlag(holder, 0x40)) {
        func_ov087_0217e720(engine, player->unk_f4, 3);
        return FALSE;
    }
    switch (engine->func_0206e1c4(func_02080b90(player))) {
    case 1:
        shift = func_01ffe4b4(engine, side, 0x10000);
        break;
    case 2:
        shift = func_01ffe4b4(engine, side, -0x20000);
        break;
    case 0:
    default:
        shift = 0;
        break;
    }
    if (func_01ffed20(engine, player, shift + holder->body->pos.y)) {
        return FALSE;
    }
    func_ov087_0217e720(engine, player->unk_f4, 3);
    rect = (fx32 *)engine->func_0206c180(4);
    pos = *(MatchPoint *)player->body;
    if (engine->func_02078f8c(player)) {
        py = player->body->pos.y;
        pos.y = py + func_01ffe4b4(engine, func_ov015_02131970(player), dist >> 4);
        if (!func_02084470(rect, &pos)) {
            pos = *(MatchPoint *)player->body;
        }
    }
    x = pos.x;
    py = pos.y;
    if (func_ov087_0217877c(engine, player, &out, &pos, 0x10000, dist >> 3)
        && func_01fff15c(engine, &out, (MatchPoint *)holder->body) < 0x96000) {
        x = out.x;
        py = out.y;
    }
    if (!func_ov087_0217e8c4(engine, holder, player, x, py)) {
        return FALSE;
    }
    func_ov015_0213ffc4(engine, x, py, 2, engine->func_0206bfa8(), 1, 1, 0);
    engine->func_02070610(Random_RandB(5) + 3);
    return TRUE;
}
#else
extern "C" asm BOOL func_ov087_0217d338(MatchEngine *engine, MatchPlayer *player)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x20
    mov r4, r1
    mov r5, r0
    mov r0, r4
    bl func_ov015_02131970
    ldr r1, =data_020c4920
    mov r6, r0
    ldr r0, [r1, #0x48]
    bl func_ov015_02130ae8
    movs r7, r0
    addeq sp, sp, #0x20
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    mov r0, r5
    mov r1, r4
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    addne sp, sp, #0x20
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    mov r0, r7
    mov r1, r4
    bl func_ov015_021318a4
    cmp r0, #0
    addeq sp, sp, #0x20
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    ldrh r1, [r4, #0x42]
    ldrh r0, [r7, #0x42]
    cmp r0, r1
    addeq sp, sp, #0x20
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    mov r0, r4
    bl func_02083e34
    mov r2, #0x5000
    mov r1, r0
    mov r0, r5
    rsb r2, r2, #0
    bl _ZN11MatchEngine13func_0206707cEii
    mov r9, #0
    mov r0, r5
    mov r1, r4
    mov r2, r9
    mov r3, r9
    bl _ZN11MatchEngine13func_02067014EP11MatchPlayerii
    mov r10, r0
    ldr r1, [r4, #0xe8]
    ldr r2, [r7, #0xe8]
    mov r0, r5
    bl func_01fff15c
    mov r8, r0
    cmp r8, #0x96000
    addgt sp, sp, #0x20
    movgt r0, r9
    ldmgtia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    cmp r8, #0x30000
    addlt sp, sp, #0x20
    movlt r0, r9
    ldmltia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    mov r0, r5
    mov r1, r4
    mov r2, r10
    bl func_01ffed20
    cmp r0, #0
    addeq sp, sp, #0x20
    moveq r0, r9
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    mov r0, #0x28000
    str r0, [sp]
    ldr r1, [r4, #0xe8]
    mov r0, r5
    mov r2, r4
    mov r3, #0x10000
    bl func_ov087_0217d29c
    cmp r0, #0
    addne sp, sp, #0x20
    movne r0, r9
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    ldrh r0, [r7, #0xf0]
    tst r0, #0x40
    movne r9, #1
    cmp r9, #0
    bne @L_0217d4a8
    ldrsh r1, [r4, #0xf4]
    mov r0, r5
    mov r2, #3
    bl func_ov087_0217e720
    add sp, sp, #0x20
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_0217d4a8:
    mov r0, r4
    bl func_02080b90
    mov r1, r0
    mov r0, r5
    bl _ZN11MatchEngine13func_0206e1c4Ei
    cmp r0, #0
    beq @L_0217d504
    cmp r0, #1
    beq @L_0217d4d8
    cmp r0, #2
    beq @L_0217d4f0
    b @L_0217d504
@L_0217d4d8:
    mov r0, r5
    mov r1, r6
    mov r2, #0x10000
@L_0217d4e4:
    bl func_01ffe4b4
    mov r3, r0
    b @L_0217d508
@L_0217d4f0:
    mov r2, #0x20000
    mov r0, r5
    mov r1, r6
    rsb r2, r2, #0
    b @L_0217d4e4
@L_0217d504:
    mov r3, #0
@L_0217d508:
    ldr r1, [r7, #0xe8]
    mov r0, r5
    ldr r2, [r1, #4]
    mov r1, r4
    add r2, r3, r2
    bl func_01ffed20
    cmp r0, #0
    addne sp, sp, #0x20
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    ldrsh r1, [r4, #0xf4]
    mov r0, r5
    mov r2, #3
    bl func_ov087_0217e720
    mov r0, r5
    mov r1, #4
    bl _ZN11MatchEngine13func_0206c180Ei
    ldr r2, [r4, #0xe8]
    mov r6, r0
    ldr r1, [r2]
    mov r0, r5
    str r1, [sp, #0x10]
    ldr r2, [r2, #4]
    mov r1, r4
    str r2, [sp, #0x14]
    bl _ZN11MatchEngine13func_02078f8cEP11MatchPlayer
    cmp r0, #0
    beq @L_0217d5c4
    ldr r1, [r4, #0xe8]
    mov r0, r4
    ldr r9, [r1, #4]
    bl func_ov015_02131970
    mov r1, r0
    mov r0, r5
    mov r2, r8, asr #4
    bl func_01ffe4b4
    add r2, r9, r0
    add r1, sp, #0x10
    mov r0, r6
    str r2, [sp, #0x14]
    bl func_02084470
    cmp r0, #0
    ldreq r1, [r4, #0xe8]
    ldreq r0, [r1]
    streq r0, [sp, #0x10]
    ldreq r0, [r1, #4]
    streq r0, [sp, #0x14]
@L_0217d5c4:
    ldr r6, [sp, #0x10]
    add r10, sp, #0x18
    ldr r9, [sp, #0x14]
    mov r12, #0x10000
    add r3, sp, #0x10
    mov r0, r5
    mov r1, r4
    mov r2, r10
    str r12, [sp]
    mov r8, r8, asr #3
    str r8, [sp, #4]
    bl func_ov087_0217877c
    cmp r0, #0
    beq @L_0217d618
    ldr r2, [r7, #0xe8]
    mov r0, r5
    mov r1, r10
    bl func_01fff15c
    cmp r0, #0x96000
    ldrlt r6, [sp, #0x18]
    ldrlt r9, [sp, #0x1c]
@L_0217d618:
    mov r2, r4
    mov r0, r5
    mov r1, r7
    mov r3, r6
    str r9, [sp]
    mov r4, #0
    bl func_ov087_0217e8c4
    cmp r0, #0
    addeq sp, sp, #0x20
    moveq r0, r4
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    mov r0, r5
    bl _ZN11MatchEngine13func_0206bfa8Ev
    str r0, [sp]
    mov r7, #1
    str r7, [sp, #4]
    str r7, [sp, #8]
    mov r0, r5
    mov r1, r6
    mov r2, r9
    mov r3, #2
    str r4, [sp, #0xc]
    bl func_ov015_0213ffc4
    mov r0, #5
    bl Random_RandB
    mov r1, r0
    mov r0, r5
    add r1, r1, #3
    bl _ZN11MatchEngine13func_02070610Ei
    mov r0, r7
    add sp, sp, #0x20
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
#endif

extern "C" s32 func_ov087_0217d69c(MatchEngine *arg0, MatchPlayer *arg1)
{
    MatchPlayerInfo *info;
    if (!((s32 (*)(...))func_02084870)(arg1))
        return 0;
    info = arg0->func_020787e8(arg1);
    if (((s32 (*)(...))func_020847b0)(arg1)) {
        arg0->func_020654cc(arg1, 25, -1, NULL, NULL, 0);
    } else if (info->unk_0 == 10) {
        arg0->func_02065414(arg1);
    } else {
        arg0->func_020654cc(arg1, 10, -1, NULL, NULL, 0);
    }
    return 1;
}

// (player moves toward target (unless func_ov087_0217d69c handles it): within 0x4000 (0x2000
// for func_02078fa4) it stops (action 0x2D and func_01ff9490, or 0x2B when facing 1 and not
// func_02078fa4); within its run (30 times its speed, at least 0x8000 for func_02078fa4) it
// walks (0x2F) unless facing that way already, or, with kind, unless the ball is much nearer
// for its holder; otherwise it runs (0xE); at most 0x20000 at a time; func_02065414 without
// func_0206f354; with kind the body's flag 0x20)
// (nonmatching: 63 words: registers (run, action and the zero), the zero for the call arguments set early)
#ifdef NONMATCHING
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" void func_ov087_0217d750(MatchEngine *engine, MatchPlayer *player, MatchPoint *target, int a, u8 kind)
{
    fx32 run = 0;
    int action = 0xE;
    fx32 speed;
    fx32 dist;
    fx32 stop = 0x4000;
    u16 angle;

    if (func_ov087_0217d69c(engine, player)) {
        return;
    }
    speed = engine->func_0206a100(player, run);
    run = speed * 30;
    if (engine->func_02078fa4(player)) {
        stop = 0x2000;
        if (run < 0x8000) {
            run = 0x8000;
        }
    }
    dist = func_01fff15c(engine, target, (MatchPoint *)player->body);
    angle = func_020840b4((MatchPoint *)player->body, target);
    if (dist < stop) {
        if (player->body->unk_1d != 1 || engine->func_02078fa4(player)) {
            engine->func_020654cc(player, 0x2D, -1, NULL, NULL, 0);
            func_01ff9490(engine, player, 1);
            return;
        }
        engine->func_020654cc(player, 0x2B, -1, NULL, NULL, 0);
        return;
    }
    if (dist < run && (player->body->unk_1d != 1 || !func_020842b0(player->body->direction, angle, 0x1555))) {
        if (kind) {
            fx32 ballDist = func_01fff15c(engine, (MatchPoint *)&data_020c4920, target);
            MatchPlayer *holder = func_ov015_02130ae8(data_020c4920.unk_48);
            fx32 ballSpeed;

            if (holder != NULL) {
                ballSpeed = engine->func_0206a100(holder, 0);
            } else {
                ballSpeed = engine->unk_b7c->func_02061a84(&data_020c4920);
            }
            if (FX_Mul(ballDist, speed) > (FX_Mul(dist, ballSpeed) * 3) >> 1) {
                action = 0x2F;
            }
        } else {
            action = 0x2F;
        }
    }
    if (dist > 0x20000) {
        fx32 len = 0x20000;
        target->x = player->body->pos.x + FX_Mul(len, FX_CosIdx(angle >> 4));
        target->y = player->body->pos.y + FX_Mul(len, FX_SinIdx(angle >> 4));
    }
    if (!engine->func_0206f354(player)) {
        engine->func_02065414(player);
    } else {
        engine->func_020654cc(player, action, -1, target, NULL, a);
    }
    if (kind && player->body != NULL) {
        player->body->unk_16 |= 0x20;
    }
}
#pragma pop
#else
extern "C" asm void func_ov087_0217d750(MatchEngine *engine, MatchPlayer *player, MatchPoint *target, int a, u8 kind)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x14
    mov r10, r0
    mov r9, r1
    mov r8, r2
    str r3, [sp, #0xc]
    mov r5, #0
    mov r4, #0x4000
    mov r7, #0xe
    bl func_ov087_0217d69c
    cmp r0, #0
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    mov r1, r9
    mov r2, r5
    bl _ZN11MatchEngine13func_0206a100EP11MatchPlayeri
    mov r1, #0x1e
    mul r5, r0, r1
    str r0, [sp, #0x10]
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    beq @L_0217d7c0
    cmp r5, #0x8000
    mov r4, #0x2000
    movlt r5, #0x8000
@L_0217d7c0:
    ldr r2, [r9, #0xe8]
    mov r0, r10
    mov r1, r8
    bl func_01fff15c
    mov r6, r0
    ldr r0, [r9, #0xe8]
    mov r1, r8
    bl func_020840b4
    mov r11, r0
    cmp r6, r4
    bge @L_0217d874
    ldr r0, [r9, #0xe8]
    mov r4, #0
    ldrb r0, [r0, #0x1d]
    cmp r0, #1
    bne @L_0217d814
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    beq @L_0217d84c
@L_0217d814:
    str r4, [sp]
    mov r2, #0x2d
    str r4, [sp, #4]
    mov r0, r10
    mov r1, r9
    sub r3, r2, #0x2e
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    mov r0, r10
    mov r1, r9
    mov r2, #1
    bl func_01ff9490
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217d84c:
    str r4, [sp]
    mov r2, #0x2b
    str r4, [sp, #4]
    mov r0, r10
    mov r1, r9
    sub r3, r2, #0x2c
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217d874:
    cmp r6, r5
    bge @L_0217d934
    ldr r1, [r9, #0xe8]
    ldrb r0, [r1, #0x1d]
    cmp r0, #1
    bne @L_0217d8a4
    ldrh r0, [r1, #0x18]
    ldr r2, =0x1555
    mov r1, r11
    bl func_020842b0
    cmp r0, #0
    bne @L_0217d934
@L_0217d8a4:
    ldrb r0, [sp, #0x38]
    cmp r0, #0
    beq @L_0217d930
    ldr r1, =data_020c4920
    mov r0, r10
    mov r2, r8
    bl func_01fff15c
    mov r4, r0
    ldr r0, =data_020c4920
    ldr r0, [r0, #0x48]
    bl func_ov015_02130ae8
    movs r1, r0
    beq @L_0217d8e8
    mov r0, r10
    mov r2, #0
    bl _ZN11MatchEngine13func_0206a100EP11MatchPlayeri
    b @L_0217d8f4
@L_0217d8e8:
    ldr r0, [r10, #0xb7c]
    ldr r1, =data_020c4920
    bl _ZN16MatchBallPhysics13func_02061a84EP9MatchBall
@L_0217d8f4:
    ldr r1, [sp, #0x10]
    smull r0, r3, r6, r0
    adds r0, r0, #0x800
    smull r2, r1, r4, r1
    adc r3, r3, #0
    mov r4, r0, lsr #0xc
    adds r2, r2, #0x800
    adc r0, r1, #0
    mov r1, r2, lsr #0xc
    orr r4, r4, r3, lsl #20
    orr r1, r1, r0, lsl #20
    add r0, r4, r4, lsl #1
    cmp r1, r0, asr #1
    movgt r7, #0x2f
    b @L_0217d934
@L_0217d930:
    mov r7, #0x2f
@L_0217d934:
    cmp r6, #0x20000
    mov r4, #0
    ble @L_0217d9ac
    mov r0, r11, asr #4
    mov r0, r0, lsl #1
    add r1, r0, #1
    ldr r5, =FX_SinCosTable_
    mov r1, r1, lsl #1
    ldrsh r2, [r5, r1]
    mov r1, #0x20000
    mov r0, r0, lsl #1
    smull r3, r6, r1, r2
    ldrsh r2, [r5, r0]
    adds r0, r3, #0x800
    ldr r5, [r9, #0xe8]
    smull r3, r2, r1, r2
    adc r1, r6, r4
    mov r6, r0, lsr #0xc
    ldr r0, [r5]
    orr r6, r6, r1, lsl #20
    add r0, r0, r6
    str r0, [r8]
    ldr r0, [r9, #0xe8]
    adds r3, r3, #0x800
    adc r1, r2, r4
    mov r2, r3, lsr #0xc
    ldr r0, [r0, #4]
    orr r2, r2, r1, lsl #20
    add r0, r0, r2
    str r0, [r8, #4]
@L_0217d9ac:
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0206f354EP11MatchPlayer
    cmp r0, #0
    bne @L_0217d9d0
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_02065414EP11MatchPlayer
    b @L_0217d9f4
@L_0217d9d0:
    str r8, [sp]
    str r4, [sp, #4]
    sub r3, r4, #1
    ldr r4, [sp, #0xc]
    mov r0, r10
    mov r1, r9
    mov r2, r7
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
@L_0217d9f4:
    ldrb r0, [sp, #0x38]
    cmp r0, #0
    ldrne r1, [r9, #0xe8]
    cmpne r1, #0
    ldrneh r0, [r1, #0x16]
    orrne r0, r0, #0x20
    strneh r0, [r1, #0x16]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (a player's move without the ball: with func_02084870, func_02065414 (state 10 or not
// func_0206f354) or action 10; otherwise, unless func_0206371c or func_ov087_0217d338 acts,
// func_ov087_0217d750 to func_ov087_02176074's point (or where it is))
extern "C" void func_ov087_0217da24(MatchEngine *engine, MatchPlayer *player)
{
    MatchPlayerInfo *info;
    u8 kind;
    MatchPoint target;

    info = engine->func_020787e8(player);
    func_ov015_02130ae8(data_020c4920.unk_48);
    engine->unk_117bc->DistanceToBall(player);
    if (func_02084870(player)) {
        if (info->unk_0 == 10) {
            engine->func_02065414(player);
            return;
        }
        if (!engine->func_0206f354(player)) {
            engine->func_02065414(player);
            return;
        }
        engine->func_020654cc(player, 10, -1, NULL, NULL, 0);
        return;
    }
    if (engine->func_0206371c(player, &data_020c4920, FALSE)) {
        return;
    }
    if (func_ov087_0217d338(engine, player)) {
        return;
    }
    if (!func_ov087_02176074(engine, player, player->body, &target, &kind)) {
        target.x = player->body->pos.x;
        target.y = player->body->pos.y;
    }
    func_ov087_0217d750(engine, player, &target, 0, kind);
}

// (with func_02084870: action 0x19 (func_02065414 without func_0206f354); with func_0206dedc,
// flag 0x40 and state unk_2a over 0x5a: action 0x1a to the point func_02067e00 gives with
// flags 0xf or else 0xa0f; otherwise action 0x2e (func_02065414 without func_0206f354))
extern "C" void func_ov087_0217db68(MatchEngine *engine, MatchPlayer *player)
{
    MatchPoint point;
    int id;

    if (func_02084870(player)) {
        if (!engine->func_0206f354(player)) {
            engine->func_02065414(player);
            return;
        }
        engine->func_020654cc(player, 0x19, -1, NULL, NULL, 0);
        return;
    }
    if (engine->func_0206dedc() && MatchPlayer_HasFlag(player, 0x40) && player->state->unk_2a > 0x5a) {
        if (engine->func_02067e00(player, &point, &id, 0xf)) {
            engine->func_020654cc(player, 0x1a, id, NULL, &point, 0);
            return;
        }
        if (engine->func_02067e00(player, &point, &id, 0xa0f)) {
            engine->func_020654cc(player, 0x1a, id, NULL, &point, 0);
            return;
        }
    }
    if (!engine->func_0206f354(player)) {
        engine->func_02065414(player);
        return;
    }
    engine->func_020654cc(player, 0x2e, -1, NULL, NULL, 0);
}

// (a player's move without the ball (MatchEngine::func_0206f3a4): with func_02084870,
// func_02065414 (without func_0206f354) or action 10; with func_020847b0,
// func_ov087_0217db68; action 0x30 toward the ball's holder when it is nearer than 0x50000
// (func_02078f74, else 0x28000) and func_020636b8 does not hold for the holder; otherwise, unless
// func_0206371c acts, func_ov087_0217d750 to func_ov087_02176074's point (func_02084248), the
// body's x 0x10000 past the ball's y toward its own side when it is not past that line
// (func_01ffed20) and fewer players are near it than near the others (func_02079f30,
// func_02079f20), or func_ov087_02176590's point (its place, func_02078664))
extern "C" void func_ov087_0217dcfc(MatchEngine *engine, MatchPlayer *player)
{
    MatchBall *b = &data_020c4920;
    u8 onBall = FALSE;
    fx32 dist;
    fx32 range;
    MatchPlayer *holder;
    MatchPoint target;

    if (func_02084870(player)) {
        if (!engine->func_0206f354(player)) {
            engine->func_02065414(player);
            return;
        }
        engine->func_020654cc(player, 10, -1, NULL, NULL, 0);
        return;
    }
    if (func_020847b0(player)) {
        func_ov087_0217db68(engine, player);
        return;
    }
    engine->func_020787e8(player);
    dist = func_01fff15c(engine, (MatchPoint *)b, (MatchPoint *)player->body);
    if (engine->func_02078f74(player)) {
        range = 0x50000;
    } else {
        engine->func_02078ff4(player);
        range = 0x28000;
    }
    holder = func_ov015_02130ae8(data_020c4920.unk_48);
    if (holder != NULL && dist < range && !engine->func_020636b8(holder)) {
        if (!engine->func_0206f354(player)) {
            engine->func_02065414(player);
            return;
        }
        engine->func_020654cc(player, 0x30, data_020c4920.unk_48, NULL, NULL, 0);
        return;
    }
    if (func_02084248(player) && func_ov087_02176074(engine, player, player->body, &target, &onBall)) {
        func_ov087_0217d750(engine, player, &target, 0, onBall);
        return;
    }
    if (engine->func_0206371c(player, &data_020c4920, FALSE)) {
        return;
    }
    if (!func_01ffed20(engine, player, data_020c4920.pos.y)
        && engine->func_02079f30(player, 0x100000) < engine->func_02079f20(player, 0x100000)) {
        target.x = player->body->pos.x;
        target.y = data_020c4920.pos.y;
        if (func_ov015_02131948(player->unk_f4) == 0) {
            target.y += 0x10000;
        } else {
            target.y -= 0x10000;
        }
    } else if (!func_ov087_02176590(engine, player, (MatchBall *)player->body, &target, &onBall)) {
        engine->func_02078664(player, &target, FALSE);
    }
    func_ov087_0217d750(engine, player, &target, 0, onBall);
}

// (the keeper's action: inside its own area (func_02084870) action 0x19 holding the ball, 10
// otherwise, unless func_0206f354 says to wait (func_02065414) or its action is already 10;
// holding the ball elsewhere: action 0x18 toward func_ov087_021769f8's point, or with flag 0x40 or
// after 90 frames a pass (0x1a, func_02067e00) or a kick (0x1c, func_02068028), else 2 and on to
// func_ov087_0217d750 from its place; without it: a wait for a set piece of func_0206a720's kind,
// action 0x32 against an opponent holding the ball within 2.5, else func_ov087_02175b94's point)
// (nonmatching: 7 words: the ROM loads both bodies first and reads the player's point with an ldm into r3/r5 (holder's register), the rebuild loads y into r1 and x after the engine)
#ifdef NONMATCHING
extern "C" void func_ov087_0217dfbc(MatchEngine *engine, MatchPlayer *player)
{
    MatchPoint target;
    int id;
    u8 onBall;
    MatchPlayerInfo *info;
    MatchPlayer *holder;

    onBall = 0;
    info = engine->func_020787e8(player);
    if (data_020c4920.unk_48 >= 0) {
        func_ov015_02131854(data_020c4920.unk_48, player->unk_f4);
    }
    if (func_02084870(player)) {
        if (func_020847b0(player)) {
            if (!engine->func_0206f354(player)) {
                engine->func_02065414(player);
                return;
            }
            engine->func_020654cc(player, 0x19, -1, NULL, NULL, 0);
            return;
        }
        if (info->unk_0 == 10) {
            engine->func_02065414(player);
            return;
        }
        if (!engine->func_0206f354(player)) {
            engine->func_02065414(player);
            return;
        }
        engine->func_020654cc(player, 10, -1, NULL, NULL, 0);
        return;
    }
    if (func_020847b0(player)) {
        if (!MatchPlayer_HasFlag(player, 0x40) && !engine->func_0207903c(player)) {
            func_ov087_021769f8(engine, player, &target, 3);
            if (!engine->func_0206f354(player)) {
                engine->func_02065414(player);
                return;
            }
            engine->func_020654cc(player, 0x18, -1, &target, NULL, 0);
            return;
        }
        if (MatchPlayer_HasFlag(player, 0x40) || player->state->unk_2a > 90) {
            if (engine->func_02067e00(player, &target, &id, 0x4000F)) {
                engine->func_020654cc(player, 0x1A, id, NULL, &target, 0);
                return;
            }
            if (engine->func_02068028(player, &target, 1, 0x8C000)) {
                engine->func_020654cc(player, 0x1C, -1, NULL, &target, 0);
                return;
            }
        }
        engine->func_020654cc(player, 2, -1, NULL, NULL, 0);
        onBall = 0;
        target = *(MatchPoint *)player->body;
    } else {
        if (engine->func_0206a720(player->state->unk_1c) && func_ov015_02140da4(engine, data_020c4920.unk_56)
            && !MatchBall_HasFlag(&data_020c4920, 1)) {
            engine->func_02065414(player);
            return;
        }
        if (!engine->func_0206dedc() && engine->func_0207903c(player) && !func_ov015_02140da4(engine, data_020c4920.unk_56)
            && !engine->func_0206811c((u16 *)info) && (holder = func_ov015_02130ae8(data_020c4920.unk_48)) != NULL
            && !func_ov015_02131854(holder->unk_f4, player->unk_f4)
            && func_01fff198(engine, holder->body->pos.x, holder->body->pos.y, player->body->pos.x, player->body->pos.y) < 0x28000) {
            if (player->state->unk_1c != 0x32) {
                engine->func_020654cc(player, 0x32, data_020c4920.unk_48, NULL, NULL, 0);
                return;
            }
            engine->func_02065414(player);
            return;
        }
        func_ov087_02175b94(engine, player, player->body, &target, &onBall);
    }
    func_ov087_0217d750(engine, player, &target, 0, onBall);
}
#else
extern "C" asm void func_ov087_0217dfbc(MatchEngine *engine, MatchPlayer *player)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x1c
    mov r4, #0
    mov r7, r0
    mov r6, r1
    strb r4, [sp, #0xc]
    bl _ZN11MatchEngine13func_020787e8EP11MatchPlayer
    ldr r1, =data_020c4920
    mov r5, r0
    ldr r0, [r1, #0x48]
    cmp r0, #0
    blt @L_0217dff4
    ldrsh r1, [r6, #0xf4]
    bl func_ov015_02131854
@L_0217dff4:
    mov r0, r6
    bl func_02084870
    cmp r0, #0
    mov r0, r6
    beq @L_0217e0cc
    bl func_020847b0
    cmp r0, #0
    beq @L_0217e064
    mov r0, r7
    mov r1, r6
    bl _ZN11MatchEngine13func_0206f354EP11MatchPlayer
    cmp r0, #0
    bne @L_0217e03c
    mov r0, r7
    mov r1, r6
    bl _ZN11MatchEngine13func_02065414EP11MatchPlayer
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0217e03c:
    str r4, [sp]
    mov r2, #0x19
    str r4, [sp, #4]
    mov r0, r7
    mov r1, r6
    sub r3, r2, #0x1a
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0217e064:
    ldrsh r0, [r5]
    mov r1, r6
    cmp r0, #0xa
    mov r0, r7
    bne @L_0217e084
    bl _ZN11MatchEngine13func_02065414EP11MatchPlayer
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0217e084:
    bl _ZN11MatchEngine13func_0206f354EP11MatchPlayer
    cmp r0, #0
    bne @L_0217e0a4
    mov r0, r7
    mov r1, r6
    bl _ZN11MatchEngine13func_02065414EP11MatchPlayer
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0217e0a4:
    str r4, [sp]
    mov r2, #0xa
    str r4, [sp, #4]
    mov r0, r7
    mov r1, r6
    sub r3, r2, #0xb
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0217e0cc:
    bl func_020847b0
    cmp r0, #0
    beq @L_0217e264
    ldrh r0, [r6, #0xf0]
    tst r0, #0x40
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_0217e16c
    mov r0, r7
    mov r1, r6
    bl _ZN11MatchEngine13func_0207903cEP11MatchPlayer
    cmp r0, #0
    bne @L_0217e16c
    add r5, sp, #0x14
    mov r0, r7
    mov r1, r6
    mov r2, r5
    mov r3, #3
    bl func_ov087_021769f8
    mov r0, r7
    mov r1, r6
    bl _ZN11MatchEngine13func_0206f354EP11MatchPlayer
    cmp r0, #0
    bne @L_0217e144
    mov r0, r7
    mov r1, r6
    bl _ZN11MatchEngine13func_02065414EP11MatchPlayer
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0217e144:
    mov r2, #0x18
    str r5, [sp]
    str r4, [sp, #4]
    mov r0, r7
    mov r1, r6
    sub r3, r2, #0x19
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0217e16c:
    ldrh r0, [r6, #0xf0]
    tst r0, #0x40
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_0217e194
    ldr r0, [r6, #0xec]
    ldrh r0, [r0, #0x2a]
    cmp r0, #0x5a
    bls @L_0217e228
@L_0217e194:
    add r8, sp, #0x14
    ldr r5, =0x4000f
    add r3, sp, #0x10
    mov r0, r7
    mov r1, r6
    mov r2, r8
    str r5, [sp]
    bl _ZN11MatchEngine13func_02067e00EP11MatchPlayerP10MatchPointPim
    cmp r0, #0
    beq @L_0217e1e0
    stmia sp, {r4, r8}
    str r4, [sp, #8]
    ldr r3, [sp, #0x10]
    mov r0, r7
    mov r1, r6
    mov r2, #0x1a
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0217e1e0:
    mov r5, #0x8c000
    mov r0, r7
    mov r1, r6
    mov r2, r8
    mov r3, #1
    str r5, [sp]
    bl _ZN11MatchEngine13func_02068028EP11MatchPlayerP10MatchPointil
    cmp r0, #0
    beq @L_0217e228
    mov r2, #0x1c
    stmia sp, {r4, r8}
    mov r0, r7
    mov r1, r6
    sub r3, r2, #0x1d
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0217e228:
    str r4, [sp]
    str r4, [sp, #4]
    mov r2, #2
    mov r0, r7
    mov r1, r6
    str r4, [sp, #8]
    sub r3, r2, #3
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    strb r4, [sp, #0xc]
    ldr r1, [r6, #0xe8]
    ldr r0, [r1]
    str r0, [sp, #0x14]
    ldr r0, [r1, #4]
    str r0, [sp, #0x18]
    b @L_0217e3c0
@L_0217e264:
    ldr r1, [r6, #0xec]
    mov r0, r7
    ldrh r1, [r1, #0x1c]
    bl _ZN11MatchEngine13func_0206a720Ei
    cmp r0, #0
    beq @L_0217e2c0
    ldr r8, =data_020c4920
    mov r0, r7
    ldrb r1, [r8, #0x56]
    bl func_ov015_02140da4
    cmp r0, #0
    beq @L_0217e2c0
    ldrb r0, [r8, #0x59]
    tst r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_0217e2c0
    mov r0, r7
    mov r1, r6
    bl _ZN11MatchEngine13func_02065414EP11MatchPlayer
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0217e2c0:
    mov r0, r7
    bl _ZN11MatchEngine13func_0206dedcEv
    cmp r0, #0
    bne @L_0217e3a4
    mov r0, r7
    mov r1, r6
    bl _ZN11MatchEngine13func_0207903cEP11MatchPlayer
    cmp r0, #0
    beq @L_0217e3a4
    ldr r8, =data_020c4920
    mov r0, r7
    ldrb r1, [r8, #0x56]
    bl func_ov015_02140da4
    cmp r0, #0
    bne @L_0217e3a4
    mov r0, r7
    mov r1, r5
    bl _ZN11MatchEngine13func_0206811cEPt
    cmp r0, #0
    bne @L_0217e3a4
    ldr r0, [r8, #0x48]
    bl func_ov015_02130ae8
    movs r5, r0
    beq @L_0217e3a4
    ldrsh r0, [r5, #0xf4]
    ldrsh r1, [r6, #0xf4]
    bl func_ov015_02131854
    cmp r0, #0
    bne @L_0217e3a4
    ldr r1, [r6, #0xe8]
    ldr r0, [r5, #0xe8]
    ldmia r1, {r3, r5}
    ldmia r0, {r1, r2}
    mov r0, r7
    str r5, [sp]
    bl func_01fff198
    cmp r0, #0x28000
    bge @L_0217e3a4
    ldr r0, [r6, #0xec]
    ldrh r0, [r0, #0x1c]
    cmp r0, #0x32
    beq @L_0217e390
    str r4, [sp]
    str r4, [sp, #4]
    str r4, [sp, #8]
    ldr r3, [r8, #0x48]
    mov r0, r7
    mov r1, r6
    mov r2, #0x32
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0217e390:
    mov r0, r7
    mov r1, r6
    bl _ZN11MatchEngine13func_02065414EP11MatchPlayer
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0217e3a4:
    add r0, sp, #0xc
    str r0, [sp]
    ldr r2, [r6, #0xe8]
    add r3, sp, #0x14
    mov r0, r7
    mov r1, r6
    bl func_ov087_02175b94
@L_0217e3c0:
    ldrb r4, [sp, #0xc]
    add r2, sp, #0x14
    mov r0, r7
    mov r1, r6
    mov r3, #0
    str r4, [sp]
    bl func_ov087_0217d750
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
}
#endif

// (adds the match to the counters of data_020cab8c, unless flag 4 of the match's unk_1fc
// (0x1E) is set: played, then won or lost by team func_ov015_021319bc; unk_7c alone with
// unk_118dc)
extern "C" void func_ov087_0217e3ec(MatchEngine *engine)
{
    u8 *info = engine->func_0206de44();
    UnkSave_020cab8c *save = &data_020cab8c;
    int team = func_ov015_021319bc();

    if (*(u16 *)(info + 0x1E) & 4) {
        return;
    }
    if (engine->unk_118dc != 0) {
        if (save->unk_7c < 0x7FFFFFFF) {
            save->unk_7c++;
        }
        return;
    }
    if (save->unk_70 < 0x7FFFFFFF) {
        save->unk_70++;
    }
    if (engine->func_0206d188(team, TRUE)) {
        if (save->unk_74 < 0x7FFFFFFF) {
            save->unk_74++;
        }
        return;
    }
    if (engine->func_0206d188(func_02083e44(team), TRUE)) {
        if (save->unk_78 < 0x7FFFFFFF) {
            save->unk_78++;
        }
    }
}

extern "C" void func_ov087_0217e4b4(s32 arg0, u8 *arg1)
{
    s32 v0;
    s32 v1;
    s32 v2;
    v0 = _ZN11MatchEngine13func_0206de44Ev(arg0, (s32)arg1);
    v1 = func_ov015_021319bc();
    if ((*(u16 *)(((u8 *)v0) + 0x1E) & 4) != 0)
        return;
    if ((u32)*(s32 *)(arg1 + 0x20) < (u32)0x7FFFFFFF)
        *(s32 *)(arg1 + 0x20) = (*(s32 *)(arg1 + 0x20) + 1);
    v2 = _ZN11MatchEngine13func_0206d188Eii(arg0, v1, 1);
    if (v2 == 0)
        return;
    if ((u32)*(s32 *)(arg1 + 0x24) < (u32)(1 - -0x7FFFFFFE))
        *(s32 *)(arg1 + 0x24) = (*(s32 *)(arg1 + 0x24) + 1);
    if (*(s32 *)(((u8 *)(arg0 + (v1 << 2))) + 0x554) <= 0)
        return;
    if ((u32)*(s32 *)(arg1 + 0x28) < (u32)0x7FFFFFFF)
        *(s32 *)(arg1 + 0x28) = (*(s32 *)(arg1 + 0x28) + 1);
    return;
}

// (a message about the player, or (one time in two) about the other team's player nearest
// him, once that team's unk_118d9 is 3 or more)
extern "C" void func_ov087_0217e540(MatchEngine *engine, MatchPlayer *player)
{
    u8 team = func_02083e44(func_02080b90(player));
    int row;

    if (engine->unk_118d9[team] < 3) {
        return;
    }
    if (Random_RandB(2) != 0) {
        row = 5;
    } else {
        player = func_ov087_02177578(engine, player->body->pos.x, player->body->pos.y, 1, team);
        row = 4;
    }
    if (player == NULL) {
        return;
    }
    func_ov087_0217e720(engine, player->unk_f4, row);
}

// (every 30 frames: a message about the player of the other team nearest the ball's holder)
#pragma push
#pragma opt_propagation off
extern "C" void func_ov087_0217e5cc(MatchEngine *engine)
{
    MatchPlayer *holder;
    MatchPlayer *player;
    fx32 dist;
    fx32 x;
    fx32 y;

    engine->unk_118a6++;
    if (engine->unk_118a6 > 30) {
        engine->unk_118a6 = 0;
    }
    if (engine->unk_118a6 != 0) {
        return;
    }
    holder = func_ov015_02130ae8(data_020c4920.unk_48);
    if (holder == NULL) {
        return;
    }
    if (!func_01ffec70(engine, holder, 0, NULL)) {
        return;
    }
    x = holder->body->pos.x;
    y = holder->body->pos.y;
    player = func_ov087_021774bc(engine, x, y, 0x60001, holder, &dist);
    if (player == NULL) {
        return;
    }
    func_ov087_0217e720(engine, player->unk_f4, 2);
}
#pragma pop

// (counts down the message shown (unk_11882 frames) and takes it away at 0; with none,
// func_ov087_0217e5cc)
extern "C" void func_ov087_0217e68c(MatchEngine *engine)
{
    if (engine->func_0206ace8()) {
        return;
    }
    if (!func_ov087_0217e800(engine)) {
        func_ov087_0217e5cc(engine);
        return;
    }
    if (func_ov015_021317c8()) {
        return;
    }
    engine->unk_11882--;
    if (engine->unk_11882 > 0) {
        return;
    }
    engine->unk_11882 = 0;
    func_ov087_0217e70c(engine);
}

// (a message is shown)
extern "C" BOOL func_ov087_0217e6f8(MatchEngine *engine)
{
    return engine->unk_b84.unk_5 != 0;
}

// (takes the message away)
extern "C" void func_ov087_0217e70c(MatchEngine *engine)
{
    engine->unk_b84.unk_5 = 0;
    engine->unk_b84.unk_6 = -1;
}

// (shows, for 90 frames, a message about the player: one of the kinds of unk_bfc's row, at random)
extern "C" BOOL func_ov087_0217e720(MatchEngine *engine, int player, int row)
{
    u8 (*table)[8] = engine->unk_bfc;
    if (table == NULL) {
        return FALSE;
    }
    return func_ov087_0217e764(engine, player, table[row][Random_RandB(4)], 90);
}

// (shows the message of that kind about the player (an index of gEntryPool) for that many frames;
// no kind, no player or no frames takes it away. FALSE while another one is shown)
extern "C" BOOL func_ov087_0217e764(MatchEngine *engine, int player, int kind, int frames)
{
    if (kind == 0 || player == -1 || frames == 0) {
        func_ov087_0217e70c(engine);
        return TRUE;
    }
    if (func_ov087_0217e6f8(engine)) {
        return FALSE;
    }
    if (engine->unk_11899) {
        return FALSE;
    }
    if ((u32)player >= 0x84) {
        return FALSE;
    }
    if ((u32)kind >= 0x20) {
        return FALSE;
    }
    if (frames < 0) {
        frames = 0;
    }
    if (frames > 0x7FFF) {
        frames = 0x7FFF;
    }
    engine->unk_11882 = frames;
    engine->unk_b84.unk_5 = kind;
    engine->unk_b84.unk_6 = player;
    return TRUE;
}

// (the kind of the message shown, 0: none)
extern "C" u8 func_ov087_0217e800(MatchEngine *engine)
{
    MatchState *state = engine->func_0206a970();
    if (state != NULL) {
        return state->unk_5;
    }
    return 0;
}

// (the record of a message kind, and its unk_c in out)
extern "C" UnkRecord_0217e818 *func_ov087_0217e818(MatchEngine *engine, u32 kind, u16 *out)
{
    if (kind >= 0x20) {
        return NULL;
    }
    if (out != NULL) {
        *out = engine->unk_bf8[kind].unk_c;
    }
    return &engine->unk_bf8[kind];
}

// (the player of the message shown, -1: none)
extern "C" int func_ov087_0217e844(MatchEngine *engine)
{
    MatchState *state = engine->func_0206a970();
    if (state == NULL || !func_ov087_0217e6f8(engine)) {
        return -1;
    }
    return state->unk_6;
}

// (a roll of 30 (+15 with flag 2 of the team's unk_117f0) above the state's unk_24)
extern "C" BOOL func_ov087_0217e878(MatchEngine *engine, MatchPlayer *player)
{
    s32 v = ((s32 (*)(s32))Random_RandB)(0x1E);
    s32 i = ((s32 (*)(MatchPlayer *))func_02080b90)(player);
    if (*(u32 *)((u8 *)engine + i * 4 + 0x117F0) & 2)
        v += 0xF;
    return v > player->state->unk_24 ? 1 : 0;
}

// (whether player (flag 0x40, not func_02080b38) tries for (x, y) against other: with
// func_0206c110, func_ov015_021318a4, func_ov087_0217e878, the point within
// data_ov087_021823c0[5], func_0207918c's direction to it within 0x6000 of 0 and a roll of
// 100 at most func_0206c0c0(20))
#pragma push
#pragma opt_propagation off
extern "C" BOOL func_ov087_0217e8c4(MatchEngine *engine, MatchPlayer *player, MatchPlayer *other, fx32 x, fx32 y)
{
    BOOL result;
    u16 dir;

    if (func_02080b38(player)) {
        return FALSE;
    }
    if (!MatchPlayer_HasFlag(player, 0x40) || !engine->func_0206c110()) {
        return FALSE;
    }
    if (!func_ov015_021318a4(player, other)) {
        return FALSE;
    }
    if (!func_ov087_0217e878(engine, player)) {
        return FALSE;
    }
    if (func_01fff184(engine, MATH_ABS(x - player->body->pos.x), MATH_ABS(y - player->body->pos.y)) > data_ov087_021823c0[5]) {
        return FALSE;
    }
    dir = engine->func_0207918c(player, x, y);
    result = FALSE;
    if (!func_020842b0(0, dir, 0x6000)) {
        return result;
    }
    if (Random_RandB(100) <= engine->func_0206c0c0(20)) {
        result = TRUE;
    }
    return result;
}
#pragma pop

extern "C" s32 func_ov087_0217e9e8(void *arg0, u8 *arg1, s32 arg2)
{
    ((void (*)(void *, s32))_ZN11MatchEngine13func_0206c0c0Em)(arg0, 0xA);
    if ((*(u16 *)(arg1 + 0xF0) & 0x40 ? 1 : 0) == 0)
        return 0;
    if (arg2 <= 0)
        return 0;
    if (arg2 > 0 && *(u16 *)(*(u8 **)(arg1 + 0xEC) + 0x32) == 0x1FF)
        return 0x64;
    return ((s32 (*)(void *, void *))_ZN11MatchEngine13func_0206f278EP11MatchPlayer)(arg0, arg1) != 0 ? 0x64 : 0;
}

extern "C" s32 func_ov087_0217ea64(void *arg0)
{
    if (((s32 (*)(void *))_ZN11MatchEngine13func_0206dedcEv)(arg0) != 0) {
        if (((s32 (*)(void *))_ZN11MatchEngine13func_0206ce9cEv)(arg0) == 0x17
            || ((s32 (*)(void *))_ZN11MatchEngine13func_0206ce9cEv)(arg0) == 0x18)
            return 1;
    }
    return 0;
}

// (stops the ball where it is: no target, prevPos = pos, no speed or height, unk_5a cleared)
static inline void MatchBall_Stop(MatchBall *ball)
{
    ball->unk_18.x = 0x80000000;
    ball->unk_18.y = 0x80000000;
    ball->prevPos = ball->pos;
    func_ov015_02142de8(ball, 1);
    func_ov015_02142e24(ball, 1);
    ball->unk_34 = 0;
    ball->unk_38 = 0;
    ball->unk_3c = 0;
    ball->height = 0;
    ball->unk_40 = 0;
    ball->unk_5a = 0;
}

// (unless keep: clears the ball and puts it where the restart func_0206bfa8 is taken: kind 1
// the kick-off spot of the side func_0206bf98 (func_ov087_02181f20/021820c4), 2 and 3 engine's
// unk_6c (moved func_020670ec into the field) or func_01ff995c when it is unset, 4 and 8 the
// side's data_020c4f3c point, 5 where the ball was going within the field, 6 a corner
// (func_ov087_02176390/021763b4), 7 the corner of the goal area 0x3000 inside the field)
// (nonmatching: same code; the ROM materialises each constant just before its use and reuses r10 for -1 then 1, ours hoists them (139 words; at level 1 the registers match but nothing is scheduled))
#ifdef NONMATCHING
extern "C" void func_ov087_0217eaa8(MatchEngine *engine, BOOL keep)
{
    int side = engine->func_0206bf98();
    MatchBall *ball = &data_020c4920;
    fx32 *rect = data_020c4ebc;

    if (keep) {
        return;
    }
    ball->pos.x = 0;
    ball->pos.y = 0;
    ball->pos.z = 0;
    ball->unk_18.x = 0x80000000;
    ball->unk_18.y = 0x80000000;
    ball->unk_48 = -1;
    ball->unk_4c = -1;
    func_ov015_02142dfc(ball, 0);
    ball->unk_5a = 0;
    ball->unk_5c = 0;
    ball->unk_57 = 0;
    ball->unk_5d = 0;
    ball->unk_48 = -1;
    ball->unk_4c = -1;
    ball->height = 0;
    ball->unk_34 = 0;
    ball->unk_3c = 0;
    ball->unk_38 = 0;
    ball->unk_56 = 0;
    func_ov015_02142de8(ball, 1);
    ball->pos.x = 0;
    ball->pos.y = 0;
    data_020f98a0[0x905] = 0;
    data_020f98a0[0x906] = 0;
    data_020f98a0[0x907] = 0;
    data_020f98a0[0x908] = 0;
    switch (engine->func_0206bfa8()) {
    case 0:
        break;
    case 1:
        func_01ff995c(engine);
        ball->pos.x = func_ov087_02181f20(engine, side);
        ball->pos.y = func_ov087_021820c4(engine, side);
        break;
    case 2:
    case 3:
        if (!func_02084788(&engine->unk_6c)) {
            engine->func_020670ec(&engine->unk_6c.x, 0x1000);
            MatchBall_Stop(ball);
            ball->pos.x = engine->unk_6c.x;
            ball->pos.y = engine->unk_6c.y;
        } else {
            func_01ff995c(engine);
        }
        break;
    case 4:
    case 8:
        MatchBall_Stop(ball);
        ball->pos.x = data_020c4f3c[side].x;
        ball->pos.y = data_020c4f3c[side].y;
        if (func_ov015_021319bc()) {
            func_ov015_021313d4((MatchPoint *)ball);
        }
        break;
    case 5:
        MatchBall_Stop(ball);
        ball->pos.x = ball->unk_20.x;
        ball->pos.y = ball->unk_20.y;
        if (ball->pos.x < rect[0]) {
            ball->pos.x = rect[0];
        }
        if (ball->pos.x > rect[2]) {
            ball->pos.x = rect[2];
        }
        if (ball->pos.y < rect[1]) {
            ball->pos.y = rect[1];
        }
        if (ball->pos.y > rect[3]) {
            ball->pos.y = rect[3];
        }
        break;
    case 6:
        MatchBall_Stop(ball);
        if (!func_ov015_0213192c(side)) {
            ball->pos.x = func_ov087_02176390(engine, 0, 0);
            ball->pos.y = func_ov087_021763b4(engine, 0);
        } else {
            ball->pos.x = func_ov087_02176390(engine, 1, 1);
            ball->pos.y = func_ov087_021763b4(engine, 1);
        }
        break;
    case 7:
        MatchBall_Stop(ball);
        if (ball->unk_20.x < data_020c4de0.unk_d4) {
            ball->pos.x = rect[0] + 0x3000;
        } else {
            ball->pos.x = rect[2] - 0x3000;
        }
        if (!func_ov015_0213192c(side)) {
            ball->pos.y = rect[1] + 0x3000;
        } else {
            ball->pos.y = rect[3] - 0x3000;
        }
        break;
    }
}
#else
extern "C" asm void func_ov087_0217eaa8(MatchEngine *engine, BOOL keep)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r4, r1
    mov r9, r0
    bl _ZN11MatchEngine13func_0206bf98Ev
    ldr r7, =data_020c4920
    ldr r8, =data_020c4ebc
    mov r6, r0
    cmp r4, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    mov r5, #0
    str r5, [r7]
    str r5, [r7, #4]
    mov r4, #0x80000000
    str r5, [r7, #8]
    str r4, [r7, #0x18]
    str r4, [r7, #0x1c]
    sub r10, r4, #0x80000001
    str r10, [r7, #0x48]
    mov r0, r7
    mov r1, r5
    str r10, [r7, #0x4c]
    bl func_ov015_02142dfc
    strb r5, [r7, #0x5a]
    strb r5, [r7, #0x5c]
    strb r5, [r7, #0x57]
    strb r5, [r7, #0x5d]
    str r10, [r7, #0x48]
    str r10, [r7, #0x4c]
    str r5, [r7, #0x30]
    str r5, [r7, #0x34]
    str r5, [r7, #0x3c]
    mov r10, #1
    str r5, [r7, #0x38]
    mov r0, r7
    mov r1, r10
    strb r5, [r7, #0x56]
    bl func_ov015_02142de8
    ldr r1, =data_020f98a0
    str r5, [r7]
    str r5, [r7, #4]
    strb r5, [r1, #0x905]
    strb r5, [r1, #0x906]
    strb r5, [r1, #0x907]
    mov r0, r9
    strb r5, [r1, #0x908]
    bl _ZN11MatchEngine13func_0206bfa8Ev
    cmp r0, #8
    addls pc, pc, r0, lsl #2
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    b @L_0217eb90
    b @L_0217ebbc
    b @L_0217ebbc
    b @L_0217ec48
    b @L_0217ecc8
    b @L_0217ed68
    b @L_0217ee14
    b @L_0217ec48
@L_0217eb90:
    mov r0, r9
    bl func_01ff995c
    mov r0, r9
    mov r1, r6
    bl func_ov087_02181f20
    str r0, [r7]
    mov r0, r9
    mov r1, r6
    bl func_ov087_021820c4
    str r0, [r7, #4]
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_0217ebbc:
    add r0, r9, #0x6c
    bl func_02084788
    cmp r0, #0
    mov r0, r9
    bne @L_0217ec40
    add r1, r9, #0x6c
    mov r2, #0x1000
    bl _ZN11MatchEngine13func_020670ecEPll
    str r4, [r7, #0x18]
    str r4, [r7, #0x1c]
    ldr r1, [r7]
    mov r0, r7
    str r1, [r7, #0xc]
    ldr r2, [r7, #4]
    mov r1, r10
    str r2, [r7, #0x10]
    ldr r2, [r7, #8]
    str r2, [r7, #0x14]
    bl func_ov015_02142de8
    mov r0, r7
    mov r1, r10
    bl func_ov015_02142e24
    str r5, [r7, #0x34]
    str r5, [r7, #0x38]
    str r5, [r7, #0x3c]
    str r5, [r7, #0x30]
    str r5, [r7, #0x40]
    strb r5, [r7, #0x5a]
    ldr r0, [r9, #0x6c]
    str r0, [r7]
    ldr r0, [r9, #0x70]
    str r0, [r7, #4]
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_0217ec40:
    bl func_01ff995c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_0217ec48:
    str r4, [r7, #0x18]
    str r4, [r7, #0x1c]
    ldr r1, [r7]
    mov r0, r7
    str r1, [r7, #0xc]
    ldr r2, [r7, #4]
    mov r1, r10
    str r2, [r7, #0x10]
    ldr r2, [r7, #8]
    str r2, [r7, #0x14]
    bl func_ov015_02142de8
    mov r0, r7
    mov r1, r10
    bl func_ov015_02142e24
    str r5, [r7, #0x34]
    str r5, [r7, #0x38]
    str r5, [r7, #0x3c]
    str r5, [r7, #0x30]
    str r5, [r7, #0x40]
    ldr r1, =data_020c4f3c
    strb r5, [r7, #0x5a]
    ldr r0, =data_020c4f40
    ldr r1, [r1, r6, lsl #3]
    ldr r0, [r0, r6, lsl #3]
    str r1, [r7]
    str r0, [r7, #4]
    bl func_ov015_021319bc
    cmp r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    mov r0, r7
    bl func_ov015_021313d4
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_0217ecc8:
    str r4, [r7, #0x18]
    str r4, [r7, #0x1c]
    ldr r1, [r7]
    mov r0, r7
    str r1, [r7, #0xc]
    ldr r2, [r7, #4]
    mov r1, r10
    str r2, [r7, #0x10]
    ldr r2, [r7, #8]
    str r2, [r7, #0x14]
    bl func_ov015_02142de8
    mov r0, r7
    mov r1, r10
    bl func_ov015_02142e24
    str r5, [r7, #0x34]
    str r5, [r7, #0x38]
    str r5, [r7, #0x3c]
    str r5, [r7, #0x30]
    str r5, [r7, #0x40]
    strb r5, [r7, #0x5a]
    ldr r2, [r7, #0x28]
    ldr r0, [r8]
    str r2, [r7]
    ldr r1, [r7, #0x2c]
    cmp r2, r0
    strlt r0, [r7]
    str r1, [r7, #4]
    ldr r1, [r7]
    ldr r0, [r8, #8]
    cmp r1, r0
    strgt r0, [r7]
    ldr r1, [r7, #4]
    ldr r0, [r8, #4]
    cmp r1, r0
    strlt r0, [r7, #4]
    ldr r1, [r7, #4]
    ldr r0, [r8, #0xc]
    cmp r1, r0
    strgt r0, [r7, #4]
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_0217ed68:
    str r4, [r7, #0x18]
    str r4, [r7, #0x1c]
    ldr r1, [r7]
    mov r0, r7
    str r1, [r7, #0xc]
    ldr r2, [r7, #4]
    mov r1, r10
    str r2, [r7, #0x10]
    ldr r2, [r7, #8]
    str r2, [r7, #0x14]
    bl func_ov015_02142de8
    mov r0, r7
    mov r1, r10
    bl func_ov015_02142e24
    str r5, [r7, #0x34]
    str r5, [r7, #0x38]
    str r5, [r7, #0x3c]
    str r5, [r7, #0x30]
    str r5, [r7, #0x40]
    mov r0, r6
    strb r5, [r7, #0x5a]
    bl func_ov015_0213192c
    cmp r0, #0
    mov r0, r9
    bne @L_0217edf0
    mov r1, r5
    mov r2, r5
    bl func_ov087_02176390
    str r0, [r7]
    mov r0, r9
    mov r1, r5
    bl func_ov087_021763b4
    str r0, [r7, #4]
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_0217edf0:
    mov r1, r10
    mov r2, r10
    bl func_ov087_02176390
    str r0, [r7]
    mov r0, r9
    mov r1, r10
    bl func_ov087_021763b4
    str r0, [r7, #4]
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_0217ee14:
    str r4, [r7, #0x18]
    str r4, [r7, #0x1c]
    ldr r1, [r7]
    mov r0, r7
    str r1, [r7, #0xc]
    ldr r2, [r7, #4]
    mov r1, r10
    str r2, [r7, #0x10]
    ldr r2, [r7, #8]
    str r2, [r7, #0x14]
    bl func_ov015_02142de8
    mov r0, r7
    mov r1, r10
    bl func_ov015_02142e24
    str r5, [r7, #0x34]
    str r5, [r7, #0x38]
    str r5, [r7, #0x3c]
    str r5, [r7, #0x30]
    str r5, [r7, #0x40]
    strb r5, [r7, #0x5a]
    ldr r0, =data_020c4de0
    ldr r1, [r7, #0x28]
    ldr r0, [r0, #0xd4]
    cmp r1, r0
    ldrlt r0, [r8]
    addlt r0, r0, #0x3000
    ldrge r0, [r8, #8]
    subge r0, r0, #0x3000
    str r0, [r7]
    mov r0, r6
    bl func_ov015_0213192c
    cmp r0, #0
    ldreq r0, [r8, #4]
    addeq r0, r0, #0x3000
    streq r0, [r7, #4]
    ldrne r0, [r8, #0xc]
    subne r0, r0, #0x3000
    strne r0, [r7, #4]
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
#endif

// (lines up the team for a kick-off: func_ov087_0217f0cc for func_ov087_02180b78's player (the
// kicker, unk_118a9), then the others of func_ov001_02128194's 11 (not of the kicker's unit on
// the kicking team, not flag 0x80 on the other) at the next places of the two tables)
// (nonmatching: 9 words: the unit compare's operands and the sprite call's arguments come in another order)
#ifdef NONMATCHING
#pragma push
#pragma opt_rotateloops off
extern "C" void func_ov087_0217eec8(MatchEngine *engine, int team)
{
    fx32 cx = data_020c4de0.unk_d4;
    fx32 cy = data_020c4de0.unk_d8;
    UnkPlaces_021822bc xs = data_ov087_021822bc;
    UnkPlaces_021822bc ys = data_ov087_021822e4;
    u16 ids[11];
    MatchPlayer *kicker;
    MatchPlayer *player;
    fx32 step;
    int i;
    int n;
    BOOL kicking;

    kicking = FALSE;
    if (team == engine->func_0206bf98()) {
        kicking = TRUE;
    }
    kicker = func_ov087_02180b78(engine, engine->func_0206bf98());
    func_ov087_0217f0cc(engine, kicker, -0x1000);
    if (kicker == NULL) {
        return;
    }
    engine->unk_118a9 = kicker->unk_f4;
    func_ov001_02128194(engine, team, ids, 11);
    n = 0;
    for (i = 0; i < 11; i++) {
        player = func_ov015_02130b14(ids[i], 0);
        if (player == NULL) {
            continue;
        }
        if (kicking) {
            if (kicker->unk_42 == player->unk_42) {
                continue;
            }
            step = 0x14000;
        } else {
            if (MatchPlayer_HasFlag(player, 0x80)) {
                continue;
            }
            step = -0x14000;
        }
        player->body->pos.x = cx + step * xs.v[n] + step / 2;
        player->body->pos.y = cy + ys.v[n] * 0x14000 - 0x1a000;
        if (gGameState.unk_000[0x1a] != 0 && func_ov015_021319fc(0) != func_ov015_021319bc()) {
            func_ov015_021313d4((MatchPoint *)player->body);
        }
        engine->func_02063e7c(player);
        func_ov015_0213a75c(g3DFieldSprite, player, player->body->unk_1d, player->body->unk_1a, 0);
        n++;
    }
}
#pragma pop
#else
extern "C" asm void func_ov087_0217eec8(MatchEngine *engine, int team)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x74
    ldr r3, =data_020c4de0
    ldr r5, =data_ov087_021822bc
    ldr r2, [r3, #0xd4]
    ldr r11, [r3, #0xd8]
    str r2, [sp, #4]
    add r4, sp, #0x4c
    mov r10, r0
    mov r6, r1
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    ldmia r5, {r0, r1}
    stmia r4, {r0, r1}
    ldr r5, =data_ov087_021822e4
    add r4, sp, #0x24
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    ldmia r5, {r0, r1}
    stmia r4, {r0, r1}
    mov r0, r10
    mov r9, #0
    bl _ZN11MatchEngine13func_0206bf98Ev
    cmp r6, r0
    mov r0, r10
    moveq r9, #1
    bl _ZN11MatchEngine13func_0206bf98Ev
    mov r1, r0
    mov r0, r10
    bl func_ov087_02180b78
    mov r5, r0
    mov r4, #0x1000
    rsb r4, r4, #0
    mov r0, r10
    mov r1, r5
    mov r2, r4
    bl func_ov087_0217f0cc
    cmp r5, #0
    addeq sp, sp, #0x74
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrsh r8, [r5, #0xf4]
    add r7, r10, #0x11000
    mov r0, r10
    mov r1, r6
    add r2, sp, #0xc
    mov r3, #0xb
    strb r8, [r7, #0x8a9]
    bl func_ov001_02128194
    mov r8, #0
    sub r0, r4, #0x13000
    mov r7, r8
    str r0, [sp, #8]
    b @L_0217f0a8
@L_0217efac:
    mov r1, r7, lsl #1
    add r0, sp, #0xc
    ldrh r0, [r0, r1]
    mov r1, #0
    bl func_ov015_02130b14
    movs r6, r0
    beq @L_0217f0a4
    cmp r9, #0
    beq @L_0217efe8
    ldrh r1, [r5, #0x42]
    ldrh r0, [r6, #0x42]
    cmp r0, r1
    beq @L_0217f0a4
    mov r0, #0x14000
    b @L_0217f004
@L_0217efe8:
    ldrh r0, [r6, #0xf0]
    tst r0, #0x80
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_0217f0a4
    ldr r0, [sp, #8]
@L_0217f004:
    add r1, sp, #0x4c
    ldr r4, [r1, r8, lsl #2]
    ldr r1, [sp, #4]
    add r2, r0, r0, lsr #31
    mla r1, r0, r4, r1
    ldr r3, [r6, #0xe8]
    add r0, r1, r2, asr #1
    str r0, [r3]
    add r0, sp, #0x24
    ldr r0, [r0, r8, lsl #2]
    ldr r1, [r6, #0xe8]
    add r0, r0, r0, lsl #2
    add r0, r11, r0, lsl #14
    sub r0, r0, #0x1a000
    str r0, [r1, #4]
    ldr r0, =gGameState
    ldrb r0, [r0, #0x1a]
    cmp r0, #0
    beq @L_0217f070
    mov r0, #0
    bl func_ov015_021319fc
    mov r4, r0
    bl func_ov015_021319bc
    cmp r4, r0
    beq @L_0217f070
    ldr r0, [r6, #0xe8]
    bl func_ov015_021313d4
@L_0217f070:
    mov r0, r10
    mov r1, r6
    bl _ZN11MatchEngine13func_02063e7cEP11MatchPlayer
    ldr r0, [r6, #0xe8]
    mov r1, r6
    ldrb r3, [r0, #0x1a]
    ldrb r2, [r0, #0x1d]
    mov r0, #0
    str r0, [sp]
    ldr r0, =g3DFieldSprite
    ldr r0, [r0]
    bl func_ov015_0213a75c
    add r8, r8, #1
@L_0217f0a4:
    add r7, r7, #1
@L_0217f0a8:
    cmp r7, #0xb
    blt @L_0217efac
    add sp, sp, #0x74
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (puts the player on the ball, moved forward by func_01ffe4b4)
extern "C" void func_ov087_0217f0cc(MatchEngine *engine, MatchPlayer *player, int a)
{
    fx32 x = data_020c4920.pos.x;
    fx32 y = data_020c4920.pos.y;

    if (player == NULL) {
        return;
    }
    player->body->pos.x = x;
    player->body->pos.y = y + func_01ffe4b4(engine, func_ov015_02131970(player), a);
}

// (the team's player nearest the ball, put on it)
#pragma push
#pragma opt_propagation off
extern "C" MatchPlayer *func_ov087_0217f11c(MatchEngine *engine, int team, int a)
{
    fx32 x = data_020c4920.pos.x;
    fx32 y = data_020c4920.pos.y;
    MatchPlayer *player = func_ov087_02177578(engine, x, y, 0, team);
    if (player == NULL) {
        return NULL;
    }
    func_ov087_0217f0cc(engine, player, a);
    return player;
}

// (the player of func_0206bf98's team nearest the ball goes to it, facing the other half)
extern "C" MatchPlayer *func_ov087_0217f170(MatchEngine *engine)
{
    MatchPlayer *player;
    int a = 0;

    player = func_ov087_0217f11c(engine, engine->func_0206bf98(), a);
    if (player != NULL) {
        engine->unk_11930 = player->unk_f4;
        if (player->body->pos.x < data_020c4de0.unk_d4) {
            MatchEngine::func_0207f38c(player, 2, TRUE);
        } else {
            MatchEngine::func_0207f38c(player, 6, TRUE);
        }
        player->body->unk_1b = player->body->unk_1a;
    }
    engine->unk_117bc->func_02062178();
    return player;
}
#pragma pop

// (the player func_ov087_02180be0 picks for func_0206bf98's team goes to the ball, 1/16 back,
// and becomes unk_118a9; with func_0206c80c(value), func_ov087_02180d64 for its team)
#pragma push
#pragma opt_propagation off
extern "C" MatchPlayer *func_ov087_0217f1f4(MatchEngine *engine, int value)
{
    fx32 x = data_020c4920.pos.x;
    fx32 y = data_020c4920.pos.y;
    MatchPlayer *player;
    int a = 0;

    player = func_ov087_02180be0(engine, engine->func_0206bf98(), x, y);
    func_ov087_0217f0cc(engine, player, a - 0x1000);
    if (player == NULL) {
        return NULL;
    }
    engine->unk_118a9 = player->unk_f4;
    if (engine->func_0206c80c(value)) {
        func_ov087_02180d64(engine, func_02083e54(player), player->unk_f4);
    }
    return player;
}
#pragma pop

extern "C" void func_ov087_0217f288(s32 arg0, s32 arg1)
{
    s32 v0 = _ZN11MatchEngine13func_0206bf98Ev(arg0, arg1);
    if (arg1 != v0)
        return;
    func_ov087_0217f2b0((MatchEngine *)arg0, arg1);
}

// (moves the team's players towards the ball's y: those of func_02078f74 3/4 of the way (not
// when func_01ffecec has them past it), those of func_02078ff4 1/4 (1/8 past it); then back
// behind the line func_0206707c gives for the side, a unit before it, when past it)
// (nonmatching: 57 words: the ROM keeps mov r0 inside the branches and has d, below, y and side in other registers)
#ifdef NONMATCHING
#pragma push
#pragma opt_rotateloops off
extern "C" void func_ov087_0217f2b0(MatchEngine *engine, int team)
{
    MatchBall *ball = &data_020c4920;
    MatchPlayer *player;
    fx32 d;
    BOOL below;
    int side;
    fx32 line;
    int i;
    fx32 y = ball->pos.y;

    side = engine->func_0206b4a8(team);
    line = engine->func_0206707c(side, 0);
    for (i = 0; i < 11; i++) {
        player = engine->func_02079e90(team, i);
        if (player == NULL) {
            continue;
        }
        d = y - player->body->pos.y;
        below = (d < 0) ? TRUE : FALSE;
        d = MATH_ABS(d);
        if (engine->func_02078f74(player)) {
            if (!func_01ffecec(engine, player->body->pos.y, y, side)) {
                d = (d >> 2) * 3;
            } else {
                d = 0;
            }
        } else if (engine->func_02078ff4(player)) {
            if (!func_01ffecec(engine, player->body->pos.y, y, side)) {
                d >>= 2;
            } else {
                d >>= 3;
            }
        } else {
            d = 0;
        }
        if (!below) {
            player->body->pos.y += d;
        } else {
            player->body->pos.y += -d;
        }
        if (func_01ffecec(engine, player->body->pos.y, line, side)) {
            player->body->pos.y = line + func_01ffe4b4(engine, side, 0x10000);
        }
    }
}
#pragma pop
#else
extern "C" asm void func_ov087_0217f2b0(MatchEngine *engine, int team)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    ldr r2, =data_020c4920
    mov r10, r0
    str r1, [sp]
    ldr r5, [r2, #4]
    bl _ZN11MatchEngine13func_0206b4a8Ei
    mov r7, r0
    mov r6, #0
    mov r0, r10
    mov r1, r7
    mov r2, r6
    bl _ZN11MatchEngine13func_0206707cEii
    mov r11, r0
    b @L_0217f408
@L_0217f2e8:
    ldr r1, [sp]
    mov r0, r10
    mov r2, r6
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r4, r0
    beq @L_0217f404
    ldr r0, [r4, #0xe8]
    mov r1, r4
    ldr r0, [r0, #4]
    subs r8, r5, r0
    movmi r9, #1
    movpl r9, #0
    cmp r8, #0
    mov r0, r10
    rsblt r8, r8, #0
    bl _ZN11MatchEngine13func_02078f74EP11MatchPlayer
    cmp r0, #0
    beq @L_0217f35c
    ldr r1, [r4, #0xe8]
    mov r0, r10
    ldr r1, [r1, #4]
    mov r2, r5
    mov r3, r7
    bl func_01ffecec
    cmp r0, #0
    moveq r0, r8, asr #2
    addeq r8, r0, r0, lsl #1
    movne r8, #0
    b @L_0217f39c
@L_0217f35c:
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_02078ff4EP11MatchPlayer
    cmp r0, #0
    beq @L_0217f398
    ldr r1, [r4, #0xe8]
    mov r0, r10
    ldr r1, [r1, #4]
    mov r2, r5
    mov r3, r7
    bl func_01ffecec
    cmp r0, #0
    moveq r8, r8, asr #2
    movne r8, r8, asr #3
    b @L_0217f39c
@L_0217f398:
    mov r8, #0
@L_0217f39c:
    cmp r9, #0
    ldreq r1, [r4, #0xe8]
    ldreq r0, [r1, #4]
    addeq r0, r0, r8
    streq r0, [r1, #4]
    beq @L_0217f3c8
    ldr r2, [r4, #0xe8]
    rsb r0, r8, #0
    ldr r1, [r2, #4]
    add r0, r1, r0
    str r0, [r2, #4]
@L_0217f3c8:
    ldr r1, [r4, #0xe8]
    mov r0, r10
    ldr r1, [r1, #4]
    mov r2, r11
    mov r3, r7
    bl func_01ffecec
    cmp r0, #0
    beq @L_0217f404
    mov r0, r10
    mov r1, r7
    mov r2, #0x10000
    bl func_01ffe4b4
    ldr r1, [r4, #0xe8]
    add r0, r11, r0
    str r0, [r1, #4]
@L_0217f404:
    add r6, r6, #1
@L_0217f408:
    cmp r6, #0xb
    blt @L_0217f2e8
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (as func_ov087_0217f2b0, but for a team other than func_0206bf98's with the ball past
// func_ov087_021820a8 the players go towards UnkClass_0208351c::func_02083750 of the ball's y
// and the line)
// (nonmatching: 53 words: as func_ov087_0217f2b0, the ROM keeps mov r0 inside the branches and has d and below in the other registers)
#ifdef NONMATCHING
#pragma push
#pragma opt_rotateloops off
extern "C" void func_ov087_0217f418(MatchEngine *engine, int team)
{
    MatchBall *ball = &data_020c4920;
    MatchPlayer *player;
    fx32 y = ball->pos.y;
    fx32 d;
    BOOL below;
    fx32 line;
    int i;
    int side;

    side = engine->func_0206b4a8(team);
    line = engine->func_0206707c(side, 0);
    if (team != engine->func_0206bf98() && func_01ffecec(engine, y, func_ov087_021820a8(engine), side)) {
        y = UnkClass_0208351c::func_02083750(ball->pos.y, line);
    }
    for (i = 0; i < 11; i++) {
        player = engine->func_02079e90(team, i);
        if (player == NULL) {
            continue;
        }
        d = y - player->body->pos.y;
        below = (d < 0) ? TRUE : FALSE;
        d = MATH_ABS(d);
        if (engine->func_02078f74(player)) {
            if (!func_01ffecec(engine, player->body->pos.y, y, side)) {
                d = (d >> 2) * 3;
            } else {
                d = 0;
            }
        } else if (engine->func_02078ff4(player)) {
            if (!func_01ffecec(engine, player->body->pos.y, y, side)) {
                d >>= 2;
            } else {
                d >>= 3;
            }
        } else {
            d = 0;
        }
        if (!below) {
            player->body->pos.y += d;
        } else {
            player->body->pos.y += -d;
        }
        if (func_01ffecec(engine, player->body->pos.y, line, side)) {
            player->body->pos.y = line + func_01ffe4b4(engine, side, 0x10000);
        }
    }
}
#pragma pop
#else
extern "C" asm void func_ov087_0217f418(MatchEngine *engine, int team)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    ldr r4, =data_020c4920
    mov r10, r0
    str r1, [sp]
    ldr r5, [r4, #4]
    bl _ZN11MatchEngine13func_0206b4a8Ei
    mov r7, r0
    mov r0, r10
    mov r1, r7
    mov r2, #0
    bl _ZN11MatchEngine13func_0206707cEii
    mov r11, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bf98Ev
    ldr r1, [sp]
    cmp r1, r0
    beq @L_0217f490
    mov r0, r10
    bl func_ov087_021820a8
    mov r2, r0
    mov r0, r10
    mov r1, r5
    mov r3, r7
    bl func_01ffecec
    cmp r0, #0
    beq @L_0217f490
    ldr r0, [r4, #4]
    mov r1, r11
    bl _ZN17UnkClass_0208351c13func_02083750Eii
    mov r5, r0
@L_0217f490:
    mov r6, #0
    b @L_0217f5b8
@L_0217f498:
    ldr r1, [sp]
    mov r0, r10
    mov r2, r6
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r4, r0
    beq @L_0217f5b4
    ldr r0, [r4, #0xe8]
    mov r1, r4
    ldr r0, [r0, #4]
    subs r8, r5, r0
    movmi r9, #1
    movpl r9, #0
    cmp r8, #0
    mov r0, r10
    rsblt r8, r8, #0
    bl _ZN11MatchEngine13func_02078f74EP11MatchPlayer
    cmp r0, #0
    beq @L_0217f50c
    ldr r1, [r4, #0xe8]
    mov r0, r10
    ldr r1, [r1, #4]
    mov r2, r5
    mov r3, r7
    bl func_01ffecec
    cmp r0, #0
    moveq r0, r8, asr #2
    addeq r8, r0, r0, lsl #1
    movne r8, #0
    b @L_0217f54c
@L_0217f50c:
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_02078ff4EP11MatchPlayer
    cmp r0, #0
    beq @L_0217f548
    ldr r1, [r4, #0xe8]
    mov r0, r10
    ldr r1, [r1, #4]
    mov r2, r5
    mov r3, r7
    bl func_01ffecec
    cmp r0, #0
    moveq r8, r8, asr #2
    movne r8, r8, asr #3
    b @L_0217f54c
@L_0217f548:
    mov r8, #0
@L_0217f54c:
    cmp r9, #0
    ldreq r1, [r4, #0xe8]
    ldreq r0, [r1, #4]
    addeq r0, r0, r8
    streq r0, [r1, #4]
    beq @L_0217f578
    ldr r2, [r4, #0xe8]
    rsb r0, r8, #0
    ldr r1, [r2, #4]
    add r0, r1, r0
    str r0, [r2, #4]
@L_0217f578:
    ldr r1, [r4, #0xe8]
    mov r0, r10
    ldr r1, [r1, #4]
    mov r2, r11
    mov r3, r7
    bl func_01ffecec
    cmp r0, #0
    beq @L_0217f5b4
    mov r0, r10
    mov r1, r7
    mov r2, #0x10000
    bl func_01ffe4b4
    ldr r1, [r4, #0xe8]
    add r0, r11, r0
    str r0, [r1, #4]
@L_0217f5b4:
    add r6, r6, #1
@L_0217f5b8:
    cmp r6, #0xb
    blt @L_0217f498
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (the player of func_0206bf98's team nearest the ball (by func_ov087_02177578 with flags 0x10,
// else 0) goes to it, facing the other half, and becomes unk_11930)
#pragma push
#pragma opt_propagation off
extern "C" MatchPlayer *func_ov087_0217f5c8(MatchEngine *engine)
{
    fx32 x = data_020c4920.pos.x;
    fx32 y = data_020c4920.pos.y;
    int flags = 0;
    int team;
    MatchPlayer *player;

    team = engine->func_0206bf98();
    player = func_ov087_02177578(engine, x, y, 0x10, team);
    if (player == NULL) {
        player = func_ov087_02177578(engine, x, y, flags, team);
    }
    func_ov087_0217f0cc(engine, player, 0);
    if (player != NULL) {
        engine->unk_11930 = player->unk_f4;
        if (player->body->pos.x < data_020c4de0.unk_d4) {
            MatchEngine::func_0207f38c(player, 2, TRUE);
        } else {
            MatchEngine::func_0207f38c(player, 6, TRUE);
        }
        player->body->unk_1b = player->body->unk_1a;
    }
    engine->unk_117bc->func_02062178();
    return player;
}
#pragma pop

// (the point of data (MatchPoints from 8) for the match state, in out: 1, the own team's (team is
// func_0206bf98's) or the other's; 7, by the ball's half for side too; 4 and 8, 9 or 10; 2, 3 and
// 5, func_02078520 or func_02078560; 6, the same, or the ball with flag for the own team; FALSE
// for the others)
extern "C" BOOL func_ov087_0217f69c(MatchEngine *engine, int state, int side, u8 *data, int team, bool flag, MatchPoint *out)
{
    fx32 x = data_020c4920.pos.x;
    MatchPoint *points = (MatchPoint *)data;
    MatchPoint *point = NULL;
    BOOL own;

    own = (team == engine->func_0206bf98()) ? TRUE : FALSE;
    switch (state) {
    case 1:
        if (own) {
            point = &points[1];
        } else {
            point = &points[2];
        }
        break;
    case 7:
        if (own) {
            if ((side == 0 && x < data_020c4de0.unk_d4) || (side != 0 && x >= data_020c4de0.unk_d4)) {
                point = &points[5];
            } else {
                point = &points[6];
            }
        } else {
            if ((side == 0 && x < data_020c4de0.unk_d4) || (side != 0 && x >= data_020c4de0.unk_d4)) {
                point = &points[7];
            } else {
                point = &points[8];
            }
        }
        break;
    case 6:
        if (own) {
            point = engine->func_02078520(team, data);
        } else {
            point = engine->func_02078560(team, data);
        }
        if (flag && own) {
            point = (MatchPoint *)&data_020c4920.pos;
        }
        break;
    case 5:
        if (own) {
            point = engine->func_02078520(team, data);
        } else {
            point = engine->func_02078560(team, data);
        }
        break;
    case 2:
    case 3:
        if (own) {
            point = engine->func_02078520(team, data);
        } else {
            point = engine->func_02078560(team, data);
        }
        break;
    case 4:
    case 8:
        point = &points[9];
        if (!own) {
            point = &points[10];
        }
        break;
    }
    if (point != NULL) {
        out->x = point->x;
        out->y = point->y;
        return TRUE;
    }
    return FALSE;
}

extern "C" asm s32 func_ov087_0217f854(...)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x30
    mov r10, r0
    mov r11, r1
    mov r8, #0
    bl _ZN11MatchEngine13func_0206bfa8Ev
    add r1, r10, #0x11000
    ldrb r1, [r1, #0x8f4]
    mov r9, r0
    cmp r1, #0
    addeq sp, sp, #0x30
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bfa8Ev
    cmp r0, #0
    addeq sp, sp, #0x30
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    mov r1, r11
    bl _ZN11MatchEngine13func_020784b8Ei
    mov r0, r10
    bl _ZN11MatchEngine13func_02079d1cEv
    mov r0, r10
    mov r1, r11
    bl _ZN11MatchEngine13func_0206b4a8Ei
    cmp r0, #0
    movne r0, #4
    strne r0, [sp, #0x14]
    mvn r0, #0
    streq r8, [sp, #0x14]
    mov r7, #0
    str r0, [sp, #0x1c]
    b @L_0217fa9c
@L_0217f8d8:
    mov r0, r10
    mov r1, r11
    mov r2, r7
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r4, r0
    beq @L_0217fa98
    ldr r0, [r4, #0xec]
    str r8, [r0, #0x10]
    ldr r0, [r4, #0xec]
    str r8, [r0, #0x14]
    ldr r0, [r4, #0xec]
    str r8, [r0, #0x18]
    ldr r0, [r4, #0xec]
    cmp r0, #0
    beq @L_0217f92c
    strb r8, [r0, #0x84]
    ldr r0, [r4, #0xec]
    strb r8, [r0, #0x85]
    ldr r1, [r4, #0xec]
    ldr r0, [sp, #0x1c]
    strh r0, [r1, #0x86]
@L_0217f92c:
    str r8, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, r10
    mov r1, r4
    mov r2, r8
    mov r3, r8
    bl _ZN11MatchEngine13func_02063550EP11MatchPlayertihi
    ldr r0, [r4, #0xe8]
    cmp r0, #0
    strneb r8, [r0, #0x1c]
    strneh r8, [r0, #0x12]
    strneh r8, [r0, #0x14]
    mov r0, r4
    bl func_02080b90
    cmp r11, r0
    bne @L_0217fa98
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bf98Ev
    mov r0, r4
    bl func_02080b90
    ldr r2, [r4, #0xe8]
    mov r0, #1
    strb r0, [r2, #0x1d]
    str r0, [sp]
    ldr r0, =g3DFieldSprite
    ldr r3, [sp, #0x14]
    ldr r0, [r0]
    mov r1, r4
    mov r2, r8
    bl func_ov015_0213a75c
    ldr r1, [r4, #0xe8]
    mov r0, r10
    ldmia r1, {r5, r6}
    mov r1, r4
    bl func_ov087_021816dc
    str r0, [sp, #0x18]
    ldrh r0, [r4, #0xf0]
    tst r0, #0x80
    movne r0, #1
    strne r0, [sp, #0x10]
    mov r0, r4
    streq r8, [sp, #0x10]
    bl func_ov015_02131970
    str r0, [sp, #0xc]
    mov r0, r4
    bl func_02080b90
    ldr r1, [sp, #0x10]
    ldr r2, [sp, #0xc]
    cmp r1, #0
    movne r1, #1
    moveq r1, r8
    stmia sp, {r0, r1}
    add r0, sp, #0x28
    str r0, [sp, #8]
    ldr r3, [sp, #0x18]
    mov r0, r10
    mov r1, r9
    bl func_ov087_0217f69c
    cmp r0, #0
    ldrne r5, [sp, #0x28]
    ldrne r6, [sp, #0x2c]
    bne @L_0217fa70
    ldr r0, =data_020c4ebc
    ldr r0, [r0]
    cmp r5, r0
    movlt r5, r0
    blt @L_0217fa4c
    ldr r0, =data_020c4ebc
    ldr r0, [r0, #8]
    cmp r5, r0
    movgt r5, r0
@L_0217fa4c:
    ldr r0, =data_020c4ebc
    ldr r0, [r0, #4]
    cmp r6, r0
    movlt r6, r0
    blt @L_0217fa70
    ldr r0, =data_020c4ebc
    ldr r0, [r0, #0xc]
    cmp r6, r0
    movgt r6, r0
@L_0217fa70:
    ldr r1, [r4, #0xe8]
    mov r0, r4
    str r5, [r1]
    ldr r2, [r4, #0xe8]
    mov r1, #0xfc
    str r6, [r2, #4]
    ldr r3, [r4, #0xe8]
    ldrb r2, [r3, #0x1a]
    strb r2, [r3, #0x1b]
    bl DC_FlushRange
@L_0217fa98:
    add r7, r7, #1
@L_0217fa9c:
    cmp r7, #0xb
    blt @L_0217f8d8
    add r0, r10, #0x11000
    ldr r0, [r0, #0x7bc]
    bl _ZN15DistanceTable3213func_02062178Ev
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bf98Ev
    cmp r11, r0
    bne @L_0217fc0c
    add r0, r10, #0x11000
    str r8, [r0, #0x930]
    cmp r9, #7
    mov r0, r10
    bne @L_0217fadc
    bl func_ov087_0217f170
    b @L_0217fc94
@L_0217fadc:
    mov r1, r9
    bl _ZN11MatchEngine13func_0206c7f8Ei
    cmp r0, #0
    bne @L_0217faf4
    cmp r9, #4
    bne @L_0217fb04
@L_0217faf4:
    mov r0, r10
    mov r1, r9
    bl func_ov087_0217f1f4
    b @L_0217fc94
@L_0217fb04:
    cmp r9, #5
    bne @L_0217fb24
    mov r0, r10
    mov r1, r11
    bl func_ov087_0217f418
    mov r0, r10
    bl func_ov087_0217f5c8
    b @L_0217fc94
@L_0217fb24:
    cmp r9, #6
    mov r0, r10
    bne @L_0217fbf0
    mov r1, r11
    bl func_ov087_0217f288
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bf98Ev
    mov r2, #0x1000
    mov r1, r0
    mov r0, r10
    rsb r2, r2, #0
    bl func_ov087_0217f11c
    movs r4, r0
    beq @L_0217fc94
    bl func_02080b90
    mov r6, r0
    mov r0, r4
    bl func_ov015_02131970
    mov r8, r0
    mov r7, #0
    b @L_0217fbe4
@L_0217fb78:
    mov r0, r10
    mov r1, r7
    bl _ZN11MatchEngine13func_02079d2cEi
    movs r5, r0
    beq @L_0217fbe0
    bl func_02080b90
    cmp r6, r0
    bne @L_0217fbe0
    cmp r5, r4
    beq @L_0217fbe0
    ldrh r0, [r5, #0xf0]
    tst r0, #0x80
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_0217fbe0
    ldr r2, [r5, #0xe8]
    mov r0, r10
    mov r1, r8
    add r3, sp, #0x20
    bl _ZN11MatchEngine13func_02068578Eiii
    cmp r0, #0
    ldrne r2, [sp, #0x24]
    ldrne r1, [sp, #0x20]
    ldrne r0, [r5, #0xe8]
    stmneia r0, {r1, r2}
@L_0217fbe0:
    add r7, r7, #1
@L_0217fbe4:
    cmp r7, #0x16
    blt @L_0217fb78
    b @L_0217fc94
@L_0217fbf0:
    bl _ZN11MatchEngine13func_0206bf98Ev
    mov r2, #0x1000
    mov r1, r0
    mov r0, r10
    rsb r2, r2, #0
    bl func_ov087_0217f11c
    b @L_0217fc94
@L_0217fc0c:
    mov r0, r11
    bl func_02083e44
    ldr r3, =data_020c4920
    mov r1, r0
    mov r0, r10
    ldmia r3, {r2, r3}
    bl func_ov087_02180be0
    cmp r9, #4
    bne @L_0217fc5c
    cmp r0, #0
    beq @L_0217fc4c
    ldrsh r2, [r0, #0xf4]
    mov r0, r10
    mov r1, r11
@L_0217fc44:
    bl func_ov087_02180d64
    b @L_0217fc94
@L_0217fc4c:
    mov r0, r10
    mov r1, r11
    mvn r2, #0
    b @L_0217fc44
@L_0217fc5c:
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0206c7f8Ei
    cmp r0, #0
    beq @L_0217fc74
    b @L_0217fc88
@L_0217fc74:
    cmp r9, #5
    bne @L_0217fc94
    mov r0, r10
    mov r1, r11
    bl func_ov087_0217f418
@L_0217fc88:
    mov r0, r10
    mov r1, r9
    bl func_ov087_02180e38
@L_0217fc94:
    cmp r9, #8
    bne @L_0217fca8
    mov r0, r10
    mov r1, r11
    bl func_ov087_0217eec8
@L_0217fca8:
    add r0, r10, #0x11000
    ldr r0, [r0, #0x7bc]
    bl _ZN15DistanceTable3213func_02062178Ev
    cmp r9, #8
    addeq sp, sp, #0x30
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r6, #0x5000
    mov r7, #0
    rsb r6, r6, #0
    add r8, r10, #0x11000
    b @L_0217fd3c
@L_0217fcd4:
    mov r0, r10
    mov r1, r7
    bl _ZN11MatchEngine13func_02079d2cEi
    movs r4, r0
    beq @L_0217fd38
    cmp r9, #5
    cmpne r9, #7
    bne @L_0217fd04
    ldrsh r0, [r4, #0xf4]
    ldr r1, [r8, #0x930]
    cmp r1, r0
    beq @L_0217fd38
@L_0217fd04:
    mov r0, r10
    mov r1, r4
    mov r2, r6
    mov r3, #1
    bl _ZN11MatchEngine13func_02067014EP11MatchPlayerii
    mov r5, r0
    mov r0, r10
    mov r1, r4
    mov r2, r5
    bl func_01ffed20
    cmp r0, #0
    ldreq r0, [r4, #0xe8]
    streq r5, [r0, #4]
@L_0217fd38:
    add r7, r7, #1
@L_0217fd3c:
    cmp r7, #0x16
    blt @L_0217fcd4
    add r0, r10, #0x11000
    ldr r0, [r0, #0x7bc]
    bl _ZN15DistanceTable3213func_02062178Ev
    add sp, sp, #0x30
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}

extern "C" void func_ov087_0217fd64(s32 arg0)
{
    s32 r4;
    s32 r5;
    s32 v0;
    s32 v1;
    s32 v4;
    v0 = _ZN11MatchEngine13func_0206bfa8Ev(arg0);
    v1 = _ZN11MatchEngine13func_0206bf98Ev(arg0);
    func_ov087_0217f854(arg0, 0);
    func_ov087_0217f854(arg0, 1);
    v4 = _ZN11MatchEngine13func_0206c7f8Ei(arg0, v0);
    r4 = v0;
    r5 = v1;
    if (((v4 != 0 || r4 == 8) || r4 == 4)) {
        func_ov087_02180e38(arg0, r4);
    }
    if (r4 != 6)
        return;
    func_ov087_02180cbc(arg0, r5, -1);
    return;
}

// (after func_ov087_0217eaa8: with keep only func_0206ad94(1, 0); otherwise the restart: the
// distance table, flags unk_11899/95 and unk_118a5, func_ov087_0217e70c, unk_11930 0,
// func_ov087_0217fd64, func_0206b3fc unless func_0206c644, and the engine's resets)
extern "C" void func_ov087_0217fde0(MatchEngine *engine, BOOL keep)
{
    engine->func_02079d1c();
    func_ov087_0217eaa8(engine, keep);
    if (keep) {
        engine->func_0206ad94(1, 0);
        return;
    }
    engine->unk_117bc->func_02062178();
    engine->unk_11899 = 0;
    engine->unk_11895 = 1;
    engine->unk_118a5 = 1;
    func_ov087_0217e70c(engine);
    engine->unk_11930 = 0;
    func_ov087_0217fd64((s32)engine);
    if (!engine->func_0206c644()) {
        engine->func_0206b3fc();
    }
    engine->func_02079d1c();
    engine->func_0206ad1c();
    engine->func_0206ad94(1, 0);
    engine->func_0206c834();
    engine->func_02066338();
    func_ov087_0217cd20(engine, 0, 0);
    func_ov087_0217cd20(engine, 1, 0);
}

// (func_ov087_0217ff14 for the kind of the restart now, func_0206bfa8)
extern "C" BOOL func_ov087_0217fec8(MatchEngine *engine, MatchPlayer *player, fx32 x, fx32 y, fx32 *outX, fx32 *outY)
{
    return func_ov087_0217ff14(engine, player, x, y, engine->func_0206bfa8(), outX, outY);
}

// (brings (*x, *y) back onto the field when there is somewhere to put it: FALSE without)
static inline BOOL MatchPoint_ClampOut(fx32 *x, fx32 *y)
{
    if (x == NULL && y == NULL) {
        return FALSE;
    }
    func_020843b0(x, y);
    return TRUE;
}

// (may player stand at (x, y) for a restart of that kind: not for kind 8, not on the wrong half
// for kind 1, not in the area func_02068548 keeps for the other team (kinds 4 and 6), not inside
// a goal area func_0206de54 closes (*outY then gets its edge: TRUE), and on the field (or within
// func_0206c180's area 9 for kinds 0, 5 and 7 of the side that restarts); off the field (x, y)
// is brought back onto it in (*outX, *outY) when given)
extern "C" BOOL func_ov087_0217ff14(MatchEngine *engine, MatchPlayer *player, fx32 x, fx32 y, int kind, fx32 *outX, fx32 *outY)
{
    int side;
    int team;
    int other;
    fx32 *rect;
    MatchPoint pt;

    side = engine->func_0206bf98();
    team = func_02083e44(side);
    if (kind == 1) {
        if (func_ov015_02131970(player) == 0) {
            if (y < data_020c4de0.unk_d8) {
                return FALSE;
            }
        } else if (y > data_020c4de0.unk_d8) {
            return FALSE;
        }
    }
    if (kind == 8) {
        return FALSE;
    }
    if (kind == 4) {
        other = engine->func_0206b4a8(team);
        if (func_01ffecec(engine, y, func_02083eac(other)[1], other)) {
            return FALSE;
        }
        pt.x = x;
        pt.y = y;
        if (engine->func_02068548(other, (int)&pt) && team == func_ov015_021319b0(player)) {
            return FALSE;
        }
        if (MatchPlayer_HasFlag(player, 0x80) && team == func_ov015_021319b0(player)) {
            return FALSE;
        }
    }
    if (kind == 6) {
        other = engine->func_0206b4a8(side);
        if (team == func_ov015_021319b0(player) && !func_02084350(x, y)) {
            if (outX == NULL && outY == NULL) {
                return FALSE;
            }
            func_020843b0(outX, outY);
        }
        if (outX != NULL && outY != NULL) {
            fx32 py = *outY;
            pt.x = *outX;
            pt.y = py;
        } else {
            pt.x = x;
            pt.y = y;
        }
        if (engine->func_02068548(other, (int)&pt) && team == func_ov015_021319b0(player)) {
            if (outX != NULL && outY != NULL) {
                *outX = x;
                *outY = y;
            }
            return FALSE;
        }
    }
    if (engine->func_0206de54(1)) {
        rect = func_02083e7c(1);
        if (x >= rect[0] && x <= rect[2] && y < rect[3]) {
            if (outY != NULL) {
                *outY = rect[3];
                return TRUE;
            }
            return FALSE;
        }
    }
    if (engine->func_0206de54(0)) {
        rect = func_02083e7c(0);
        if (x >= rect[0] && x <= rect[2] && y > rect[1]) {
            if (outY != NULL) {
                *outY = rect[1];
                return TRUE;
            }
            return FALSE;
        }
    }
    if (side == func_02080b90(player)) {
        switch (kind) {
        case 0:
        case 7:
            break;
        case 5:
            if (!func_02084324(y)) {
                return FALSE;
            }
            break;
        default:
            if (!func_02084350(x, y)) {
                return MatchPoint_ClampOut(outX, outY);
            }
            break;
        }
    } else if (!func_02084350(x, y)) {
        return MatchPoint_ClampOut(outX, outY);
    }
    if (!func_02084428((u8 *)engine->func_0206c180(9), x, y)) {
        return MatchPoint_ClampOut(outX, outY);
    }
    return TRUE;
}

// (whether the restart func_0206bfa8 may go on: -4 when a player of the other team is past the
// line of the area func_02083eac (where func_0206c80c asks), -3 when one stands in the area
// func_02068548 keeps (or two in func_02068560's), -1 when the side restarting has no player
// within 0x5000 (kind 7, else 0x9000) of the ball, -2 when an opponent is within reach of it
// (0x20000 for kind 5, 0x42E66 kind 1, else 0x36E66, away from func_0206707c's line where
// func_0206c7f8 asks), else 0)
// (nonmatching: the registers differ throughout (i, best, found, the area and the ball's address: r5, r6, r7, r9 and r7 in the second loop) and the stack slots of team, side and line (187 words; rotateloops, common_subs and scalarize off give the shape))
#ifdef NONMATCHING
#pragma push
#pragma opt_rotateloops off
#pragma opt_common_subs off
#pragma opt_scalarize off
extern "C" int func_ov087_021802e4(MatchEngine *engine)
{
    int side;
    int team;
    fx32 range;
    int i;
    fx32 *area;
    fx32 best;
    MatchPlayer *player;
    int kind;
    int found;
    fx32 line;
    fx32 d;
    fx32 dx;
    fx32 dy;
    int ids[3];

    kind = engine->func_0206bfa8();
    team = func_02083e44(engine->func_0206bf98());
    side = engine->func_0206b4a8(team);
    area = func_02083eac(side);
    if (kind == 7) {
        range = 0x5000;
    } else {
        range = 0x9000;
    }
    found = -1;
    if (func_ov015_021319bc() == engine->func_0206bf98()) {
        ids[0] = found;
        best = range;
        ids[1] = found;
        ids[2] = found;
        for (i = 0; i < 32; i++) {
            player = func_ov015_02130ae8(i);
            if (player == NULL) {
                continue;
            }
            if (!MatchPlayer_HasFlag(player, 2)) {
                continue;
            }
            if (!MatchPlayer_HasFlag(player, 8)) {
                continue;
            }
            if (func_02080b38(player)) {
                continue;
            }
            if (team == func_ov015_021319b0(player)) {
                continue;
            }
            if (engine->func_0206c80c(kind)) {
                if (!func_01ffed20(engine, player, area[1]) && area[1] != player->body->pos.y
                    && (gGameState.unk_000[0x1a] == 0 || MatchPlayer_HasFlag(player, 0x20))) {
                    return -4;
                }
                if (engine->func_02068548(side, (int)player->body)) {
                    if (found != ids[1]) {
                        return -3;
                    }
                    found = player->unk_f4;
                } else if (engine->func_02068560(side, (int)player->body, 0x87)) {
                    if (found != ids[2]) {
                        return -3;
                    }
                    found = player->unk_f4;
                }
            }
            if (func_ov015_021319b0(player) == engine->func_0206bf98()) {
                dx = MATH_ABS(player->body->pos.x - data_020c4920.pos.x);
                dy = MATH_ABS(player->body->pos.y - data_020c4920.pos.y);
                if (dx <= best && dy <= best) {
                    d = func_01fff198(engine, data_020c4920.pos.x, data_020c4920.pos.y, player->body->pos.x, player->body->pos.y);
                    if (best > d) {
                        best = d;
                        ids[0] = i;
                    }
                }
            }
        }
        if (ids[0] < 0 || best > range) {
            return -1;
        }
    }
    if (team == func_ov015_021319bc()) {
        ids[0] = -1;
        if (kind == 5) {
            best = 0x20000;
        } else if (kind == 1) {
            best = 0x42E66;
        } else {
            best = 0x36E66;
        }
        line = engine->func_0206707c(side, 0);
        for (i = 0; i < 32; i++) {
            player = func_ov015_02130ae8(i);
            if (player == NULL) {
                continue;
            }
            if (!MatchPlayer_HasFlag(player, 2)) {
                continue;
            }
            if (!MatchPlayer_HasFlag(player, 8)) {
                continue;
            }
            if (func_02080b38(player)) {
                continue;
            }
            if (func_ov015_021319b0(player) == engine->func_0206bf98()) {
                continue;
            }
            if (gGameState.unk_000[0x1a] != 0 && !MatchPlayer_HasFlag(player, 0x20)) {
                continue;
            }
            if (engine->func_0206c80c(kind)) {
                if (MatchPlayer_HasFlag(player, 0x80)) {
                    continue;
                }
                if (func_01ffed20(engine, player, area[1]) && area[1] != player->body->pos.y) {
                    return -4;
                }
                if (engine->func_02068548(side, (int)player->body)) {
                    return -3;
                }
            }
            if (engine->func_0206c7f8(kind) && MATH_ABS(player->body->pos.y - line) < 0x4000) {
                continue;
            }
            dx = MATH_ABS(player->body->pos.x - data_020c4920.pos.x);
            dy = MATH_ABS(player->body->pos.y - data_020c4920.pos.y);
            if (dx <= best && dy <= best) {
                d = func_01fff198(engine, data_020c4920.pos.x, data_020c4920.pos.y, player->body->pos.x, player->body->pos.y);
                if (best > d) {
                    best = d;
                    ids[0] = i;
                }
            }
        }
        if (ids[0] >= 0) {
            return -2;
        }
    }
    return 0;
}
#pragma pop
#else
extern "C" asm int func_ov087_021802e4(MatchEngine *engine)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x20
    mov r10, r0
    bl _ZN11MatchEngine13func_0206bfa8Ev
    mov r11, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bf98Ev
    bl func_02083e44
    str r0, [sp, #0xc]
    ldr r1, [sp, #0xc]
    mov r0, r10
    bl _ZN11MatchEngine13func_0206b4a8Ei
    str r0, [sp, #8]
    bl func_02083eac
    mov r9, r0
    cmp r11, #7
    moveq r0, #0x5000
    streq r0, [sp, #4]
    movne r0, #0x9000
    strne r0, [sp, #4]
    mvn r7, #0
    bl func_ov015_021319bc
    mov r4, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bf98Ev
    cmp r4, r0
    bne @L_02180560
    str r7, [sp, #0x14]
    ldr r6, [sp, #4]
    mov r5, #0
    str r7, [sp, #0x18]
    str r7, [sp, #0x1c]
    b @L_02180534
@L_02180368:
    mov r0, r5
    bl func_ov015_02130ae8
    movs r8, r0
    beq @L_02180530
    ldrh r0, [r8, #0xf0]
    tst r0, #2
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02180530
    ldrh r0, [r8, #0xf0]
    tst r0, #8
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02180530
    mov r0, r8
    bl func_02080b38
    cmp r0, #0
    bne @L_02180530
    mov r0, r8
    bl func_ov015_021319b0
    ldr r1, [sp, #0xc]
    cmp r1, r0
    beq @L_02180530
    mov r0, r10
    mov r1, r11
    bl _ZN11MatchEngine13func_0206c80cEi
    cmp r0, #0
    beq @L_021804a4
    mov r0, r10
    mov r1, r8
    ldr r2, [r9, #4]
    bl func_01ffed20
    cmp r0, #0
    bne @L_02180440
    ldr r1, [r8, #0xe8]
    ldr r0, [r9, #4]
    ldr r1, [r1, #4]
    cmp r0, r1
    beq @L_02180440
    ldr r0, =gGameState
    ldrb r0, [r0, #0x1a]
    cmp r0, #0
    beq @L_02180434
    ldrh r0, [r8, #0xf0]
    tst r0, #0x20
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02180440
@L_02180434:
    add sp, sp, #0x20
    mvn r0, #3
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02180440:
    ldr r1, [sp, #8]
    ldr r2, [r8, #0xe8]
    mov r0, r10
    bl _ZN11MatchEngine13func_02068548Eii
    cmp r0, #0
    beq @L_02180470
    ldr r0, [sp, #0x18]
    cmp r7, r0
    addne sp, sp, #0x20
    mvnne r0, #2
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    b @L_021804a0
@L_02180470:
    ldr r1, [sp, #8]
    ldr r2, [r8, #0xe8]
    mov r0, r10
    mov r3, #0x87
    bl _ZN11MatchEngine13func_02068560Eiii
    cmp r0, #0
    beq @L_021804a4
    ldr r0, [sp, #0x1c]
    cmp r7, r0
    addne sp, sp, #0x20
    mvnne r0, #2
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021804a0:
    ldrsh r7, [r8, #0xf4]
@L_021804a4:
    mov r0, r8
    bl func_ov015_021319b0
    mov r4, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bf98Ev
    cmp r4, r0
    bne @L_02180530
    ldr r1, [r8, #0xe8]
    ldr r0, =data_020c4920
    ldr r1, [r1]
    ldr r0, [r0]
    ldr r2, [r8, #0xe8]
    subs r0, r1, r0
    ldr r1, =data_020c4920
    ldr r2, [r2, #4]
    ldr r1, [r1, #4]
    rsbmi r0, r0, #0
    subs r1, r2, r1
    rsbmi r1, r1, #0
    cmp r0, r6
    cmple r1, r6
    bgt @L_02180530
    ldr r2, [r8, #0xe8]
    mov r0, r10
    ldr r1, [r2, #4]
    ldr r3, [r2]
    ldr r2, =data_020c4920
    str r1, [sp]
    ldr r1, =data_020c4920
    ldr r2, [r2, #4]
    ldr r1, [r1]
    bl func_01fff198
    cmp r6, r0
    movgt r6, r0
    strgt r5, [sp, #0x14]
@L_02180530:
    add r5, r5, #1
@L_02180534:
    cmp r5, #0x20
    blt @L_02180368
    ldr r0, [sp, #0x14]
    cmp r0, #0
    blt @L_02180554
    ldr r0, [sp, #4]
    cmp r6, r0
    ble @L_02180560
@L_02180554:
    add sp, sp, #0x20
    mvn r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02180560:
    bl func_ov015_021319bc
    ldr r1, [sp, #0xc]
    cmp r1, r0
    bne @L_0218076c
    mvn r0, #0
    cmp r11, #5
    str r0, [sp, #0x14]
    moveq r6, #0x20000
    beq @L_02180590
    ldr r6, =0x42e66
    cmp r11, #1
    ldrne r6, =0x36e66
@L_02180590:
    mov r5, #0
    ldr r1, [sp, #8]
    mov r0, r10
    mov r2, r5
    bl _ZN11MatchEngine13func_0206707cEii
    str r0, [sp, #0x10]
    ldr r7, =data_020c4920
    b @L_02180750
@L_021805b0:
    mov r0, r5
    bl func_ov015_02130ae8
    movs r8, r0
    beq @L_0218074c
    ldrh r0, [r8, #0xf0]
    tst r0, #2
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_0218074c
    ldrh r0, [r8, #0xf0]
    tst r0, #8
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_0218074c
    mov r0, r8
    bl func_02080b38
    cmp r0, #0
    bne @L_0218074c
    mov r0, r8
    bl func_ov015_021319b0
    mov r4, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bf98Ev
    cmp r4, r0
    beq @L_0218074c
    ldr r0, =gGameState
    ldrb r0, [r0, #0x1a]
    cmp r0, #0
    beq @L_02180644
    ldrh r0, [r8, #0xf0]
    tst r0, #0x20
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_0218074c
@L_02180644:
    mov r0, r10
    mov r1, r11
    bl _ZN11MatchEngine13func_0206c80cEi
    cmp r0, #0
    beq @L_021806c0
    ldrh r0, [r8, #0xf0]
    tst r0, #0x80
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_0218074c
    ldr r2, [r9, #4]
    mov r0, r10
    mov r1, r8
    bl func_01ffed20
    cmp r0, #0
    ldrne r1, [r8, #0xe8]
    ldrne r0, [r9, #4]
    ldrne r1, [r1, #4]
    cmpne r0, r1
    addne sp, sp, #0x20
    mvnne r0, #3
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r1, [sp, #8]
    ldr r2, [r8, #0xe8]
    mov r0, r10
    bl _ZN11MatchEngine13func_02068548Eii
    cmp r0, #0
    addne sp, sp, #0x20
    mvnne r0, #2
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_021806c0:
    mov r0, r10
    mov r1, r11
    bl _ZN11MatchEngine13func_0206c7f8Ei
    cmp r0, #0
    beq @L_021806f0
    ldr r0, [r8, #0xe8]
    ldr r1, [r0, #4]
    ldr r0, [sp, #0x10]
    subs r0, r1, r0
    rsbmi r0, r0, #0
    cmp r0, #0x4000
    blt @L_0218074c
@L_021806f0:
    ldr r1, [r8, #0xe8]
    ldr r2, [r8, #0xe8]
    ldr r0, [r7]
    ldr r1, [r1]
    ldr r2, [r2, #4]
    subs r0, r1, r0
    ldr r1, [r7, #4]
    rsbmi r0, r0, #0
    subs r1, r2, r1
    rsbmi r1, r1, #0
    cmp r0, r6
    cmple r1, r6
    bgt @L_0218074c
    ldr r2, [r8, #0xe8]
    mov r0, r10
    ldr r1, [r2, #4]
    ldr r3, [r2]
    str r1, [sp]
    ldmia r7, {r1, r2}
    bl func_01fff198
    cmp r6, r0
    movgt r6, r0
    strgt r5, [sp, #0x14]
@L_0218074c:
    add r5, r5, #1
@L_02180750:
    cmp r5, #0x20
    blt @L_021805b0
    ldr r0, [sp, #0x14]
    cmp r0, #0
    addge sp, sp, #0x20
    mvnge r0, #1
    ldmgeia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0218076c:
    mov r0, #0
    add sp, sp, #0x20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

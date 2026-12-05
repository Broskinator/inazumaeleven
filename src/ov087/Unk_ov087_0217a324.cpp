#include "ov087/Unk_ov087_0217a324.hpp"
#include "match/MatchEngine.hpp"
#include "match/MatchBallPhysics.hpp"
#include "nitro/math.h"
#include "game/GameState.hpp"

extern "C" BOOL func_ov087_0217a324(MatchEngine *engine, int kind, MatchPlayer *player);
extern "C" void func_ov087_0217a538(MatchEngine *engine, MatchPlayer *player);
extern "C" BOOL func_ov087_0217a640(MatchEngine *engine, int kicker, int receiver, u32 flags, u32 flags2, int kind);
extern "C" s16 func_ov087_0217a7e8(MatchEngine *engine, MatchPlayer *player);
extern "C" void func_ov087_0217a858(MatchEngine *engine, MatchPlayer *player, BOOL clear, BOOL quiet);
extern "C" void func_ov087_0217aba0(MatchEngine *engine, int team);
extern "C" void func_ov087_0217adf8(s32 arg0);
extern "C" void func_ov087_0217ae40(u8 *arg0, s32 arg1);
extern "C" void func_ov087_0217aed8(MatchEngine *engine, MatchPlayer *player, int value);
extern "C" void func_ov087_0217b014(MatchEngine *engine, int team, MatchPlayer *player, MatchBall *ball);
extern "C" void func_ov087_0217b1a8(MatchEngine *engine, int team, MatchPlayer *player, MatchBall *ball, int kind);
extern "C" void func_ov087_0217b3c8(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, int kind, int value);
extern "C" BOOL func_ov087_0217b5bc(MatchEngine *engine, MatchPlayer *player);
extern "C" void func_ov087_0217b90c(u8 *arg0);
extern "C" void func_ov087_0217b99c(MatchEngine *engine, MatchPlayer *player);
extern "C" BOOL func_ov087_0217bb0c(MatchEngine *engine);
extern "C" void func_ov087_0217bb68(MatchEngine *engine, MatchPlayer *player, int kind);
extern "C" s32 func_ov087_0217bec8(s32 arg0, u8 *arg1);
extern "C" s32 func_ov087_0217bfe4(s32 arg0, s32 arg1);
extern "C" s32 func_ov087_0217c098(s32 arg0, u8 *arg1);
extern "C" void func_ov087_0217c108(s32 arg0, u8 *arg1);
extern "C" void func_ov087_0217c274(s32 arg0, s32 arg1);
extern "C" void func_ov087_0217c2a8(MatchEngine *engine, int team, int other);
extern "C" void func_ov087_0217c3e8(u8 *arg0);
extern "C" s32 func_ov087_0217c488(s32 arg0);
extern "C" void func_ov087_0217c4e0(void);
extern "C" void func_ov087_0217c4e4(s32 arg0);
extern "C" s32 func_ov087_0217c540(s32 arg0);
extern "C" void func_ov087_0217c634(MatchEngine *engine, MatchPlayer *player);
extern "C" void func_ov087_0217c860(MatchEngine *engine, MatchPlayer *player);
extern "C" void func_ov087_0217c93c(MatchEngine *engine, MatchPlayer *a, MatchPlayer *b, BOOL c);
extern "C" void func_ov087_0217cd20(u8 *arg0, s32 arg1, s32 arg2);
extern "C" void func_ov087_0217cd3c(MatchEngine *engine);
extern "C" int func_ov087_0217cf1c(MatchEngine *engine, int index, fx32 x, fx32 y, int *dist, int flags, int exclude);
extern "C" int func_ov087_0217d034(MatchEngine *engine, int index, fx32 x, fx32 y, int *out, int n, int index2);
extern "C" void func_ov087_0217d0ac(s32 arg0, u8 *arg1, s32 arg2);
extern "C" s32 func_ov087_0217d158(s32 arg0, s32 arg1);
extern "C" s32 func_ov087_0217d18c(s32 arg0, u8 *arg1);
extern "C" BOOL func_ov087_0217d29c(MatchEngine *engine, MatchPoint *pos, MatchPlayer *self, int flags, fx32 range);

extern "C" void *g3DFieldSprite;
extern "C" u8 data_020ca766[];
extern "C" s32 _ZN15DistanceTable3213func_02062178Ev(...);
extern "C" s32 _ZN11MatchEngine13func_02062ca4EP11MatchPlayer(...);
extern "C" void _ZN11MatchEngine13func_02062d74Eii(void);
extern "C" void _ZN11MatchEngine13func_020630a8Ev(void);
extern "C" void _ZN11MatchEngine13func_020630d8Ev(void);
extern "C" void _ZN11MatchEngine13func_020630fcEv(void);
extern "C" void _ZN11MatchEngine13func_020632b4EP11MatchPlayerS1_Pl(void);
extern "C" void _ZN11MatchEngine13func_02063480EP11MatchPlayerPl(void);
extern "C" s32 _ZN11MatchEngine13func_02063550EP11MatchPlayertihi(...);
extern "C" void _ZN11MatchEngine13func_020636b8EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0206371cEP11MatchPlayerP9MatchBalli(void);
extern "C" void _ZN11MatchEngine13func_02063c14EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02063e7cEP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02063ec8EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02065178EP11MatchPlayer(void);
extern "C" s32 _ZN11MatchEngine13func_02065414EP11MatchPlayer(...);
extern "C" s32 _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i(...);
extern "C" void _ZN11MatchEngine13func_020659f8EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02065a04EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_020663b0EP11MatchPlayeri(void);
extern "C" void _ZN11MatchEngine13func_02066504Eiii(void);
extern "C" void _ZN11MatchEngine13func_020665a4EP10MatchPointiPlS2_mP11MatchPlayer(void);
extern "C" s32 _ZN11MatchEngine13func_02066768EP11MatchPlayer(...);
extern "C" void _ZN11MatchEngine13func_02066e14Ei(void);
extern "C" void _ZN11MatchEngine13func_02066e28Eiii(void);
extern "C" void _ZN11MatchEngine13func_02067014EP11MatchPlayerii(void);
extern "C" void _ZN11MatchEngine13func_020673d8EP11MatchPlayerlP10MatchPoint(void);
extern "C" void _ZN11MatchEngine13func_02067448EP11MatchPlayerlP10MatchPoint(void);
extern "C" void _ZN11MatchEngine13func_02067e00EP11MatchPlayerP10MatchPointPim(void);
extern "C" void _ZN11MatchEngine13func_02068028EP11MatchPlayerP10MatchPointil(void);
extern "C" void _ZN11MatchEngine13func_02068548Eii(void);
extern "C" void _ZN11MatchEngine13func_02068590Eii(void);
extern "C" void _ZN11MatchEngine13func_02069394EP11MatchPlayerPhiihS1_(void);
extern "C" void _ZN11MatchEngine13func_0206aa30Ei(void);
extern "C" void _ZN11MatchEngine13func_0206ace8Ev(void);
extern "C" void _ZN11MatchEngine13func_0206b2c8Ei(void);
extern "C" void _ZN11MatchEngine13func_0206b4a8Ei(void);
extern "C" s32 _ZN11MatchEngine13func_0206b4ccEi(...);
extern "C" void _ZN11MatchEngine13func_0206bf2cEP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0206bfa0Eh(void);
extern "C" s32 _ZN11MatchEngine13func_0206bfa8Ev(...);
extern "C" void _ZN11MatchEngine13func_0206bfb4Ei(void);
extern "C" s32 _ZN11MatchEngine13func_0206bfecEv(...);
extern "C" s32 _ZN11MatchEngine13func_0206bff4Ei(...);
extern "C" s32 _ZN11MatchEngine13func_0206c004Eh(...);
extern "C" void _ZN11MatchEngine13func_0206c00cEi(void);
extern "C" s32 _ZN11MatchEngine13func_0206c018Ei(...);
extern "C" void _ZN11MatchEngine13func_0206c024EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0206c0c0Em(void);
extern "C" void _ZN11MatchEngine13func_0206c110Ev(void);
extern "C" void _ZN11MatchEngine13func_0206c644Ev(void);
extern "C" void _ZN11MatchEngine13func_0206c864Em(void);
extern "C" void _ZN11MatchEngine13func_0206c890Em(void);
extern "C" void _ZN11MatchEngine13func_0206dedcEv(void);
extern "C" void _ZN11MatchEngine13func_0206df44Ev(void);
extern "C" void _ZN11MatchEngine13func_0206e1d4Eih(void);
extern "C" s32 _ZN11MatchEngine13func_0206f354EP11MatchPlayer(...);
extern "C" void _ZN11MatchEngine13func_020739ccEi(void);
extern "C" s32 _ZN11MatchEngine13func_02078498Ev(...);
extern "C" void _ZN11MatchEngine13func_020784ecEP11MatchPlayerll(void);
extern "C" void _ZN11MatchEngine13func_02078520EiPh(void);
extern "C" void _ZN11MatchEngine13func_02078664EP11MatchPlayerP10MatchPointi(void);
extern "C" s32 _ZN11MatchEngine13func_020787e8EP11MatchPlayer(...);
extern "C" void _ZN11MatchEngine13func_02078f8cEP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02078fa4EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0207900cEP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_02079024EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0207903cEP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_020791ccEii(void);
extern "C" s32 _ZN11MatchEngine13func_02079d2cEi(...);
extern "C" void _ZN11MatchEngine13func_02079e90Eii(void);
extern "C" void _ZN11MatchEngine13func_02079f98EP11MatchPlayeriS1_(void);
extern "C" void _ZN11MatchEngine13func_0207a3e8EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0207a4a0EP11MatchPlayer(void);
extern "C" void _ZN11MatchEngine13func_0207ad74Ei(void);
extern "C" void _ZN11MatchEngine13func_02080288EP11MatchPlayer(void);
extern "C" void _ZN10MatchRules13func_0206ef0cEv(void);
extern "C" void _ZN10MatchRules13func_0206ef4cEv(void);
extern "C" s32 func_01ff8ca4(...);
extern "C" s32 func_01ff9490(...);
extern "C" BOOL func_01ff9684(MatchEngine *engine);
extern "C" void func_01ffbc80(MatchEngine *engine, MatchPlayer *player);
extern "C" BOOL func_01ffecec(MatchEngine *engine, fx32 y, fx32 limit, int team);
extern "C" BOOL func_01ffed20(MatchEngine *engine, MatchPlayer *player, fx32 y);
extern "C" fx32 func_01fff15c(MatchEngine *engine, MatchPoint *a, MatchPoint *b);
extern "C" fx32 func_01fff184(MatchEngine *engine, fx32 x, fx32 y);
extern "C" void func_01fff1f4(MatchEngine *engine, MatchPlayer *player);
extern "C" u16 FX_Atan2Idx(fx32 y, fx32 x);
extern "C" BOOL func_02080b38(MatchPlayer *player);
extern "C" s32 func_02080b90(...);
extern "C" s32 func_0208130c(MatchPlayer *player, s32 a);
extern "C" void func_020813a8(MatchPlayer *player, s32 value, s32 a);
extern "C" s32 func_02083e34(...);
extern "C" int func_02083e54(MatchPlayer *player);
extern "C" fx32 *func_02083e64(int side);
extern "C" int func_020841c8(int i);
extern "C" s32 func_020841d8(...);
extern "C" BOOL func_020842b0(u16 a, u16 b, int angle);
extern "C" BOOL func_02084350(fx32 x, fx32 y);
extern "C" BOOL func_02084788(MatchPoint *point);
extern "C" BOOL func_020847b0(MatchPlayer *player);
extern "C" s32 func_02084870(...);
extern "C" void func_ov001_021280bc(MatchEngine *engine, int a);
extern "C" u32 Random_RandA(u32 max);
extern "C" u32 Random_RandB(u32 max);
extern "C" void func_ov015_02131704(int a);
extern "C" BOOL func_ov015_0213178c(void);
extern "C" BOOL func_ov015_021317c8(void);
extern "C" BOOL func_ov015_02131854(int a, int b);
extern "C" BOOL func_ov015_021318a4(MatchPlayer *a, MatchPlayer *b);
extern "C" int func_ov015_02131970(MatchPlayer *player);
extern "C" int func_ov015_02131994(int index);
extern "C" int func_ov015_021319b0(MatchPlayer *player);
extern "C" int func_ov015_021319bc(void);
extern "C" BOOL func_ov015_02131bd0(int team);
extern "C" void func_ov015_0213a65c(void *sprite);
extern "C" void func_ov015_0213a75c(void *sprite, MatchPlayer *player, int frame, int dir, int b);
extern "C" s32 func_ov015_0213fde4(...);
extern "C" void func_ov015_0213ffc4(MatchEngine *engine, fx32 x, fx32 y, int kind, int a, int b, int c, int d);
extern "C" void func_ov015_02140b64(MatchEngine *engine, MatchPlayer *player);
extern "C" u8 func_ov015_02140da4(...);
extern "C" BOOL func_ov015_02140df0(MatchEngine *engine, int a);
extern "C" BOOL func_ov015_02140ee8(MatchEngine *engine, fx32 height);
extern "C" void func_ov015_02140fa4(MatchEngine *engine);
extern "C" s32 func_ov015_02142e74(...);
extern "C" s32 func_ov015_02143548(...);
extern "C" s32 func_ov015_02143664(...);
extern "C" BOOL func_ov087_021748a4(MatchEngine *engine, MatchPlayer *player, int kind, int dir, u8 kicked, u8 setPiece);
extern "C" BOOL func_ov087_02174d98(MatchEngine *engine, MatchPlayer *player);
extern "C" s32 func_ov087_021769f8(...);
extern "C" BOOL func_ov087_02177634(MatchEngine *engine, MatchBall *ball, MatchPlayer *player, MatchPoint *out, fx32 *dist, int n);
extern "C" BOOL func_ov087_02177a10(MatchEngine *engine, MatchPlayer *player, MatchPlayerInfo *info, MatchPoint *pos);
extern "C" BOOL func_ov087_02179c08(MatchEngine *engine, int kind);
extern "C" BOOL func_ov087_02179f54(MatchEngine *engine, MatchPlayer *a, MatchPlayer *b, int c);
extern "C" s32 func_ov087_0217da24(...);
extern "C" void func_ov087_0217dfbc(MatchEngine *engine, MatchPlayer *player);
extern "C" void func_ov087_0217e70c(MatchEngine *engine);
extern "C" BOOL func_ov087_0217e720(MatchEngine *engine, int player, int row);
extern "C" int func_ov087_02180788(MatchEngine *engine, MatchPlayer *player, int a);
extern "C" void func_ov087_02180ae0(MatchEngine *engine);
extern "C" u8 *func_ov087_021816dc(MatchEngine *engine, MatchPlayer *player);    // (a UnkRecord_020c6cac)

// (counts a kind (0-5) of event for the player's team (team 0 only, under 99 in all) and TRUE
// when the count reaches its mark: kind 0 at unk_118f8 + 3 (unk_118f8 then up to 1000), 1 at
// once, 2, 4 and 5 at 3; then the count restarts, unk_118ca counts it, the body gets 7 / 30 / 0,
// func_ov015_02131704(7) and, for func_ov015_021319bc's team with func_0206dedc, the profile's
// unk_80 goes up)
#pragma push
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
extern "C" BOOL func_ov087_0217a324(MatchEngine *engine, int kind, MatchPlayer *player)
{
    BOOL result = FALSE;
    int sum;
    int team = func_02080b90(player);
    int i;
    MatchPlayerBody *body;

    if (func_ov015_0213178c()) {
        return result;
    }
    if (!func_ov087_02179c08(engine, kind)) {
        return result;
    }
    if (player == NULL || func_02080b90(player) != 0) {
        return FALSE;
    }
    sum = 0;
    for (i = 0; i < 6; i++) {
        sum += engine->unk_118ca[team][i];
    }
    if (sum >= 99) {
        return FALSE;
    }
    engine->unk_118be[team][kind]++;
    switch (kind) {
    case 2:
    case 4:
    case 5:
        result = TRUE;
        if (engine->unk_118be[team][kind] < 3) {
            result = FALSE;
        }
        break;
    case 0:
        result = TRUE;
        if (engine->unk_118be[team][kind] < engine->unk_118f8 + 3) {
            result = FALSE;
        }
        if (result) {
            engine->unk_118f8++;
            if (engine->unk_118f8 >= 1000) {
                engine->unk_118f8 = 1000;
            }
        }
        break;
    case 1:
        result = TRUE;
        if (engine->unk_118be[team][kind] < 1) {
            result = FALSE;
        }
        break;
    default:
        result = FALSE;
        break;
    }
    if (result) {
        engine->unk_118be[team][kind] = 0;
        engine->unk_118ca[team][kind]++;
        body = player->body;
        if (body != NULL) {
            body->unk_1c = 7;
            body->unk_12 = 30;
            body->unk_14 = 0;
        }
        func_ov015_02131704(7);
        if (team == func_ov015_021319bc() && engine->func_0206dedc() && gGameState.profile.unk_80 < 0x7FFFFFFF) {
            gGameState.profile.unk_80++;
        }
    }
    return result;
}
#pragma pop

// (player leaves: unk_f2 down by 2, func_ov087_02180788, flag 0x100; when it had flag 0x80, the
// teammate with the lowest func_0208130c takes its func_0208130c value (func_020813a8) and
// func_01ffbc80; then func_ov087_02180ae0)
extern "C" void func_ov087_0217a538(MatchEngine *engine, MatchPlayer *player)
{
    MatchPlayer *other;
    MatchPlayer *best = NULL;
    s32 value;
    BOOL had;
    int i;
    int team;

    value = func_0208130c(player, 0);
    had = MatchPlayer_HasFlag(player, 0x80) ? TRUE : FALSE;
    player->unk_f2[0] -= 2;
    func_ov087_02180788(engine, player, 0);
    player->unk_f0 |= 0x100;
    if (had) {
        team = func_ov015_021319b0(player);
        for (i = 0; i < 11; i++) {
            other = engine->func_02079e90(team, i);
            if (other == NULL || other->unk_f4 == player->unk_f4) {
                continue;
            }
            if (best == NULL || func_0208130c(best, 0) > func_0208130c(other, 0)) {
                best = other;
            }
        }
        func_020813a8(best, value, 0);
        func_01ffbc80(engine, best);
    }
    func_ov087_02180ae0(engine);
}

// (starts a set piece of kind (2 becomes 3 by func_02068548) taken by player index kicker to
// receiver from the receiver's place (else the kicker's; for kind 1 by func_02068590 on the
// side's line of func_02083e64), unless func_0206ace8, not func_0206ef4c, func_ov015_021317c8,
// one already started (unk_118a7) or func_0206bfa8; flags2 becomes 1 without the list's
// seventh function, with the kicker's flag 0x80 or func_0207ad74 at most 7)
extern "C" BOOL func_ov087_0217a640(MatchEngine *engine, int kicker, int receiver, u32 flags, u32 flags2, int kind)
{
    MatchPlayer *from;
    MatchPlayer *to;
    int side;

    if (engine->func_0206ace8()) {
        return FALSE;
    }
    if (!engine->rules.func_0206ef4c()) {
        return FALSE;
    }
    if (func_ov015_021317c8()) {
        return FALSE;
    }
    if (engine->unk_118a7 >= 0) {
        return FALSE;
    }
    if (engine->func_0206bfa8()) {
        return FALSE;
    }
    from = func_ov015_02130ae8(kicker);
    to = func_ov015_02130ae8(receiver);
    if (!((BOOL (*)(MatchPlayerList *))engine->unk_b80->vtable[7])(engine->unk_b80) || MatchPlayer_HasFlag(from, 0x80) || engine->func_0207ad74(func_ov015_021319b0(from)) <= 7) {
        flags2 = 1;
    }
    side = func_ov015_02131970(from);
    if (to != NULL) {
        engine->unk_6c.x = to->body->pos.x;
        engine->unk_6c.y = to->body->pos.y;
    } else {
        engine->unk_6c.x = from->body->pos.x;
        engine->unk_6c.y = from->body->pos.y;
    }
    if (engine->func_02068548(side, (int)&engine->unk_6c) && kind == 2) {
        kind = 3;
    }
    if (engine->func_02068590(side, (int)&engine->unk_6c)) {
        fx32 *area = func_02083e64(side);

        if (kind == 1) {
            if (side == 0) {
                engine->unk_6c.y = area[1];
            } else {
                engine->unk_6c.y = area[3];
            }
        }
    }
    engine->unk_118a7 = kicker;
    engine->unk_118a8 = receiver;
    engine->func_0206c864(flags);
    engine->func_0206c890(flags2);
    engine->unk_118b4 = kind;
    return TRUE;
}

// (30 percent of what unitcalc row 0x1F leaves of 100 (func_02069394), at most 0x7FFF; 0 below
// zero)
#pragma push
#pragma opt_propagation off
extern "C" s16 func_ov087_0217a7e8(MatchEngine *engine, MatchPlayer *player)
{
    int percent = 30;
    int value = (100 - engine->func_02069394(player, NULL, 0x1F, 0, 0, NULL)) * percent;

    if (value < 0) {
        return 0;
    }
    value /= 100;
    if (value > 0x7FFF) {
        value = 0x7FFF;
    }
    return value;
}
#pragma pop

static inline void MatchPlayer_SetBodyFlag(MatchPlayer *player, u16 flag)
{
    if (player->body != NULL) {
        player->body->unk_16 |= flag;
    }
}

static inline void MatchPlayer_ClearBodyFlag(MatchPlayer *player, u16 flag)
{
    if (player->body != NULL) {
        player->body->unk_16 &= ~flag;
    }
}

static inline BOOL MatchPlayerBody_HasFlag(MatchPlayerBody *body, u16 flag)
{
    return (body->unk_16 & flag) ? TRUE : FALSE;
}

// (player gets the ball at a set piece: unk_118bb/bc cleared and func_020630a8; with unk_118a4
// and body flag 0x1000 on the field (func_02084350) the next one is set up (func_ov087_0217a640),
// else with clear func_020630fc; its state's unk_24 from func_ov087_0217a7e8, unk_2a 0, body
// flag 0x10 cleared and, out of a break and without flag 0x80, frame 8 of its sprite; then
// func_02066504 4 and each team mate with func_02078f8c (not func_02084870) runs to where
// func_02078664 sends it, no further than player's line (func_01ffecec), with action 0xE (or
// func_02065414 for player); func_02079024 for them while func_0207900c holds. unk_b8d is the
// player; it waits (func_ov087_0217d0ac) or takes action 0x19; unless quiet,
// func_ov087_0217b014 for its side)
// (nonmatching: 151 words: our build keeps 0 in a register for the whole function where the ROM keeps &pos in r11 through the loop (entered through its test) and loads player->body again for func_02084350; registers differ from there)
#ifdef NONMATCHING
extern "C" void func_ov087_0217a858(MatchEngine *engine, MatchPlayer *player, BOOL clear, BOOL quiet)
{
    int line;
    int team;
    int i;
    MatchPlayer *other;
    MatchPoint pos;

    line = engine->func_02067014(player, -0x5000, 1);
    if (engine->func_0206c644()) {
        return;
    }
    engine->unk_118bb[0] = 0;
    engine->unk_118bb[1] = 0;
    engine->func_020630a8();
    if (engine->unk_118a4 != 0 && player->body != NULL && MatchPlayerBody_HasFlag(player->body, 0x1000)
        && func_02084350(player->body->pos.x, player->body->pos.y)) {
        func_ov087_0217a640(engine, player->unk_f4, -1, 1, 1, 1);
    } else if (clear) {
        engine->func_020630fc();
    }
    player->state->unk_24 = func_ov087_0217a7e8(engine, player);
    player->state->unk_2a = 0;
    MatchPlayer_ClearBodyFlag(player, 0x10);
    if (engine->func_0206bfa8() == 0 && !MatchPlayer_HasFlag(player, 0x80) && player->body != NULL) {
        func_ov015_0213a75c(g3DFieldSprite, player, 8, player->body->unk_1a, 0);
    }
    engine->func_02066504(4, 2, (int)player);
    team = func_02080b90(player);
    for (i = 0; i < 11; i++) {
        other = engine->func_02079e90(team, i);
        if (other == NULL || other->unk_f4 == player->unk_f4) {
            continue;
        }
        if (engine->func_02078f8c(other) && !func_02084870(other)) {
            engine->func_02078664(other, &pos, FALSE);
            if (func_01ffecec(engine, line, pos.y, func_ov015_02131970(other))) {
                pos.y = line;
            }
            if (func_01ffed20(engine, other, pos.y)) {
                if (!engine->func_0206f354(player)) {
                    engine->func_02065414(player);
                } else {
                    engine->func_020654cc(other, 0xE, -1, &pos, NULL, 0x32);
                }
            }
        }
        if (engine->func_0207900c(player)) {
            engine->func_02079024(other);
        }
    }
    engine->unk_b8d = player->unk_f4;
    if (!func_02084870(player)) {
        func_ov087_0217d0ac((s32)engine, (u8 *)player, 1);
    } else if (!engine->func_0206f354(player)) {
        engine->func_02065414(player);
    } else {
        engine->func_020654cc(player, 0x19, -1, NULL, NULL, 0);
    }
    if (quiet) {
        return;
    }
    func_ov087_0217b014(engine, func_02083e54(player), player, &data_020c4920);
}
#else
extern "C" asm void func_ov087_0217a858(MatchEngine *engine, MatchPlayer *player, BOOL clear, BOOL quiet)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x18
    mov r5, r2
    mov r2, #0x5000
    mov r4, #1
    str r3, [sp, #0xc]
    mov r10, r0
    mov r3, r4
    rsb r2, r2, #0
    mov r9, r1
    bl _ZN11MatchEngine13func_02067014EP11MatchPlayerii
    mov r6, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206c644Ev
    cmp r0, #0
    addne sp, sp, #0x18
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    add r2, r10, #0x11000
    mov r1, #0
    strb r1, [r2, #0x8bb]
    strb r1, [r2, #0x8bc]
    bl _ZN11MatchEngine13func_020630a8Ev
    add r0, r10, #0x11000
    ldrb r0, [r0, #0x8a4]
    cmp r0, #0
    ldrne r0, [r9, #0xe8]
    cmpne r0, #0
    beq @L_0217a918
    ldrh r0, [r0, #0x16]
    tst r0, #0x1000
    moveq r4, #0
    cmp r4, #0
    beq @L_0217a918
    ldr r0, [r9, #0xe8]
    ldr r1, [r0, #4]
    ldr r0, [r0]
    bl func_02084350
    cmp r0, #0
    beq @L_0217a918
    mov r3, #1
    str r3, [sp]
    str r3, [sp, #4]
    ldrsh r1, [r9, #0xf4]
    mov r0, r10
    sub r2, r3, #2
    bl func_ov087_0217a640
    b @L_0217a928
@L_0217a918:
    cmp r5, #0
    beq @L_0217a928
    mov r0, r10
    bl _ZN11MatchEngine13func_020630fcEv
@L_0217a928:
    mov r0, r10
    mov r1, r9
    bl func_ov087_0217a7e8
    ldr r1, [r9, #0xec]
    strh r0, [r1, #0x24]
    ldr r1, [r9, #0xec]
    mov r0, #0
    strh r0, [r1, #0x2a]
    ldr r2, [r9, #0xe8]
    cmp r2, #0
    ldrneh r1, [r2, #0x16]
    ldrne r0, =0xffef
    andne r0, r1, r0
    strneh r0, [r2, #0x16]
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bfa8Ev
    cmp r0, #0
    bne @L_0217a9b4
    ldrh r0, [r9, #0xf0]
    tst r0, #0x80
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_0217a9b4
    ldr r0, [r9, #0xe8]
    cmp r0, #0
    beq @L_0217a9b4
    ldrb r3, [r0, #0x1a]
    ldr r1, =g3DFieldSprite
    mov r0, #0
    str r0, [sp]
    ldr r0, [r1]
    mov r1, r9
    mov r2, #8
    bl func_ov015_0213a75c
@L_0217a9b4:
    mov r0, r10
    mov r3, r9
    mov r1, #4
    mov r2, #2
    bl _ZN11MatchEngine13func_02066504Eiii
    mov r0, r9
    bl func_02080b90
    mov r8, r0
    mov r7, #0
    add r11, sp, #0x10
    mvn r4, #0
    b @L_0217aaec
@L_0217a9e4:
    mov r0, r10
    mov r1, r8
    mov r2, r7
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r5, r0
    ldrnesh r1, [r5, #0xf4]
    ldrnesh r0, [r9, #0xf4]
    cmpne r1, r0
    beq @L_0217aae8
    mov r0, r10
    mov r1, r5
    bl _ZN11MatchEngine13func_02078f8cEP11MatchPlayer
    cmp r0, #0
    beq @L_0217aac8
    mov r0, r5
    bl func_02084870
    cmp r0, #0
    bne @L_0217aac8
    mov r0, r10
    mov r1, r5
    mov r2, r11
    mov r3, #0
    bl _ZN11MatchEngine13func_02078664EP11MatchPlayerP10MatchPointi
    mov r0, r5
    bl func_ov015_02131970
    mov r3, r0
    ldr r2, [sp, #0x14]
    mov r0, r10
    mov r1, r6
    bl func_01ffecec
    cmp r0, #0
    strne r6, [sp, #0x14]
    ldr r2, [sp, #0x14]
    mov r0, r10
    mov r1, r5
    bl func_01ffed20
    cmp r0, #0
    beq @L_0217aac8
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0206f354EP11MatchPlayer
    cmp r0, #0
    bne @L_0217aaa0
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_02065414EP11MatchPlayer
    b @L_0217aac8
@L_0217aaa0:
    str r11, [sp]
    mov r0, #0
    str r0, [sp, #4]
    mov r0, #0x32
    str r0, [sp, #8]
    mov r0, r10
    mov r1, r5
    mov r2, #0xe
    mov r3, r4
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
@L_0217aac8:
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0207900cEP11MatchPlayer
    cmp r0, #0
    beq @L_0217aae8
    mov r1, r5
    mov r0, r10
    bl _ZN11MatchEngine13func_02079024EP11MatchPlayer
@L_0217aae8:
    add r7, r7, #1
@L_0217aaec:
    cmp r7, #0xb
    blt @L_0217a9e4
    ldrsh r1, [r9, #0xf4]
    mov r0, r9
    mov r4, #0
    strb r1, [r10, #0xb8d]
    bl func_02084870
    cmp r0, #0
    mov r0, r10
    mov r1, r9
    bne @L_0217ab24
    mov r2, #1
    bl func_ov087_0217d0ac
    b @L_0217ab60
@L_0217ab24:
    bl _ZN11MatchEngine13func_0206f354EP11MatchPlayer
    cmp r0, #0
    bne @L_0217ab40
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_02065414EP11MatchPlayer
    b @L_0217ab60
@L_0217ab40:
    str r4, [sp]
    mov r2, #0x19
    str r4, [sp, #4]
    mov r0, r10
    mov r1, r9
    sub r3, r2, #0x1a
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
@L_0217ab60:
    ldr r0, [sp, #0xc]
    cmp r0, #0
    addne sp, sp, #0x18
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r9
    bl func_02083e54
    mov r1, r0
    ldr r3, =data_020c4920
    mov r0, r10
    mov r2, r9
    bl func_ov087_0217b014
    add sp, sp, #0x18
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (team scores: the next phase (5, kind 5), the kick-off for the other team, the score (below
// 250) up unless a replay is playing (func_0206c644; func_ov001_021280bc 1 then), the set
// piece's place at the ball, the goal in gGameState.unk_0a8; outside a replay the scorer's
// goals (and the team's counts, the second unless it is an own goal or a set piece) and, out
// of a story match, the use count of the move (the pair's unk_8) the goal was scored with)
#pragma push
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
extern "C" void func_ov087_0217aba0(MatchEngine *engine, int team)
{
    MatchPlayer *player;
    UnkPair_020621b4 *pair = (UnkPair_020621b4 *)func_ov015_02143664(engine);
    BOOL replay;
    int scorer = data_020c4920.unk_48;
    u8 *counts;
    s16 i;
    int uses;

    if (scorer < 0) {
        scorer = data_020c4920.unk_4c;
    }
    if (func_ov015_02140da4(engine, data_020c4920.unk_56) && pair != NULL) {
        scorer = pair->unk_c;
    }
    replay = engine->func_0206c644();
    if (!replay) {
        engine->func_0206c004(5);
        engine->func_0206bff4(5);
        engine->func_0206bfb4(1);
    } else {
        engine->func_0206c004(5);
        engine->func_0206bff4(5);
    }
    if (team == 0) {
        engine->func_0206bfa0(1);
    } else {
        engine->func_0206bfa0(0);
    }
    if (func_020841c8(team) < 250) {
        if (!replay) {
            data_020ca766[team]++;
        } else {
            func_ov001_021280bc(engine, 1);
        }
    }
    if (pair != NULL) {
        pair->pos.x = data_020c4920.pos.x;
        pair->pos.y = data_020c4920.pos.y;
    }
    gGameState.unk_0a8 = (MatchGoal *)engine->func_0206b2c8(team);
    gGameState.unk_0a8->scorer = scorer;
    gGameState.unk_0a8->team = team;
    gGameState.unk_0a8->unk_7 = engine->func_0206b4a8(team);
    gGameState.unk_0a8->unk_8 = gGameState.unk_07c[2];
    gGameState.unk_0a8->score[0] = func_020841c8(0);
    gGameState.unk_0a8->score[1] = func_020841c8(1);
    gGameState.unk_0a8->time = *(u32 *)gGameState.unk_000;
    if (!replay) {
        player = func_ov015_02130ae8(scorer);
        player->unk_66++;
        counts = engine->func_0206b4cc(team);
        counts[0xA]++;
        if (team == func_ov015_021319b0(player) && !func_ov015_02140da4(engine, data_020c4920.unk_56)) {
            counts[0xB]++;
        }
    }
    func_ov087_0217ae40((u8 *)engine, 2);
    func_ov087_0217e70c(engine);
    if (replay || gGameState.unk_000[0x1A] != 0) {
        return;
    }
    for (i = 0; i < 6; i++) {
        u16 move = player->unk_98[i];
        if (pair->unk_8 == move) {
            uses = player->unk_a4[i] + 1;
            player->unk_a4[i] = (uses > 0xFF) ? 0xFF : (u8)uses;
            return;
        }
    }
}
#pragma pop

extern "C" void func_ov087_0217adf8(s32 arg0)
{
    s32 r4;
    s32 r5;
    s32 r6;
    r5 = 0;
    do {
        func_020841d8(((arg0 + 0x9C) + (r5 << 3)));
        r4 = (arg0 + 0x9C);
        r5 = (r5 + 1);
    } while (r5 < 2);
    r4 = 0;
    do {
        _ZN11MatchEngine13func_0206c018Ei(arg0, r4);
        func_020841d8();
        r4 = (r4 + 1);
        r6 = arg0;
    } while (r4 < 5);
    return;
}

extern "C" void func_ov087_0217ae40(u8 *arg0, s32 arg1)
{
    arg0[0x11899] |= (u8)arg1;
    {
        s32 i = 0;
        do {
            s32 r = ((s32 (*)(...))_ZN11MatchEngine13func_02079d2cEi)(arg0, i);
            if (r != 0)
                ((s32 (*)(...))_ZN11MatchEngine13func_020659f8EP11MatchPlayer)(arg0, r);
            i++;
        } while (i < 0x16);
    }
    {
        s32 j = 0;
        do {
            ((s32 (*)(...))func_020841d8)(arg0 + 0x9C + (j << 3));
            j++;
        } while (j < 2);
    }
    {
        s32 i = 0;
        do {
            ((s32 (*)(...))func_020841d8)(((s32 (*)(...))_ZN11MatchEngine13func_0206c018Ei)(arg0, i));
            i++;
        } while (i < 5);
    }
    ((s32 (*)(...))_ZN11MatchEngine13func_020630a8Ev)(arg0);
    ((s32 (*)(...))_ZN11MatchEngine13func_020630fcEv)(arg0);
}

// (with the rules' func_0206ef0c and not func_02066e14(value): flag 0x1000 on the bodies of the
// players func_ov015_021318a4 pairs with player that func_01ffed20 finds away from the line
// func_02066e28 gives for its side (0x3000 cleared on the others), and 0x2000 on those of them
// more than 2 units off it or half the time; otherwise func_020630fc)
extern "C" void func_ov087_0217aed8(MatchEngine *engine, MatchPlayer *player, int value)
{
    MatchPlayer *other;
    fx32 line;
    int i;

    if (engine->rules.func_0206ef0c() && !engine->func_02066e14(value)) {
        line = engine->func_02066e28(func_02083e34(player), -0xC000, TRUE);
        for (i = 0; i < 22; i++) {
            other = engine->func_02079d2c(i);
            if (other == NULL) {
                continue;
            }
            if (player->unk_f4 == other->unk_f4) {
                MatchPlayer_ClearBodyFlag(other, 0x3000);
            } else if (func_ov015_021318a4(player, other)) {
                if (!func_01ffed20(engine, other, line)) {
                    MatchPlayer_SetBodyFlag(other, 0x1000);
                    if (Random_RandA(100) < 50 || MATH_ABS(other->body->pos.y - line) > 0x20000) {
                        MatchPlayer_SetBodyFlag(other, 0x2000);
                    }
                } else {
                    MatchPlayer_ClearBodyFlag(other, 0x3000);
                }
            }
        }
    } else {
        engine->func_020630fc();
    }
}

// (unless player is of team or func_020636b8: the nearest of team's players (not
// func_02080b38) func_ov087_02177634 gives a point for, at double distance with func_02078fa4,
// goes there: func_02065414 without func_0206f354, else action 0x33 (with state unk_89 8 or
// more or action 0x33 already) or 0x11)
// (nonmatching: 36 words: the loop index and player registers swapped; the ROM reloads state and compares unk_89 signed (bge), as func_0207597c)
#ifdef NONMATCHING
extern "C" void func_ov087_0217b014(MatchEngine *engine, int team, MatchPlayer *player, MatchBall *ball)
{
    int i;
    fx32 best = 0x7FFFFFFF;
    int index = -1;
    MatchPlayer *other;
    MatchPoint point;
    fx32 dist;

    if (team == func_02080b90(player)) {
        return;
    }
    if (engine->func_020636b8(player)) {
        return;
    }
    for (i = 0; i < 11; i++) {
        other = engine->func_02079e90(team, i);
        if (other == NULL || func_02080b38(other)) {
            continue;
        }
        if (!func_ov087_02177634(engine, ball, other, &point, &dist, 1)) {
            continue;
        }
        if (engine->func_02078fa4(other)) {
            dist *= 2;
        }
        if (dist < best) {
            index = other->unk_f4;
            best = dist;
        }
    }
    other = func_ov015_02130ae8(index);
    if (other == NULL) {
        return;
    }
    if (!engine->func_0206f354(other)) {
        engine->func_02065414(other);
        return;
    }
    if (other->state->unk_89 >= 8 || other->state->unk_1c == 0x33) {
        engine->func_020654cc(other, 0x33, -1, &point, NULL, 0);
    } else {
        engine->func_020654cc(other, 0x11, -1, &point, NULL, 0);
    }
}
#else
extern "C" asm void func_ov087_0217b014(MatchEngine *engine, int team, MatchPlayer *player, MatchBall *ball)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x18
    mov r4, r2
    mov r10, r0
    mvn r5, #0x80000000
    mov r9, r1
    mov r0, r4
    mov r8, r3
    sub r6, r5, #0x80000000
    bl func_02080b90
    cmp r9, r0
    addeq sp, sp, #0x18
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_020636b8EP11MatchPlayer
    cmp r0, #0
    addne sp, sp, #0x18
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r7, #0
    add r11, sp, #0xc
@L_0217b068:
    mov r0, r10
    mov r1, r9
    mov r2, r7
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r4, r0
    beq @L_0217b0e0
    bl func_02080b38
    cmp r0, #0
    bne @L_0217b0e0
    str r11, [sp]
    mov r12, #1
    mov r0, r10
    mov r1, r8
    mov r2, r4
    add r3, sp, #0x10
    str r12, [sp, #4]
    bl func_ov087_02177634
    cmp r0, #0
    beq @L_0217b0e0
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    ldrne r0, [sp, #0xc]
    movne r0, r0, lsl #1
    strne r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    cmp r0, r5
    ldrltsh r6, [r4, #0xf4]
    movlt r5, r0
@L_0217b0e0:
    add r7, r7, #1
    cmp r7, #0xb
    blt @L_0217b068
    mov r0, r6
    bl func_ov015_02130ae8
    movs r4, r0
    addeq sp, sp, #0x18
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_0206f354EP11MatchPlayer
    cmp r0, #0
    bne @L_0217b128
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_02065414EP11MatchPlayer
    add sp, sp, #0x18
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217b128:
    ldr r0, [r4, #0xec]
    ldrb r0, [r0, #0x89]
    cmp r0, #8
    bge @L_0217b148
    ldr r0, [r4, #0xec]
    ldrh r0, [r0, #0x1c]
    cmp r0, #0x33
    bne @L_0217b178
@L_0217b148:
    add r0, sp, #0x10
    mov r2, #0x33
    str r0, [sp]
    mov r5, #0
    str r5, [sp, #4]
    mov r0, r10
    mov r1, r4
    sub r3, r2, #0x34
    str r5, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x18
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217b178:
    add r0, sp, #0x10
    mov r2, #0x11
    str r0, [sp]
    mov r5, #0
    str r5, [sp, #4]
    mov r0, r10
    mov r1, r4
    sub r3, r2, #0x12
    str r5, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x18
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (unless func_ov015_02140da4 takes kind or, for the player's own team, func_02062d74: the
// nearest of team's players (not func_02080b38, func_02078fa4 (kept: func_ov087_0217dfbc), of
// the player's unit unless func_ov015_02140df0, or func_02084870) func_ov087_02177634 gives a
// point for goes there: action 0x10 on the player's own team, else 0x33 (state unk_89 8 or
// more or action 0x33 already) or 0x11)
// (nonmatching: 32 words: as func_ov087_0217b014, the ROM reloads state and compares unk_89 signed (bge); unit and best in the other registers)
#ifdef NONMATCHING
extern "C" void func_ov087_0217b1a8(MatchEngine *engine, int team, MatchPlayer *player, MatchBall *ball, int kind)
{
    MatchPlayer *other;
    u16 unit = player->unk_42;
    int i;
    MatchPlayer *keeper = NULL;
    fx32 best = 0x7FFFFFFF;
    int index = -1;
    BOOL own;
    MatchPoint point;
    fx32 dist;

    if (team == func_02080b90(player)) {
        own = TRUE;
    } else {
        own = FALSE;
    }
    if (func_ov015_02140da4(engine, kind)) {
        return;
    }
    if (own && engine->func_02062d74(team, player->unk_f4)) {
        return;
    }
    for (i = 0; i < 11; i++) {
        other = engine->func_02079e90(team, i);
        if (other == NULL || func_02080b38(other)) {
            continue;
        }
        if (engine->func_02078fa4(other)) {
            keeper = other;
            continue;
        }
        if (unit == other->unk_42 && !func_ov015_02140df0(engine, kind)) {
            continue;
        }
        if (func_02084870(other)) {
            continue;
        }
        if (func_ov087_02177634(engine, ball, other, &point, &dist, 1) && dist < best) {
            index = other->unk_f4;
            best = dist;
        }
    }
    if (keeper != NULL && !func_02080b38(keeper)) {
        func_ov087_0217dfbc(engine, keeper);
    }
    other = func_ov015_02130ae8(index);
    if (other == NULL) {
        return;
    }
    if (own) {
        engine->func_020654cc(other, 0x10, -1, &point, NULL, 0);
        return;
    }
    if (other->state->unk_89 >= 8 || other->state->unk_1c == 0x33) {
        engine->func_020654cc(other, 0x33, -1, &point, NULL, 0);
    } else {
        engine->func_020654cc(other, 0x11, -1, &point, NULL, 0);
    }
}
#else
extern "C" asm void func_ov087_0217b1a8(MatchEngine *engine, int team, MatchPlayer *player, MatchBall *ball, int kind)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x24
    mov r4, r2
    mov r2, #0
    mov r9, r1
    mov r1, r2
    mov r10, r0
    sub r5, r1, #0x80000001
    sub r1, r1, #1
    mov r0, r4
    str r2, [sp, #0x14]
    mov r11, r3
    str r1, [sp, #0x10]
    ldr r8, [sp, #0x48]
    ldrh r7, [r4, #0x42]
    bl func_02080b90
    cmp r9, r0
    moveq r0, #1
    streq r0, [sp, #0xc]
    ldrne r0, [sp, #0x14]
    mov r1, r8
    strne r0, [sp, #0xc]
    mov r0, r10
    bl func_ov015_02140da4
    cmp r0, #0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq @L_0217b23c
    ldrsh r2, [r4, #0xf4]
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_02062d74Eii
    cmp r0, #0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217b23c:
    mov r6, #0
@L_0217b240:
    mov r0, r10
    mov r1, r9
    mov r2, r6
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r4, r0
    beq @L_0217b2e8
    bl func_02080b38
    cmp r0, #0
    bne @L_0217b2e8
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    strne r4, [sp, #0x14]
    bne @L_0217b2e8
    ldrh r0, [r4, #0x42]
    cmp r7, r0
    bne @L_0217b29c
    mov r0, r10
    mov r1, r8
    bl func_ov015_02140df0
    cmp r0, #0
    beq @L_0217b2e8
@L_0217b29c:
    mov r0, r4
    bl func_02084870
    cmp r0, #0
    bne @L_0217b2e8
    add r0, sp, #0x18
    str r0, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, r10
    mov r1, r11
    mov r2, r4
    add r3, sp, #0x1c
    bl func_ov087_02177634
    cmp r0, #0
    ldrne r1, [sp, #0x18]
    cmpne r1, r5
    ldrltsh r0, [r4, #0xf4]
    movlt r5, r1
    strlt r0, [sp, #0x10]
@L_0217b2e8:
    add r6, r6, #1
    cmp r6, #0xb
    blt @L_0217b240
    ldr r0, [sp, #0x14]
    mov r4, #0
    cmp r0, #0
    beq @L_0217b31c
    bl func_02080b38
    cmp r0, #0
    bne @L_0217b31c
    ldr r1, [sp, #0x14]
    mov r0, r10
    bl func_ov087_0217dfbc
@L_0217b31c:
    ldr r0, [sp, #0x10]
    bl func_ov015_02130ae8
    movs r1, r0
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq @L_0217b360
    add r0, sp, #0x1c
    stmia sp, {r0, r4}
    mov r2, #0x10
    mov r0, r10
    sub r3, r2, #0x11
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217b360:
    ldr r0, [r1, #0xec]
    ldrb r0, [r0, #0x89]
    cmp r0, #8
    bge @L_0217b380
    ldr r0, [r1, #0xec]
    ldrh r0, [r0, #0x1c]
    cmp r0, #0x33
    bne @L_0217b3a4
@L_0217b380:
    add r0, sp, #0x1c
    stmia sp, {r0, r4}
    mov r2, #0x33
    mov r0, r10
    sub r3, r2, #0x34
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217b3a4:
    add r0, sp, #0x1c
    stmia sp, {r0, r4}
    mov r2, #0x11
    mov r0, r10
    sub r3, r2, #0x12
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (the player has the ball: unless func_0206c644, func_ov087_0217aed8, func_02066504,
// func_020663b0 and func_ov087_0217b1a8 for both teams; then the two unk_9c points go to
// func_0206c00c's (or area 4 of func_0206c018 when gGameState 0x1A is set) unless
// func_ov015_02140df0 takes the ball's unk_56, and are cleared, with func_ov087_0217b5bc last)
#pragma push
#pragma opt_rotateloops off
#pragma opt_common_subs off
extern "C" void func_ov087_0217b3c8(MatchEngine *engine, MatchPlayer *player, MatchBall *ball, int kind, int value)
{
    int i;
    MatchPoint *point;

    engine->unk_118b8[1] = TRUE;
    if (engine->func_0206c644()) {
        return;
    }
    if (player == NULL) {
        return;
    }
    func_ov087_0217aed8(engine, player, value);
    engine->func_02066504(2, 2, (int)player);
    engine->func_020663b0(player, kind);
    func_ov087_0217b1a8(engine, 0, player, ball, kind);
    func_ov087_0217b1a8(engine, 1, player, ball, kind);
    engine->unk_b8d = -1;
    if (gGameState.unk_000[0x1a] == 0) {
        for (i = 0; i < 2; i++) {
            point = (MatchPoint *)engine->func_0206c00c(i);
            func_020841d8(point);
            if (func_02084788((MatchPoint *)engine->unk_9c[i])) {
                continue;
            }
            if (!func_ov015_02140df0(engine, ball->unk_56)) {
                *point = *(MatchPoint *)engine->unk_9c[i];
            }
            func_020841d8((MatchPoint *)engine->unk_9c[i]);
        }
    } else {
        for (i = 0; i < 5; i++) {
            func_020841d8((MatchPoint *)engine->func_0206c018(i));
        }
        for (i = 0; i < 2; i++) {
            if (func_02084788((MatchPoint *)engine->unk_9c[i])) {
                continue;
            }
            if (!func_ov015_02140df0(engine, ball->unk_56)) {
                *(MatchPoint *)engine->func_0206c018(4) = *(MatchPoint *)engine->unk_9c[i];
            }
            func_020841d8((MatchPoint *)engine->unk_9c[i]);
        }
    }
    if (func_ov015_02140df0(engine, ball->unk_56)) {
        func_ov015_0213a65c(g3DFieldSprite);
    }
    engine->unk_118de = 0;
    func_ov087_0217b5bc(engine, player);
}
#pragma pop

// (a player of the other side near where the ball goes (within 0x20000 of the point 0x10000 ahead of it,
// func_020665a4) takes it from player: one 8 levels higher at the chance func_0206c0c0 9 gives,
// one 5 higher at 8's; it is put on that point, func_01ff8ca4 gives it the ball, its side's count
// unk_11848 goes up and message row 6 is shown for player (func_ov087_0217e720), who is held 0x3C
// frames (func_02063550). FALSE when not, or when the ball is not loose in play)
// (nonmatching: 49 words: the umull/mla of the point 0x10000 ahead take the sine and cosine first in the ROM, which keeps player's level in r2)
#ifdef NONMATCHING
#pragma push
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
extern "C" BOOL func_ov087_0217b5bc(MatchEngine *engine, MatchPlayer *player)
{
    MatchBall *b = &data_020c4920;
    int idx;
    int i;
    int n;
    MatchPlayer *other = NULL;
    MatchPoint point;
    s32 ids[11];
    fx32 dists[11];

    if (func_ov015_0213178c()) {
        return FALSE;
    }
    if (MatchBall_HasFlag5d(b, 2)) {
        return FALSE;
    }
    if (MatchBall_HasFlag5d(b, 4)) {
        return FALSE;
    }
    if (MatchPlayer_HasFlag(player, 0x40)) {
        return FALSE;
    }
    if (engine->func_0206bfa8()) {
        return FALSE;
    }
    if (func_ov015_02140da4(engine, b->unk_56)) {
        return FALSE;
    }
    if (b->unk_5a ? TRUE : FALSE) {
        return FALSE;
    }
    if (MatchBall_HasFlag5d(b, 0x20)) {
        return FALSE;
    }
    if (MatchBall_HasFlag5d(b, 0x10)) {
        return FALSE;
    }
    if (func_ov015_02140df0(engine, b->unk_56)) {
        return FALSE;
    }
    if (engine->func_02078fa4(player) && engine->func_0207903c(player)) {
        return FALSE;
    }
    idx = b->unk_52 >> 4;
    fx64 len = 0x10000;
    fx32 dx = (fx32)((FX_CosIdx(idx) * len + 0x800) >> 12);
    fx32 dy = (fx32)((FX_SinIdx(idx) * len + 0x800) >> 12);
    point.x = b->pos.x + dx;
    point.y = b->pos.y + dy;
    n = engine->func_020665a4(&point, 11, ids, dists, 0x10001, player);
    for (i = 0; i < n; i++) {
        if (dists[i] > 0x20000) {
            continue;
        }
        other = func_ov015_02130ae8(ids[i]);
        if (other == NULL) {
            continue;
        }
        if (other->unk_aa >= player->unk_aa + 8) {
            if (Random_RandA(100) < (u32)engine->func_0206c0c0(9)) {
                break;
            }
        } else if (other->unk_aa >= player->unk_aa + 5) {
            if (Random_RandA(100) < (u32)engine->func_0206c0c0(8)) {
                break;
            }
        }
    }
    if (i == n) {
        return FALSE;
    }
    MatchPoint_Copy((MatchPoint *)other->body, &point);
    func_01ff8ca4(engine, other->unk_f4, 0, 1, 1, 0);
    engine->unk_11848[func_02080b90(other)]++;
    func_ov087_0217e70c(engine);
    func_ov087_0217e720(engine, player->unk_f4, 6);
    engine->func_02063550(player, 0x3C, TRUE, 0, TRUE);
    return TRUE;
}
#pragma pop
#else
extern "C" asm BOOL func_ov087_0217b5bc(MatchEngine *engine, MatchPlayer *player)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x6c
    ldr r4, =data_020c4920
    mov r9, r0
    mov r8, r1
    mov r7, #0
    bl func_ov015_0213178c
    cmp r0, #0
    addne sp, sp, #0x6c
    movne r0, r7
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r0, [r4, #0x5d]
    tst r0, #2
    movne r0, #1
    moveq r0, r7
    cmp r0, #0
    addne sp, sp, #0x6c
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r0, [r4, #0x5d]
    tst r0, #4
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    addne sp, sp, #0x6c
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrh r0, [r8, #0xf0]
    tst r0, #0x40
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    addne sp, sp, #0x6c
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r9
    bl _ZN11MatchEngine13func_0206bfa8Ev
    cmp r0, #0
    addne sp, sp, #0x6c
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r1, [r4, #0x56]
    mov r0, r9
    bl func_ov015_02140da4
    cmp r0, #0
    addne sp, sp, #0x6c
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r0, [r4, #0x5a]
    cmp r0, #0
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    addne sp, sp, #0x6c
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r0, [r4, #0x5d]
    tst r0, #0x20
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    addne sp, sp, #0x6c
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r0, [r4, #0x5d]
    tst r0, #0x10
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    addne sp, sp, #0x6c
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r1, [r4, #0x56]
    mov r0, r9
    bl func_ov015_02140df0
    cmp r0, #0
    addne sp, sp, #0x6c
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r9
    mov r1, r8
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    beq @L_0217b728
    mov r0, r9
    mov r1, r8
    bl _ZN11MatchEngine13func_0207903cEP11MatchPlayer
    cmp r0, #0
    addne sp, sp, #0x6c
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217b728:
    ldrh r0, [r4, #0x52]
    ldr r1, =FX_SinCosTable_
    mov r2, #0x10000
    mov r0, r0, asr #4
    mov r0, r0, lsl #1
    add r3, r0, #1
    mov r3, r3, lsl #1
    mov r0, r0, lsl #1
    ldrsh r0, [r1, r0]
    ldrsh r3, [r1, r3]
    add r11, sp, #0x40
    umull r6, r5, r0, r2
    umull r1, r10, r3, r2
    mov r3, r3, asr #0x1f
    mla r10, r3, r2, r10
    mov r3, r0, asr #0x1f
    adds r1, r1, #0x800
    adc r0, r10, #0
    mov r10, r1, lsr #0xc
    orr r10, r10, r0, lsl #20
    mla r5, r3, r2, r5
    adds r6, r6, #0x800
    adc r1, r5, #0
    mov r3, r6, lsr #0xc
    ldr r5, [r4]
    ldr r0, [r4, #4]
    orr r3, r3, r1, lsl #20
    add r0, r0, r3
    add r5, r5, r10
    str r5, [sp, #0xc]
    str r0, [sp, #0x10]
    add r4, sp, #0x14
    add r0, r2, #1
    str r4, [sp]
    str r0, [sp, #4]
    add r1, sp, #0xc
    mov r0, r9
    mov r3, r11
    mov r2, #0xb
    str r8, [sp, #8]
    mov r5, #0
    bl _ZN11MatchEngine13func_020665a4EP10MatchPointiPlS2_mP11MatchPlayer
    mov r6, r0
    b @L_0217b85c
@L_0217b7d8:
    ldr r0, [r4, r5, lsl #2]
    cmp r0, #0x20000
    bgt @L_0217b858
    ldr r0, [r11, r5, lsl #2]
    bl func_ov015_02130ae8
    movs r7, r0
    beq @L_0217b858
    ldrb r2, [r8, #0xaa]
    ldrb r1, [r7, #0xaa]
    add r0, r2, #8
    cmp r1, r0
    blt @L_0217b82c
    mov r0, #0x64
    bl Random_RandA
    mov r10, r0
    mov r0, r9
    mov r1, #9
    bl _ZN11MatchEngine13func_0206c0c0Em
    cmp r10, r0
    blo @L_0217b864
    b @L_0217b858
@L_0217b82c:
    add r0, r2, #5
    cmp r1, r0
    blt @L_0217b858
    mov r0, #0x64
    bl Random_RandA
    mov r10, r0
    mov r0, r9
    mov r1, #8
    bl _ZN11MatchEngine13func_0206c0c0Em
    cmp r10, r0
    blo @L_0217b864
@L_0217b858:
    add r5, r5, #1
@L_0217b85c:
    cmp r5, r6
    blt @L_0217b7d8
@L_0217b864:
    cmp r5, r6
    mov r4, #0
    mov r5, #1
    addeq sp, sp, #0x6c
    moveq r0, r4
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r2, [r7, #0xe8]
    ldr r1, [sp, #0x10]
    ldr r0, [sp, #0xc]
    mov r3, r5
    stmia r2, {r0, r1}
    str r5, [sp]
    str r4, [sp, #4]
    ldrsh r1, [r7, #0xf4]
    mov r0, r9
    mov r2, r4
    bl func_01ff8ca4
    mov r0, r7
    bl func_02080b90
    add r1, r9, #0x48
    mov r2, r0, lsl #1
    add r3, r1, #0x11800
    ldrh r1, [r3, r2]
    mov r0, r9
    add r1, r1, #1
    strh r1, [r3, r2]
    bl func_ov087_0217e70c
    ldrsh r1, [r8, #0xf4]
    mov r0, r9
    mov r2, #6
    bl func_ov087_0217e720
    mov r0, r9
    mov r1, r8
    mov r2, #0x3c
    mov r3, r5
    stmia sp, {r4, r5}
    bl _ZN11MatchEngine13func_02063550EP11MatchPlayertihi
    mov r0, r5
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

extern "C" void func_ov087_0217b90c(u8 *arg0)
{
    {
        s32 i = 0;
        do {
            s32 r = ((s32 (*)(...))_ZN11MatchEngine13func_02079d2cEi)(arg0, i);
            if (r != 0)
                ((s32 (*)(...))_ZN11MatchEngine13func_02065a04EP11MatchPlayer)(arg0, r);
            i++;
        } while (i < 0x16);
    }
    {
        s32 j = 0;
        do {
            ((s32 (*)(...))func_020841d8)(arg0 + 0x9C + (j << 3));
            j++;
        } while (j < 2);
    }
    {
        s32 i = 0;
        do {
            ((s32 (*)(...))func_020841d8)(((s32 (*)(...))_ZN11MatchEngine13func_0206c018Ei)(arg0, i));
            i++;
        } while (i < 5);
    }
    ((s32 (*)(...))func_ov015_02140fa4)(arg0);
    ((s32 (*)(...))_ZN11MatchEngine13func_0206df44Ev)(arg0, 1);
    ((s32 (*)(...))_ZN11MatchEngine13func_020630fcEv)(arg0);
}

// (with flag 0x40 and not func_0206c110: func_ov087_0217bfe4; with flag 0x40 and a player
// func_ov087_0217d034 finds within 0x20000: func_01ff8ca4 (last 1) and func_ov015_0213ffc4 to
// func_02068028's point (kind 10 when func_ov015_02140ee8 takes the ball's height, else 2);
// otherwise func_01ff8ca4 (last 0))
// (nonmatching: 8 words: the position's ldm comes after the index loads; the ROM does it first (as func_0206a3b8))
#ifdef NONMATCHING
#pragma push
#pragma opt_common_subs off
extern "C" void func_ov087_0217b99c(MatchEngine *engine, MatchPlayer *player)
{
    MatchPlayerBody *body;
    MatchPoint point;
    int dist;
    int found;

    if (MatchPlayer_HasFlag(player, 0x40) && !engine->func_0206c110()) {
        func_ov087_0217bfe4((s32)engine, player->unk_f4);
        return;
    }
    body = player->body;
    found = func_ov087_0217d034(engine, player->unk_f4, body->pos.x, body->pos.y, &dist, 1, player->unk_f4);
    if (MatchPlayer_HasFlag(player, 0x40) && found >= 0 && dist < 0x20000) {
        func_01ff8ca4(engine, player->unk_f4, 0, 1, 0, 1);
        engine->func_02068028(player, &point, 1, 0x6e000);
        if (func_ov015_02140ee8(engine, data_020c4920.height)) {
            func_ov015_0213ffc4(engine, point.x, point.y, 10, engine->func_0206bfa8(), 1, 0, 0);
        } else {
            func_ov015_0213ffc4(engine, point.x, point.y, 2, engine->func_0206bfa8(), 1, 0, 0);
        }
        return;
    }
    func_01ff8ca4(engine, player->unk_f4, 0, 1, 0, 0);
}
#pragma pop
#else
extern "C" asm void func_ov087_0217b99c(MatchEngine *engine, MatchPlayer *player)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x1c
    mov r4, r1
    ldrh r1, [r4, #0xf0]
    mov r5, r0
    tst r1, #0x40
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_0217b9e8
    mov r0, r5
    bl _ZN11MatchEngine13func_0206c110Ev
    cmp r0, #0
    bne @L_0217b9e8
    ldrsh r1, [r4, #0xf4]
    mov r0, r5
    bl func_ov087_0217bfe4
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, pc}
@L_0217b9e8:
    ldr r1, [r4, #0xe8]
    add r0, sp, #0x10
    ldmia r1, {r2, r3}
    mov r6, #1
    stmia sp, {r0, r6}
    ldrsh r1, [r4, #0xf4]
    mov r0, r5
    str r1, [sp, #8]
    ldrsh r1, [r4, #0xf4]
    bl func_ov087_0217d034
    ldrh r1, [r4, #0xf0]
    tst r1, #0x40
    moveq r6, #0
    cmp r6, #0
    beq @L_0217bae4
    cmp r0, #0
    blt @L_0217bae4
    ldr r0, [sp, #0x10]
    cmp r0, #0x20000
    bge @L_0217bae4
    mov r7, #0
    mov r6, #1
    str r7, [sp]
    str r6, [sp, #4]
    ldrsh r1, [r4, #0xf4]
    mov r0, r5
    mov r2, r7
    mov r3, r6
    bl func_01ff8ca4
    mov r12, #0x6e000
    add r2, sp, #0x14
    mov r0, r5
    mov r1, r4
    mov r3, r6
    str r12, [sp]
    bl _ZN11MatchEngine13func_02068028EP11MatchPlayerP10MatchPointil
    ldr r1, =data_020c4920
    mov r0, r5
    ldr r1, [r1, #0x30]
    bl func_ov015_02140ee8
    cmp r0, #0
    mov r0, r5
    beq @L_0217babc
    bl _ZN11MatchEngine13func_0206bfa8Ev
    stmia sp, {r0, r6, r7}
    str r7, [sp, #0xc]
    ldr r1, [sp, #0x14]
    ldr r2, [sp, #0x18]
    mov r0, r5
    mov r3, #0xa
    bl func_ov015_0213ffc4
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, pc}
@L_0217babc:
    bl _ZN11MatchEngine13func_0206bfa8Ev
    stmia sp, {r0, r6, r7}
    str r7, [sp, #0xc]
    ldr r1, [sp, #0x14]
    ldr r2, [sp, #0x18]
    mov r0, r5
    mov r3, #2
    bl func_ov015_0213ffc4
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, pc}
@L_0217bae4:
    mov r2, #0
    str r2, [sp]
    str r2, [sp, #4]
    ldrsh r1, [r4, #0xf4]
    mov r0, r5
    mov r3, #1
    bl func_01ff8ca4
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, pc}
}
#endif

// (TRUE when func_0206bfa8 gives 0, the ball has no flag 1 and func_ov015_02140df0 refuses the
// ball's unk_56)
// (nonmatching: 2 words: the result's movne/moveq come out in the other order)
#ifdef NONMATCHING
extern "C" BOOL func_ov087_0217bb0c(MatchEngine *engine)
{
    if (engine->func_0206bfa8() != 0) {
        return FALSE;
    }
    if (MatchBall_HasFlag(&data_020c4920, 1)) {
        return FALSE;
    }
    if (func_ov015_02140df0(engine, data_020c4920.unk_56)) {
        return FALSE;
    }
    return TRUE;
}
#else
extern "C" asm BOOL func_ov087_0217bb0c(MatchEngine *engine)
{
    stmdb sp!, {r4, lr}
    mov r4, r0
    bl _ZN11MatchEngine13func_0206bfa8Ev
    cmp r0, #0
    movne r0, #0
    ldmneia sp!, {r4, pc}
    ldr r0, =data_020c4920
    ldrb r0, [r0, #0x59]
    tst r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    movne r0, #0
    ldmneia sp!, {r4, pc}
    ldr r1, =data_020c4920
    mov r0, r4
    ldrb r1, [r1, #0x56]
    bl func_ov015_02140df0
    cmp r0, #0
    movne r0, #0
    moveq r0, #1
    ldmia sp!, {r4, pc}
}
#endif

// (a set piece taken by player (kind 0xF, 9 or 0x14; func_ov015_0214079c): where to (the place
// func_0206c024 keeps, or for those kinds or when it is unset: toward the partner of the set
// piece's pair when its unk_e is 2 (func_020673d8, 0x78000), else with 50% (0xF) or 20% (9) a
// pass (func_02067e00), else ahead by 0x3C000 (half and kind 9 for 0x14)); func_01ff8ca4 and the
// kick (func_ov015_0213ffc4). Kind 0xF also starts the shot (func_ov087_021748a4) and gives the
// ball move 0x10; kind 9 of a set piece of the pair arms move 0xD (unk_ba4 7, unk_ba8 2) when
// the pair's entry lacks flag 0x10, the teams differ and func_02078fa4 holds; others put the
// body in state 4 for 30 ticks)
// (whether a kind is neither 9 nor 0xF, the two func_ov087_0217bb68 aims)
static inline BOOL SetPieceKind_IsOther(int kind)
{
    BOOL other = FALSE;
    if (kind == 9 || kind == 0xF) {
    } else {
        other = TRUE;
    }
    return other;
}
// (nonmatching: 8 words: only the order of the spill of shot, the kick's point load (ldm before mov r0) and the stack argument of func_ov087_021748a4 (stored first))
#ifdef NONMATCHING
extern "C" void func_ov087_0217bb68(MatchEngine *engine, MatchPlayer *player, int kind)
{
    u8 setPiece;
    u16 shot;
    u8 dir;
    u8 *info;
    u8 *other;
    UnkPair_020621b4 *pair;
    MatchPoint *target;
    int chance;
    u8 *entry;
    int team;
    int team2;
    fx32 dist;
    int id;
    MatchPoint pos;
    MatchPlayerBody *body;

    shot = player->state->unk_1c;
    dir = player->body->unk_1a;
    other = NULL;
    info = engine->func_0206aa30(0);
    pair = (UnkPair_020621b4 *)func_ov015_02143664(engine);
    target = (MatchPoint *)engine->func_0206c024(player);
    setPiece = func_ov015_02140da4(engine, info[0x25]);

    if (target == NULL || func_02084788(target) || kind == 0xF || kind == 9 || kind == 0x14) {
        chance = 0;
        if (kind == 0xF) {
            chance = 50;
        } else if (kind == 9) {
            chance = 20;
        }
        if (chance >= 0) {
            if (pair != NULL) {
                other = engine->func_020739cc(pair->unk_a);
            }
            if (other != NULL && other[0xE] == 2) {
                engine->func_020673d8(player, 0x78000, &pos);
            } else if (Random_RandB(100) >= chance || !engine->func_02067e00(player, &pos, &id, 0xF)) {
                dist = 0x3C000;
                if (kind == 0x14) {
                    dist >>= 1;
                    kind = 9;
                }
                engine->func_02067448(player, dist, &pos);
            }
            target = &pos;
        } else {
            func_ov015_02140b64(engine, player);
            return;
        }
    }
    func_01ff8ca4(engine, player->unk_f4, 0, SetPieceKind_IsOther(kind), 1, 1);
    if (kind == 0xF) {
        func_ov015_0213ffc4(engine, target->x, target->y, kind, engine->func_0206bfa8(), 0, 0, 0);
        func_ov087_021748a4(engine, player, shot, dir, 1, setPiece);
        if (setPiece && pair != NULL) {
            func_ov015_02143548(engine, pair, 1, 2);
        }
        data_020c4920.unk_4c = player->unk_f4;
        data_020c4920.unk_57 = data_020c4920.unk_56;
        data_020c4920.unk_56 = 0x10;
        return;
    }
    if (setPiece && pair != NULL && kind == 9) {
        func_ov015_0213ffc4(engine, target->x, target->y, kind, engine->func_0206bfa8(), 0, 0, 0);
        team = func_ov015_02131994(pair->unk_c);
        team2 = func_ov015_021319b0(player);
        engine->func_0207a4a0(player);
        entry = (u8 *)func_ov015_02143548(engine, pair, 0, 4);
        if (entry == NULL) {
            return;
        }
        if ((entry[0xF] & 0x10) ? TRUE : FALSE) {
            return;
        }
        if (team == team2) {
            return;
        }
        if (!engine->func_02078fa4(player)) {
            return;
        }
        engine->func_0206bff4(0xD);
        engine->unk_ba8 = 2;
        engine->unk_ba4 = 7;
        return;
    }
    body = player->body;
    if (body != NULL) {
        body->unk_1c = 4;
        body->unk_12 = 0x1E;
        body->unk_14 = 0;
    }
    func_ov015_0213ffc4(engine, target->x, target->y, kind, engine->func_0206bfa8(), 1, 1, 0);
}
#else
extern "C" asm void func_ov087_0217bb68(MatchEngine *engine, MatchPlayer *player, int kind)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x20
    mov r5, r1
    ldr r7, [r5, #0xec]
    mov r4, r2
    ldrh r2, [r7, #0x1c]
    ldr r3, [r5, #0xe8]
    mov r8, #0
    mov r6, r0
    mov r1, r8
    str r2, [sp, #0x10]
    ldrb r11, [r3, #0x1a]
    bl _ZN11MatchEngine13func_0206aa30Ei
    mov r7, r0
    mov r0, r6
    bl func_ov015_02143664
    mov r9, r0
    mov r0, r6
    mov r1, r5
    bl _ZN11MatchEngine13func_0206c024EP11MatchPlayer
    mov r10, r0
    ldrb r1, [r7, #0x25]
    mov r0, r6
    bl func_ov015_02140da4
    mov r7, r0
    cmp r10, #0
    beq @L_0217bbf8
    mov r0, r10
    bl func_02084788
    cmp r0, #0
    bne @L_0217bbf8
    cmp r4, #0xf
    cmpne r4, #9
    beq @L_0217bbf8
    cmp r4, #0x14
    bne @L_0217bccc
@L_0217bbf8:
    mov r10, #0
    cmp r4, #0xf
    moveq r10, #0x32
    beq @L_0217bc10
    cmp r4, #9
    moveq r10, #0x14
@L_0217bc10:
    cmp r10, #0
    blt @L_0217bcb8
    cmp r9, #0
    beq @L_0217bc30
    ldrsh r1, [r9, #0xa]
    mov r0, r6
    bl _ZN11MatchEngine13func_020739ccEi
    mov r8, r0
@L_0217bc30:
    cmp r8, #0
    beq @L_0217bc5c
    ldrb r0, [r8, #0xe]
    cmp r0, #2
    bne @L_0217bc5c
    add r3, sp, #0x14
    mov r0, r6
    mov r1, r5
    mov r2, #0x78000
    bl _ZN11MatchEngine13func_020673d8EP11MatchPlayerlP10MatchPoint
    b @L_0217bcb0
@L_0217bc5c:
    mov r0, #0x64
    bl Random_RandB
    cmp r0, r10
    bhs @L_0217bc90
    mov r8, #0xf
    add r2, sp, #0x14
    add r3, sp, #0x1c
    mov r0, r6
    mov r1, r5
    str r8, [sp]
    bl _ZN11MatchEngine13func_02067e00EP11MatchPlayerP10MatchPointPim
    cmp r0, #0
    bne @L_0217bcb0
@L_0217bc90:
    mov r2, #0x3c000
    cmp r4, #0x14
    moveq r2, r2, asr #1
    add r3, sp, #0x14
    mov r0, r6
    mov r1, r5
    moveq r4, #9
    bl _ZN11MatchEngine13func_02067448EP11MatchPlayerlP10MatchPoint
@L_0217bcb0:
    add r10, sp, #0x14
    b @L_0217bccc
@L_0217bcb8:
    mov r0, r6
    mov r1, r5
    bl func_ov015_02140b64
    add sp, sp, #0x20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217bccc:
    mov r8, #1
    str r8, [sp]
    str r8, [sp, #4]
    ldrsh r1, [r5, #0xf4]
    mov r3, #0
    cmp r4, #9
    cmpne r4, #0xf
    movne r3, #1
    mov r0, r6
    mov r2, #0
    bl func_01ff8ca4
    cmp r4, #0xf
    bne @L_0217bd8c
    mov r0, r6
    bl _ZN11MatchEngine13func_0206bfa8Ev
    str r0, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #0xc]
    mov r3, r4
    ldmia r10, {r1, r2}
    mov r0, r6
    bl func_ov015_0213ffc4
    str r8, [sp]
    ldr r2, [sp, #0x10]
    mov r3, r11
    mov r0, r6
    mov r1, r5
    str r7, [sp, #4]
    bl func_ov087_021748a4
    cmp r7, #0
    cmpne r9, #0
    beq @L_0217bd68
    mov r0, r6
    mov r1, r9
    mov r2, r8
    mov r3, #2
    bl func_ov015_02143548
@L_0217bd68:
    ldrsh r2, [r5, #0xf4]
    ldr r0, =data_020c4920
    mov r1, #0x10
    str r2, [r0, #0x4c]
    ldrb r2, [r0, #0x56]
    add sp, sp, #0x20
    strb r2, [r0, #0x57]
    strb r1, [r0, #0x56]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217bd8c:
    cmp r7, #0
    mov r7, #0
    cmpne r9, #0
    beq @L_0217be74
    cmp r4, #9
    bne @L_0217be74
    mov r0, r6
    bl _ZN11MatchEngine13func_0206bfa8Ev
    str r0, [sp]
    mov r0, r7
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #0xc]
    mov r0, r6
    mov r3, r4
    ldmia r10, {r1, r2}
    bl func_ov015_0213ffc4
    ldrsb r0, [r9, #0xc]
    bl func_ov015_02131994
    mov r4, r0
    mov r0, r5
    bl func_ov015_021319b0
    mov r7, r0
    mov r0, r6
    mov r1, r5
    bl _ZN11MatchEngine13func_0207a4a0EP11MatchPlayer
    mov r1, r9
    mov r0, r6
    mov r2, #0
    mov r3, #4
    bl func_ov015_02143548
    cmp r0, #0
    addeq sp, sp, #0x20
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r0, [r0, #0xf]
    tst r0, #0x10
    moveq r8, #0
    cmp r8, #0
    addne sp, sp, #0x20
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r4, r7
    addeq sp, sp, #0x20
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r6
    mov r1, r5
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    addeq sp, sp, #0x20
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r6
    mov r1, #0xd
    bl _ZN11MatchEngine13func_0206bff4Ei
    mov r1, #2
    mov r0, #7
    add sp, sp, #0x20
    str r1, [r6, #0xba8]
    str r0, [r6, #0xba4]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217be74:
    ldr r1, [r5, #0xe8]
    cmp r1, #0
    movne r0, #4
    strneb r0, [r1, #0x1c]
    movne r0, #0x1e
    strneh r0, [r1, #0x12]
    strneh r7, [r1, #0x14]
    mov r0, r6
    bl _ZN11MatchEngine13func_0206bfa8Ev
    str r0, [sp]
    mov r0, #1
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r7, [sp, #0xc]
    mov r0, r6
    mov r3, r4
    ldmia r10, {r1, r2}
    bl func_ov015_0213ffc4
    add sp, sp, #0x20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

extern "C" s32 func_ov087_0217bec8(s32 arg0, u8 *arg1)
{
    s32 local[2];
    s32 r4;
    u8 *r6;
    s32 v0;
    s32 v5;
    s32 v7;
    s32 v8;
    s16 t0;
    u8 t1;
    s8 t2;
    s32 t3;
    s32 t4;
    s32 t5;
    v0 = func_ov015_02143664(arg0, (s32)arg1);
    r6 = arg1;
    arg1 = (u8 *)*(s32 *)(arg1 + 0xE8);
    r4 = v0;
    if ((s32)arg1 != 0) {
        *(u8 *)(arg1 + 0x1C) = 2;
        *(u16 *)(arg1 + 0x12) = 0x1E;
        *(u16 *)(arg1 + 0x14) = 0;
    }
    _ZN11MatchEngine13func_02063550EP11MatchPlayertihi(arg0, (s32)r6, 0x1E, 0, 0, 1);
    func_01ff9490(arg0, (s32)r6, 0);
    _ZN11MatchEngine13func_0206bff4Ei(arg0, 6);
    _ZN11MatchEngine13func_0206c004Eh(arg0, 7);
    v5 = func_ov015_02143548(arg0, r4, 0, 1);
    t0 = *(s16 *)(r6 + 0xF4);
    *(s32 *)(((u8 *)&data_020c4920) + 0x4C) = t0;
    t1 = *(u8 *)(((u8 *)&data_020c4920) + 0x56);
    *(u8 *)(((u8 *)&data_020c4920) + 0x57) = t1;
    *(u8 *)(((u8 *)&data_020c4920) + 0x56) = 0x10;
    t2 = *(s8 *)(((u8 *)v5) + 0xC);
    ((s32 (*)(...))func_ov015_02130ae8)(t2, t1);
    v7 = func_02083e34();
    v8 = func_ov015_0213fde4(arg0, (s32)((u8 *)&data_020c4920), v7, 0x1E, (s32)((u8 *)local));
    if (v8 == 0)
        return v8;
    t3 = *(s32 *)(((u8 *)local));
    *(s32 *)(((u8 *)v5)) = t3;
    t4 = *(s32 *)(((u8 *)local) + 0x4);
    *(s32 *)(((u8 *)v5) + 0x4) = t4;
    t5 = (*(u8 *)(((u8 *)v5) + 0x10) | 0x10);
    *(u8 *)(((u8 *)v5) + 0x10) = t5;
    return t5;
}

extern "C" s32 func_ov087_0217bfe4(s32 arg0, s32 arg1)
{
    s32 r4;
    s32 r5;
    s32 r6;
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 t0;
    s32 t1;
    v0 = ((s32 (*)(...))func_ov015_02130ae8)(arg1, arg1);
    r4 = arg1;
    r5 = arg0;
    r6 = v0;
    arg1 = *(s32 *)(((u8 *)&data_020c4920) + 0x4C);
    if ((arg1 >= 0 && (v1 = func_ov015_02131854(r4, arg1), v1 == 0))) {
        v2 = func_02080b90(r6);
        t0 = (*(u16 *)(((u8 *)((r5 + 0x48) + 0x11800)) + (v2 << 1)) + 1);
        *(u16 *)(((u8 *)((r5 + 0x48) + 0x11800)) + (v2 << 1)) = t0;
    } else {
        if ((*(u8 *)(((u8 *)&data_020c4920) + 0x5D) & 8) != 0) {
            arg0 = 1;
        } else {
            arg0 = 0;
        }
        if (arg0 != 0) {
            v3 = func_02080b90(r6);
            t1 = (*(u16 *)(((u8 *)((r5 + 0x48) + 0x11800)) + (v3 << 1)) + 1);
            *(u16 *)(((u8 *)((r5 + 0x48) + 0x11800)) + (v3 << 1)) = t1;
        }
    }
    func_ov015_02142e74((u8 *)((u8 *)&data_020c4920), 0);
    v5 = func_01ff8ca4(r5, r4, 1, 1, 0, 0);
    return v5;
}

extern "C" s32 func_ov087_0217c098(s32 arg0, u8 *arg1)
{
    s32 r4;
    s32 v1;
    r4 = (s32)arg1;
    arg1 = (u8 *)*(s32 *)(arg1 + 0xE8);
    if ((s32)arg1 != 0) {
        *(u8 *)(arg1 + 0x1C) = 2;
        *(u16 *)(arg1 + 0x12) = 0x1E;
        *(u16 *)(arg1 + 0x14) = 0;
    }
    _ZN11MatchEngine13func_02063550EP11MatchPlayertihi(arg0, r4, 0x1E, 0, 0, 1);
    v1 = func_01ff9490(arg0, r4, 0);
    return v1;
}

extern "C" void func_ov087_0217c108(s32 arg0, u8 *arg1)
{
    s32 local[2];
    u8 *r4;
    s32 r5;
    s32 r6;
    s32 v1;
    s32 v2;
    s32 v5;
    s32 v8;
    s32 v11;
    s32 v12;
    u8 t0;
    s8 t1;
    s32 t2;
    s32 t3;
    s32 t4;
    r5 = (s32)arg1;
    arg1 = (u8 *)*(s32 *)(arg1 + 0xE8);
    r6 = arg0;
    r4 = (u8 *)0;
    if ((s32)arg1 != 0) {
        *(u8 *)(arg1 + 0x1C) = 2;
        *(u16 *)(arg1 + 0x12) = 0x1E;
        *(u16 *)(arg1 + 0x14) = (u16)r4;
    }
    _ZN11MatchEngine13func_02063550EP11MatchPlayertihi(r6, r5, 0x1E, 0, 0, 1);
    t0 = *(u8 *)(((u8 *)&data_020c4920) + 0x56);
    v1 = func_ov015_02140da4(r6, t0);
    if (v1 != 0) {
        v2 = func_ov015_02143664(r6);
        r4 = (u8 *)v2;
    }
    if (((s32)r4 != 0 && *(s16 *)(r4 + 0x8) == 0x1F6)) {
        _ZN11MatchEngine13func_0206bff4Ei(r6, 6);
        _ZN11MatchEngine13func_0206c004Eh(r6, 0xE);
        v5 = func_ov015_02143548(r6, (s32)r4, 0, 0);
        r4 = (u8 *)v5;
    } else {
        if (((s32)r4 != 0 && (arg0 = *(u8 *)(r4 + 0xE), (arg0 == 2 || arg0 == 3)))) {
            _ZN11MatchEngine13func_0206bff4Ei(r6, 6);
            _ZN11MatchEngine13func_0206c004Eh(r6, 9);
            v8 = func_ov015_02143548(r6, (s32)r4, 0, 0);
            r4 = (u8 *)v8;
        } else {
            func_01ff9490(r6, r5, 0);
        }
    }
    if ((s32)r4 == 0)
        return;
    t1 = *(s8 *)(r4 + 0xC);
    func_ov015_02130ae8(t1);
    v11 = func_02083e34();
    v12 = func_ov015_0213fde4(r6, (s32)((u8 *)&data_020c4920), v11, 0x14, (s32)((u8 *)local));
    if (v12 == 0)
        return;
    t2 = *(s32 *)(((u8 *)local));
    *(s32 *)(r4) = t2;
    t3 = *(s32 *)(((u8 *)local) + 0x4);
    *(s32 *)(r4 + 0x4) = t3;
    t4 = (*(u8 *)(r4 + 0x10) | 0x10);
    *(u8 *)(r4 + 0x10) = t4;
    return;
}

extern "C" void func_ov087_0217c274(s32 arg0, s32 arg1)
{
    _ZN11MatchEngine13func_02078498Ev(arg0, arg1);
    func_ov087_0217c2a8((MatchEngine *)arg0, 0, arg1);
    func_ov087_0217c2a8((MatchEngine *)arg0, 1, arg1);
}

// (func_ov087_0217d0ac for each of the team's players; with func_ov015_02131bd0(team), team not
// other and flag 4 of the team's unk_117f0, one of its func_02078f8c players, picked at random
// by the count of other's, also goes to its func_02078520 point (func_020784ec))
extern "C" void func_ov087_0217c2a8(MatchEngine *engine, int team, int other)
{
    int pick = 0;
    BOOL active = FALSE;
    MatchPlayer *player;
    int count;
    int n;
    int i;

    if (func_ov015_02131bd0(team) && team != other && (engine->unk_117f0[team] & 4)) {
        active = TRUE;
    }
    if (active) {
        count = 0;
        for (i = 0; i < 11; i++) {
            player = engine->func_02079e90(other, i);
            if (player != NULL && engine->func_02078f8c(player)) {
                count++;
            }
        }
        pick = 0;
        if (count > 0) {
            pick = Random_RandA(count);
        }
    }
    n = 0;
    for (i = 0; i < 11; i++) {
        player = engine->func_02079e90(team, i);
        if (player == NULL) {
            continue;
        }
        func_ov087_0217d0ac((s32)engine, (u8 *)player, 1);
        if (!active || !engine->func_02078f8c(player)) {
            continue;
        }
        if (pick == n) {
            u8 *record = func_ov087_021816dc(engine, player);
            MatchPoint *point = engine->func_02078520(func_02080b90(player), record);

            engine->func_020784ec(player, point->x, point->y);
        }
        n++;
    }
}

extern "C" void func_ov087_0217c3e8(u8 *arg0)
{
    s32 i = 0;
    s32 z = i;
    ((s32 (*)(...))func_ov015_02130ae8)(i);
    do {
        u8 *m = (u8 *)((s32 (*)(...))_ZN11MatchEngine13func_02079d2cEi)(arg0, i);
        if (m != 0) {
            u8 *q;
            ((s32 (*)(...))func_ov087_0217c634)(arg0, m);
            q = (u8 *)((s32 (*)(...))_ZN11MatchEngine13func_020787e8EP11MatchPlayer)(arg0, m);
            if (*(volatile s16 *)(*(u8 **)(m + 0xEC) + 0x20) > 0)
                (*(volatile s16 *)(*(u8 **)(m + 0xEC) + 0x20))--;
            else if (*(u16 *)(q + 0x10) & 8)
                ((s32 (*)(...))func_ov087_0217d0ac)(arg0, m, z);
        }
        i++;
    } while (i < 0x16);
    ((s32 (*)(...))_ZN15DistanceTable3213func_02062178Ev)(*(s32 *)(arg0 + 0x117BC));
    ((s32 (*)(...))_ZN11MatchEngine13func_020630d8Ev)(arg0);
}

extern "C" s32 func_ov087_0217c488(s32 arg0)
{
    s32 r1;
    s32 r4;
    s32 v0;
    s32 v1;
    s32 v3;
    s32 t0;
    v0 = _ZN11MatchEngine13func_0206bfa8Ev((u8 *)((u8 *)&data_020e88a0));
    if (v0 != 0)
        return v0;
    r4 = 0;
    do {
        v1 = _ZN11MatchEngine13func_02079d2cEi(arg0, r4);
        r1 = v1;
        if (r1 != 0) {
            func_ov087_0217c860((MatchEngine *)arg0, (MatchPlayer *)r1);
        }
        r4 = (r4 + 1);
    } while (r4 < 0x16);
    t0 = *(s32 *)(((u8 *)(arg0 + 0x11000)) + 0x7BC);
    v3 = _ZN15DistanceTable3213func_02062178Ev(t0);
    return v3;
}

extern "C" void func_ov087_0217c4e0(void)
{
}

extern "C" void func_ov087_0217c4e4(s32 arg0)
{
    s32 v0 = _ZN11MatchEngine13func_0206bfecEv(arg0);
    if (v0 != 0)
        return;
    s32 v1 = _ZN11MatchEngine13func_0206bfa8Ev(arg0);
    if (v1 != 0)
        return;
    s32 v2 = (s32)func_ov015_02130ae8(*(s32 *)((u8 *)&data_020c4920 + 0x48));
    if (v2 == 0)
        return;
    s32 v3 = func_ov015_021319b0((MatchPlayer *)v2);
    s32 v4 = _ZN11MatchEngine13func_0206b4ccEi(arg0, v3);
    *(s32 *)(((u8 *)v4)) = (*(s32 *)(((u8 *)v4)) + 1);
}

extern "C" s32 func_ov087_0217c540(s32 arg0)
{
    s32 r1;
    s32 r4;
    s32 r5;
    s32 r6;
    s32 r7;
    u8 *r8;
    s32 r9;
    s32 r10;
    s32 r11;
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    r9 = 0;
    r10 = arg0;
    do {
        r4 = 0;
        r5 = -1;
        r6 = 0x19;
        r7 = 0;
        r11 = 10;
        v0 = _ZN11MatchEngine13func_02079d2cEi(r10, r9);
        arg0 = v0;
        r8 = (u8 *)v0;
        if (((s32)r8 != 0 && (arg0 = *(u16 *)(*(u8 * *)(r8 + 0xEC) + 0x1C), arg0 == 0x12))) {
            v1 = _ZN11MatchEngine13func_02062ca4EP11MatchPlayer(r10, (s32)r8);
            arg0 = v1;
            if (arg0 == 0) {
                v2 = func_020847b0((MatchPlayer *)r8);
                arg0 = r10;
                r1 = (s32)r8;
                if (v2 != 0) {
                    v3 = _ZN11MatchEngine13func_0206f354EP11MatchPlayer(arg0, r1);
                    if (v3 == 0) {
                        v4 = _ZN11MatchEngine13func_02065414EP11MatchPlayer(r10, (s32)r8);
                        arg0 = v4;
                    } else {
                        v5 = _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i(r10, (s32)r8, r6, r5, r7, r7, r7);
                        arg0 = v5;
                    }
                } else {
                    v6 = _ZN11MatchEngine13func_0206f354EP11MatchPlayer(arg0, r1);
                    if (v6 == 0) {
                        v7 = _ZN11MatchEngine13func_02065414EP11MatchPlayer(r10, (s32)r8);
                        arg0 = v7;
                    } else {
                        v8 = _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i(r10, (s32)r8, r11, r5, r4, r4, r4);
                        arg0 = v8;
                    }
                }
            }
        }
        r9 = (r9 + 1);
    } while (r9 < 0x16);
    return arg0;
}

// (a player's move each frame: its next action starts where it stands; when it is the one
// unk_118a0 names, func_ov015_0213ffc4 for unk_117dc if it holds the ball (not func_02080b38),
// func_ov015_02140fa4 otherwise; then, unless the info has flag 2 and nothing is going on,
// func_01fff1f4 and, without func_02080b38, the move by its state: none (func_02063e7c or
// func_02063ec8, then its sprite), a kick (flag 8: func_02063c14) or func_02065178; with the
// body's flag 2, state 0x2f is set when func_0206371c does nothing)
// (nonmatching: the sprite call loads the body into r1 and the frame before the direction; the ROM loads the body into r0 and the direction first)
#ifdef NONMATCHING
extern "C" void func_ov087_0217c634(MatchEngine *engine, MatchPlayer *player)
{
    MatchPlayerInfo *info;
    MatchAction *action;

    info = engine->func_020787e8(player);
    func_ov015_02130ae8(data_020c4920.unk_48);
    action = engine->func_02080288(player);
    player->state->unk_14 = 0;
    ((MatchPoint *)action)->x = player->body->pos.x;
    ((MatchPoint *)action)->y = player->body->pos.y;
    if (engine->unk_118a0 == player->unk_f4) {
        if (engine->unk_118a0 == data_020c4920.unk_48 && !func_02080b38(player)) {
            s8 r = engine->func_0206bfa8();
            BOOL f2 = engine->unk_118a2 ? 1 : 0;
            BOOL f3 = engine->unk_118a3 ? 1 : 0;
            func_ov015_0213ffc4(engine, engine->unk_117dc.x, engine->unk_117dc.y, engine->unk_118a1,
                r, f2, f3, 0);
        } else {
            func_ov015_02140fa4(engine);
        }
    }
    if (!(info->unk_12 & 2) && engine->func_0206bfa8() && !func_01ff9684(engine) && engine->unk_11899 == 0) {
        return;
    }
    func_01fff1f4(engine, player);
    if (func_02080b38(player)) {
        return;
    }
    if (player->state->unk_1c == 0) {
        if (!func_020847b0(player)) {
            engine->func_02063e7c(player);
        } else {
            engine->func_02063ec8(player);
        }
        func_ov015_0213a75c(g3DFieldSprite, player, player->body->unk_1d, player->body->unk_1a, 0);
        return;
    }
    if (((player->body->unk_16 & 8) ? TRUE : FALSE)) {
        engine->func_02063c14(player);
    } else {
        engine->func_02065178(player);
    }
    if (!((player->body->unk_16 & 2) ? TRUE : FALSE)) {
        return;
    }
    if (!engine->func_0206371c(player, &data_020c4920, FALSE)) {
        player->state->unk_2f = 1;
    }
}
#else
extern "C" asm void func_ov087_0217c634(MatchEngine *engine, MatchPlayer *player)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x10
    mov r6, #0
    mov r10, r0
    mov r9, r1
    mov r11, #1
    mov r5, r6
    bl _ZN11MatchEngine13func_020787e8EP11MatchPlayer
    ldr r4, =data_020c4920
    mov r7, r0
    ldr r0, [r4, #0x48]
    bl func_ov015_02130ae8
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_02080288EP11MatchPlayer
    ldr r1, [r9, #0xec]
    mov r8, r6
    str r8, [r1, #0x14]
    ldr r2, [r9, #0xe8]
    add r1, r10, #0x11800
    ldr r2, [r2]
    str r2, [r0]
    ldr r2, [r9, #0xe8]
    ldr r2, [r2, #4]
    str r2, [r0, #4]
    ldrsb r1, [r1, #0xa0]
    ldrsh r0, [r9, #0xf4]
    cmp r1, r0
    bne @L_0217c724
    ldr r0, [r4, #0x48]
    cmp r1, r0
    bne @L_0217c71c
    mov r0, r9
    bl func_02080b38
    cmp r0, #0
    bne @L_0217c71c
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bfa8Ev
    add r1, r10, #0x11000
    ldrb r1, [r1, #0x8a2]
    cmp r1, #0
    add r1, r10, #0x11000
    ldrb r1, [r1, #0x8a3]
    movne r8, r11
    cmp r1, #0
    movne r1, #1
    stmia sp, {r0, r8}
    moveq r1, #0
    str r1, [sp, #8]
    str r6, [sp, #0xc]
    add r1, r10, #0x11800
    add r0, r10, #0x11000
    ldrsb r3, [r1, #0xa1]
    ldr r1, [r0, #0x7dc]
    ldr r2, [r0, #0x7e0]
    mov r0, r10
    bl func_ov015_0213ffc4
    b @L_0217c724
@L_0217c71c:
    mov r0, r10
    bl func_ov015_02140fa4
@L_0217c724:
    ldrh r0, [r7, #0x12]
    tst r0, #2
    bne @L_0217c764
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bfa8Ev
    cmp r0, #0
    beq @L_0217c764
    mov r0, r10
    bl func_01ff9684
    cmp r0, #0
    bne @L_0217c764
    add r0, r10, #0x11000
    ldrb r0, [r0, #0x899]
    cmp r0, #0
    addeq sp, sp, #0x10
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217c764:
    mov r0, r10
    mov r1, r9
    bl func_01fff1f4
    mov r0, r9
    bl func_02080b38
    cmp r0, #0
    addne sp, sp, #0x10
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [r9, #0xec]
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    bne @L_0217c7e0
    mov r0, r9
    bl func_020847b0
    cmp r0, #0
    mov r0, r10
    mov r1, r9
    bne @L_0217c7b4
    bl _ZN11MatchEngine13func_02063e7cEP11MatchPlayer
    b @L_0217c7b8
@L_0217c7b4:
    bl _ZN11MatchEngine13func_02063ec8EP11MatchPlayer
@L_0217c7b8:
    ldr r0, [r9, #0xe8]
    mov r1, r9
    ldrb r3, [r0, #0x1a]
    ldrb r2, [r0, #0x1d]
    ldr r0, =g3DFieldSprite
    str r5, [sp]
    ldr r0, [r0]
    bl func_ov015_0213a75c
    add sp, sp, #0x10
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0217c7e0:
    ldr r0, [r9, #0xe8]
    mov r1, r9
    ldrh r0, [r0, #0x16]
    tst r0, #8
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    mov r0, r10
    beq @L_0217c80c
    bl _ZN11MatchEngine13func_02063c14EP11MatchPlayer
    b @L_0217c810
@L_0217c80c:
    bl _ZN11MatchEngine13func_02065178EP11MatchPlayer
@L_0217c810:
    ldr r0, [r9, #0xe8]
    ldrh r0, [r0, #0x16]
    tst r0, #2
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    addeq sp, sp, #0x10
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r2, =data_020c4920
    mov r0, r10
    mov r1, r9
    mov r3, #0
    bl _ZN11MatchEngine13func_0206371cEP11MatchPlayerP9MatchBalli
    cmp r0, #0
    ldreq r0, [r9, #0xec]
    streqb r11, [r0, #0x2f]
    add sp, sp, #0x10
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (unless func_020847b0(player): func_ov087_0217c93c for player and each player
// func_020632b4 finds near it, in the order func_ov087_02179f54 picks; with a
// func_ov015_02131854 pair or func_02080b38(player) only)
extern "C" void func_ov087_0217c860(MatchEngine *engine, MatchPlayer *player)
{
    int i;
    MatchPlayer *other;
    BOOL rel;
    s32 distance;
    MatchPlayer *second;

    if (func_020847b0(player)) {
        return;
    }
    for (i = 0; i < 22; i++) {
        other = engine->func_02079d2c(i);
        if (other == NULL) {
            continue;
        }
        if (!engine->func_020632b4(player, other, &distance)) {
            continue;
        }
        rel = func_ov015_02131854(player->unk_f4, other->unk_f4);
        if (!func_02080b38(player) && !rel && func_020847b0(other)) {
            continue;
        }
        if (func_ov087_02179f54(engine, other, player, 1)) {
            second = other;
            other = player;
        } else {
            second = player;
        }
        func_ov087_0217c93c(engine, other, second, rel);
    }
}

// (puts a 0xC800 from b, turned around it from where their next actions point (func_02080288):
// by 0x1000 (0x400 when b's way and a's run differ by more than 0x5000, 0x800 without close)
// toward the side func_020791cc gives; within 0xD000 of where a goes (func_02063480) it stays
// in line when b stands where it is heading (func_ov087_02177a10) or does not move; with close a
// with func_02084870 counts unk_84 (func_0206bf2c once it stops), and a moving a facing b's
// place takes it (func_ov087_02174d98); without, a counts unk_84 up to unk_85)
// (nonmatching: the non-close branch reuses unk_84 + 1 where the ROM loads unk_84 again before the increment (69 words))
#ifdef NONMATCHING
extern "C" void func_ov087_0217c93c(MatchEngine *engine, MatchPlayer *a, MatchPlayer *b, BOOL close)
{
    MatchAction *na;
    MatchAction *nb;
    u16 angle;
    fx32 dx;
    fx32 dy;
    u16 dir;
    int step;
    int target;
    fx32 dist;
    BOOL take;
    fx32 pos[2];
    MatchPoint q;

    na = engine->func_02080288(a);
    nb = engine->func_02080288(b);
    take = FALSE;
    angle = FX_Atan2Idx(((MatchPoint *)na)->y - ((MatchPoint *)nb)->y, ((MatchPoint *)na)->x - ((MatchPoint *)nb)->x);
    dx = FX_Mul(engine->func_0207a3e8(b), FX_CosIdx(b->body->direction >> 4));
    dy = FX_Mul(engine->func_0207a3e8(b), FX_SinIdx(b->body->direction >> 4));
    dx -= FX_Mul(engine->func_0207a3e8(a), FX_CosIdx(a->body->direction >> 4));
    dy -= FX_Mul(engine->func_0207a3e8(a), FX_SinIdx(a->body->direction >> 4));
    if (dx == 0 || dy == 0) {
        dir = angle;
    } else {
        dir = FX_Atan2Idx(dy, dx);
    }
    step = 0x1000;
    if (!func_020842b0(angle, dir, 0x5000)) {
        step = 0x400;
    }
    if (!close) {
        step = 0x800;
    }
    if (engine->func_020791cc(dir, angle)) {
        target = (u16)(angle + step);
    } else {
        target = (u16)(angle - step + 0x10000);
    }
    if (engine->func_02063480(a, pos)) {
        dist = func_01fff15c(engine, (MatchPoint *)pos, (MatchPoint *)b->body);
        if (!func_ov087_02177a10(engine, b, engine->func_020787e8(b), &q)) {
            func_020841d8(&q);
        }
        if (dist < 0xD000) {
            if (close) {
                if (func_02084870(a)) {
                    a->state->unk_84++;
                    if (!func_02084870(a)) {
                        engine->func_0206bf2c(a);
                    }
                } else if (engine->func_0207a3e8(b) > 0 && !func_020842b0(angle, dir, 0x4000)) {
                    target = angle;
                } else if (q.x == b->body->pos.x && q.y == b->body->pos.y && engine->func_0207a3e8(a) > 0) {
                    take = TRUE;
                    target = angle;
                }
            } else {
                if (func_02084870(a) && a->state->unk_84 + 1 < a->state->unk_85) {
                    a->state->unk_84++;
                } else if (engine->func_0207a3e8(b) <= 0) {
                    target = angle;
                } else if (q.x == b->body->pos.x && q.y == b->body->pos.y) {
                    target = angle;
                }
            }
        }
    }
    a->body->pos.x = b->body->pos.x + FX_Mul(FX_CosIdx((u16)target >> 4), 0xC800);
    a->body->pos.y = b->body->pos.y + FX_Mul(FX_SinIdx((u16)target >> 4), 0xC800);
    if (take) {
        func_ov087_02174d98(engine, a);
    }
}
#else
extern "C" asm void func_ov087_0217c93c(MatchEngine *engine, MatchPlayer *a, MatchPlayer *b, BOOL close)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x14
    mov r10, r0
    mov r8, r2
    mov r9, r1
    mov r7, r3
    bl _ZN11MatchEngine13func_02080288EP11MatchPlayer
    mov r5, r0
    mov r0, r10
    mov r1, r8
    bl _ZN11MatchEngine13func_02080288EP11MatchPlayer
    ldmia r5, {r2, r4}
    ldmia r0, {r1, r3}
    sub r1, r2, r1
    mov r2, #0
    sub r0, r4, r3
    str r2, [sp]
    bl FX_Atan2Idx
    ldr r1, [r8, #0xe8]
    mov r6, r0
    ldrh r1, [r1, #0x18]
    mov r0, r10
    mov r1, r1, asr #4
    mov r1, r1, lsl #1
    add r1, r1, #1
    mov r2, r1, lsl #1
    ldr r1, =FX_SinCosTable_
    ldrsh r4, [r1, r2]
    mov r1, r8
    bl _ZN11MatchEngine13func_0207a3e8EP11MatchPlayer
    smull r2, r1, r0, r4
    adds r2, r2, #0x800
    adc r0, r1, #0
    mov r5, r2, lsr #0xc
    ldr r1, [r8, #0xe8]
    orr r5, r5, r0, lsl #20
    ldrh r2, [r1, #0x18]
    mov r0, r10
    mov r1, r8
    mov r2, r2, asr #4
    mov r3, r2, lsl #2
    ldr r2, =FX_SinCosTable_
    ldrsh r4, [r2, r3]
    bl _ZN11MatchEngine13func_0207a3e8EP11MatchPlayer
    smull r2, r1, r0, r4
    adds r2, r2, #0x800
    adc r0, r1, #0
    mov r4, r2, lsr #0xc
    ldr r1, [r9, #0xe8]
    orr r4, r4, r0, lsl #20
    ldrh r2, [r1, #0x18]
    mov r0, r10
    mov r1, r9
    mov r2, r2, asr #4
    mov r2, r2, lsl #1
    add r2, r2, #1
    mov r3, r2, lsl #1
    ldr r2, =FX_SinCosTable_
    ldrsh r11, [r2, r3]
    bl _ZN11MatchEngine13func_0207a3e8EP11MatchPlayer
    smull r2, r1, r0, r11
    adds r2, r2, #0x800
    adc r0, r1, #0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #20
    sub r5, r5, r1
    ldr r1, [r9, #0xe8]
    mov r0, r10
    ldrh r2, [r1, #0x18]
    mov r1, r9
    mov r2, r2, asr #4
    mov r3, r2, lsl #2
    ldr r2, =FX_SinCosTable_
    ldrsh r11, [r2, r3]
    bl _ZN11MatchEngine13func_0207a3e8EP11MatchPlayer
    smull r2, r1, r0, r11
    adds r2, r2, #0x800
    adc r0, r1, #0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #20
    sub r0, r4, r1
    cmp r5, #0
    cmpne r0, #0
    moveq r4, r6
    beq @L_0217ca9c
    mov r1, r5
    bl FX_Atan2Idx
    mov r4, r0
@L_0217ca9c:
    mov r0, r6
    mov r1, r4
    mov r2, #0x5000
    mov r5, #0x1000
    bl func_020842b0
    cmp r0, #0
    moveq r5, #0x400
    cmp r7, #0
    moveq r5, #0x800
    mov r0, r10
    mov r1, r4
    mov r2, r6
    bl _ZN11MatchEngine13func_020791ccEii
    cmp r0, #0
    addne r0, r6, r5
    subeq r0, r6, r5
    addeq r0, r0, #0x10000
    mov r0, r0, lsl #0x10
    add r11, sp, #0xc
    mov r5, r0, lsr #0x10
    mov r0, r10
    mov r1, r9
    mov r2, r11
    bl _ZN11MatchEngine13func_02063480EP11MatchPlayerPl
    cmp r0, #0
    beq @L_0217cc6c
    ldr r2, [r8, #0xe8]
    mov r0, r10
    mov r1, r11
    bl func_01fff15c
    mov r11, r0
    mov r0, r10
    mov r1, r8
    bl _ZN11MatchEngine13func_020787e8EP11MatchPlayer
    mov r2, r0
    mov r0, r10
    mov r1, r8
    add r3, sp, #4
    bl func_ov087_02177a10
    cmp r0, #0
    bne @L_0217cb48
    add r0, sp, #4
    bl func_020841d8
@L_0217cb48:
    cmp r11, #0xd000
    bge @L_0217cc6c
    cmp r7, #0
    mov r0, r9
    beq @L_0217cc08
    bl func_02084870
    cmp r0, #0
    beq @L_0217cb98
    ldr r2, [r9, #0xec]
    mov r0, r9
    ldrb r1, [r2, #0x84]
    add r1, r1, #1
    strb r1, [r2, #0x84]
    bl func_02084870
    cmp r0, #0
    bne @L_0217cc6c
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0206bf2cEP11MatchPlayer
    b @L_0217cc6c
@L_0217cb98:
    mov r0, r10
    mov r1, r8
    bl _ZN11MatchEngine13func_0207a3e8EP11MatchPlayer
    cmp r0, #0
    ble @L_0217cbc8
    mov r0, r6
    mov r1, r4
    mov r2, #0x4000
    bl func_020842b0
    cmp r0, #0
    moveq r5, r6
    beq @L_0217cc6c
@L_0217cbc8:
    ldr r2, [r8, #0xe8]
    ldr r1, [sp, #4]
    ldr r0, [r2]
    cmp r1, r0
    ldreq r1, [sp, #8]
    ldreq r0, [r2, #4]
    cmpeq r1, r0
    bne @L_0217cc6c
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0207a3e8EP11MatchPlayer
    cmp r0, #0
    movgt r0, #1
    movgt r5, r6
    strgt r0, [sp]
    b @L_0217cc6c
@L_0217cc08:
    bl func_02084870
    cmp r0, #0
    ldrne r2, [r9, #0xec]
    ldrneb r1, [r2, #0x84]
    ldrneb r0, [r2, #0x85]
    addne r1, r1, #1
    cmpne r1, r0
    ldrltb r0, [r2, #0x84]
    addlt r0, r0, #1
    strltb r0, [r2, #0x84]
    blt @L_0217cc6c
    mov r0, r10
    mov r1, r8
    bl _ZN11MatchEngine13func_0207a3e8EP11MatchPlayer
    cmp r0, #0
    movle r5, r6
    ble @L_0217cc6c
    ldr r2, [r8, #0xe8]
    ldr r1, [sp, #4]
    ldr r0, [r2]
    cmp r1, r0
    ldreq r1, [sp, #8]
    ldreq r0, [r2, #4]
    cmpeq r1, r0
    moveq r5, r6
@L_0217cc6c:
    mov r0, r5, lsl #0x10
    mov r0, r0, lsr #0x10
    mov r0, r0, asr #4
    mov r1, r0, lsl #1
    add r0, r1, #1
    ldr r3, =FX_SinCosTable_
    mov r0, r0, lsl #1
    ldrsh r4, [r3, r0]
    mov r2, #0xc800
    mov r1, r1, lsl #1
    umull r5, r0, r4, r2
    ldrsh r3, [r3, r1]
    mov r4, r4, asr #0x1f
    adds r7, r5, #0x800
    mla r0, r4, r2, r0
    umull r5, r4, r3, r2
    adc r6, r0, #0
    mov r3, r3, asr #0x1f
    mov r0, r7, lsr #0xc
    mla r4, r3, r2, r4
    adds r5, r5, #0x800
    ldr r1, [r8, #0xe8]
    adc r2, r4, #0
    ldr r4, [r1]
    orr r0, r0, r6, lsl #20
    mov r3, r5, lsr #0xc
    ldr r1, [r9, #0xe8]
    add r0, r4, r0
    str r0, [r1]
    ldr r0, [r8, #0xe8]
    orr r3, r3, r2, lsl #20
    ldr r1, [r0, #4]
    ldr r0, [r9, #0xe8]
    add r1, r1, r3
    str r1, [r0, #4]
    ldr r0, [sp]
    cmp r0, #0
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    mov r1, r9
    bl func_ov087_02174d98
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

extern "C" void func_ov087_0217cd20(u8 *arg0, s32 arg1, s32 arg2)
{
    (arg0 + arg1 * 6)[arg2 + 0x118BE] = 0;
}

// (draws each team's unk_117f0 flags at random (in 100): 1 in 20 (40 with func_0206bfa8 7, 20
// more when the other team is not behind by 3 but by less than 2), 2 in 20, 4 in 20 (40 when the
// other team leads by 3: func_0206e1d4 2), 8 in 10, 0x10 or 0x20 in 20; none in some modes)
#pragma push
#pragma optimization_level 2
extern "C" void func_ov087_0217cd3c(MatchEngine *engine)
{
    u32 chance1 = 20;
    u32 chance4 = chance1;
    u32 range = 100;
    int team;
    int other;
    int i;
    u32 r;

    engine->unk_117f0[0] = 0;
    engine->unk_117f0[1] = 0;
    if (func_ov015_0213178c() && gGameState.unk_000[0x1b] == 0) {
        return;
    }
    if (func_ov015_021317c8()) {
        return;
    }
    if (gGameState.unk_000[0x1b] != 0 && !func_ov015_02131bd0(0) && !func_ov015_02131bd0(1)) {
        return;
    }
    if (engine->func_0206bfa8() == 7) {
        chance1 += 20;
    }
    team = func_ov015_021319bc();
    other = (team == 0) ? 1 : 0;
    if (func_ov015_02131bd0(other)) {
        if (func_020841c8(other) >= func_020841c8(team) + 3) {
            engine->func_0206e1d4(other, 2);
            chance4 += 20;
        } else if (func_020841c8(other) + 2 >= func_020841c8(team)) {
            engine->func_0206e1d4(other, 1);
            chance1 += 20;
        } else {
            engine->func_0206e1d4(other, 0);
        }
    }
    for (i = 0; i < 2; i++) {
        if (!func_ov015_02131bd0(i)) {
            continue;
        }
        if (Random_RandB(range) < chance1) {
            engine->unk_117f0[i] |= 1;
        }
        if (Random_RandB(range) < 20) {
            engine->unk_117f0[i] |= 2;
        }
        if (Random_RandB(range) < chance4) {
            engine->unk_117f0[i] |= 4;
        }
        if (Random_RandB(range) < 10) {
            engine->unk_117f0[i] |= 8;
        }
        r = Random_RandB(range);
        if (r < 20) {
            if (r & 1) {
                engine->unk_117f0[i] |= 0x10;
            } else {
                engine->unk_117f0[i] |= 0x20;
            }
        }
    }
}
#pragma pop

// (the index of the player of index's team nearest (x, y), with flag 8, other than exclude (when
// not negative) and not ruled out by func_02079f98 (flags, the player of index) when flags is
// set; its distance in *dist when one is found and dist is not NULL; -1 without one)
extern "C" int func_ov087_0217cf1c(MatchEngine *engine, int index, fx32 x, fx32 y, int *dist, int flags, int exclude)
{
    fx32 best = 0x7FFFFFFF;
    int found = -1;
    MatchPlayer *self;
    int team;
    MatchPlayer *player;
    fx32 dx;
    fx32 dy;
    fx32 d;
    int i;

    self = func_ov015_02130ae8(index);
    team = func_ov015_021319b0(self);
    for (i = 0; i < 11; i++) {
        player = engine->func_02079e90(team, i);
        if (player == NULL) {
            continue;
        }
        if (!MatchPlayer_HasFlag(player, 8)) {
            continue;
        }
        if (exclude >= 0 && player->unk_f4 == exclude) {
            continue;
        }
        if (flags != 0 && engine->func_02079f98(player, flags, self)) {
            continue;
        }
        dx = MATH_ABS(x - player->body->pos.x);
        dy = MATH_ABS(y - player->body->pos.y);
        if (dx > best || dy > best) {
            continue;
        }
        d = func_01fff184(engine, dx, dy);
        if (best > d) {
            best = d;
            found = player->unk_f4;
        }
    }
    if (found >= 0 && dist != NULL) {
        *dist = best;
    }
    return found;
}

// (func_ov087_0217cf1c for the first player of the team of the player with that index; -1
// without one)
extern "C" int func_ov087_0217d034(MatchEngine *engine, int index, fx32 x, fx32 y, int *out, int n, int index2)
{
    MatchPlayer *player = engine->func_02079e90(func_02083e54(func_ov015_02130ae8(index)), 0);

    if (player != NULL) {
        return func_ov087_0217cf1c(engine, player->unk_f4, x, y, out, n, index2);
    }
    return -1;
}

extern "C" void func_ov087_0217d0ac(s32 arg0, u8 *arg1, s32 arg2)
{
    u8 *r4;
    s32 r5;
    u8 *r6;
    s32 v0;
    s32 v2;
    s32 t0;
    v0 = _ZN11MatchEngine13func_020787e8EP11MatchPlayer(arg0, (s32)arg1, arg2);
    t0 = *(s32 *)((u8 *)&data_020c4920 + 0x48);
    ((s32 (*)(...))func_ov015_02130ae8)(t0, (s32)&data_020c4920);
    r4 = arg1;
    r5 = arg0;
    r6 = (u8 *)v0;
    if ((arg2 != 0 && (*(u16 *)(r6 + 0x12) & 2) == 0)) {
        v2 = func_02084870((s32)r4);
        if ((v2 == 0 && *(u16 *)(*(u8 * *)(r4 + 0xEC) + 0x1C) != 2)) {
            _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i(r5, (s32)r4, 2, (2 - 3), 0, 0, 0);
        }
    }
    if ((s32)r4 == 0)
        return;
    arg1 = (u8 *)*(s32 *)(r4 + 0xEC);
    if (*(u8 *)(arg1 + 0x2F) == 0) {
        *(u8 *)(arg1 + 0x2F) = 1;
    }
    return;
}

extern "C" s32 func_ov087_0217d158(s32 arg0, s32 arg1)
{
    s32 v0;
    s32 v1;
    s32 v2;
    v0 = func_020847b0((MatchPlayer *)arg1);
    if (v0 != 0) {
        v1 = func_ov087_0217d18c(arg0, (u8 *)arg1);
        return v1;
    } else {
        v2 = func_ov087_0217da24(arg0, arg1);
        return v2;
    }
}

extern "C" s32 func_ov087_0217d18c(s32 arg0, u8 *arg1)
{
    s32 local[2];
    s32 r4;
    s32 r6;
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    v0 = func_02084870((s32)arg1, (s32)arg1);
    r6 = arg0;
    if (v0 != 0) {
        v1 = _ZN11MatchEngine13func_0206f354EP11MatchPlayer(r6, (s32)arg1);
        if (v1 == 0) {
            v2 = _ZN11MatchEngine13func_02065414EP11MatchPlayer(r6, (s32)arg1);
            return v2;
        } else {
            v3 = _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i(r6, (s32)arg1, 0x19, (0x19 - 0x1A), 0, 0, 0);
            return v3;
        }
    } else {
        if ((*(u16 *)(arg1 + 0xF0) & 0x40) != 0) {
            arg0 = 1;
        } else {
            arg0 = 0;
        }
        if (arg0 != 0) {
            v4 = _ZN11MatchEngine13func_02066768EP11MatchPlayer(r6, (s32)arg1);
            if (v4 != 0)
                return v4;
        }
        func_ov087_021769f8(r6, (s32)arg1, (s32)((u8 *)local), 3);
        v6 = _ZN11MatchEngine13func_0206f354EP11MatchPlayer(r6, (s32)arg1);
        r4 = (s32)((u8 *)local);
        if (v6 == 0) {
            v7 = _ZN11MatchEngine13func_02065414EP11MatchPlayer(r6, (s32)arg1);
            return v7;
        } else {
            v8 = _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i(r6, (s32)arg1, 0x18, (0x18 - 0x19), r4, 0, 0);
            return v8;
        }
    }
}

// (TRUE when a player func_02079f98 does not rule out (flags, self) is nearer pos than range)
extern "C" BOOL func_ov087_0217d29c(MatchEngine *engine, MatchPoint *pos, MatchPlayer *self, int flags, fx32 range)
{
    fx32 x = pos->x;
    fx32 y = pos->y;
    MatchPlayer *player;
    fx32 dx;
    fx32 dy;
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
        if (dx <= range && dy <= range && range > func_01fff184(engine, dx, dy)) {
            return TRUE;
        }
    }
    return FALSE;
}

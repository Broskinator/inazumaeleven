#include "match/MatchEngine.hpp"

extern "C" int func_ov015_0213192c(int a);
extern "C" u8 data_020caae0[];
extern "C" void func_02081740(u8 *data, int id);
extern "C" u8 data_020cacc8[];
extern "C" u8 data_020c4ab4[];
extern "C" int func_0209e020(void *a);
extern "C" u8 data_020cabf8[];
#include "match/Match.hpp"
#include "game/GameState.hpp"
#include "nitro/mi.h"
#include "match/MatchBallPhysics.hpp"
#include "match/MatchGeometry.hpp"
#include "system/GameHeap.hpp"
#include "match/MatchFile.hpp"
#include "nitro/std.h"
#include "game/TreasureBox.hpp"
#include "save/SaveManager.hpp"
#include "data/EntryPool.hpp"
#include "data/ConfigFile.hpp"
#include "nitro/math.h"
struct UnkRect_02068614 {
    fx32 v[4];
};

static inline void UnkRect_02068614_Set(UnkRect_02068614 *rect, const fx32 *src)
{
    rect->v[0] = src[0];
    rect->v[1] = src[1];
    rect->v[2] = src[2];
    rect->v[3] = src[3];
}


struct UnkLimits_0206e858 {
    s32 limits[2];
};

static inline BOOL MatchPlayerBody_HasFlag(MatchPlayer *player, u16 flag)
{
    return (player->body->unk_16 & flag) ? TRUE : FALSE;
}

// The ball as func_0206b050 keeps it (in the states func_0206a890 gives)
struct MatchBallSnapshot {
    VecFx32 pos;
    MatchPoint unk_18;
    fx32 height;
    fx32 unk_38;
    s16 unk_48;
    s16 unk_4c;
    u16 unk_52;
    u16 unk_54;
    u8 unk_5a;
    u8 unk_56;
    u8 unk_57;
    u8 unk_5b;
    u8 unk_58;
    u8 unk_59;
};

static inline void MatchBall_Save(MatchBallSnapshot *s, MatchBall *ball)
{
    s->pos.x = ball->pos.x;
    s->pos.y = ball->pos.y;
    s->pos.z = ball->pos.z;
    s->unk_18.x = ball->unk_18.x;
    s->unk_18.y = ball->unk_18.y;
    s->height = ball->height;
    s->unk_38 = ball->unk_38;
    s->unk_48 = ball->unk_48;
    s->unk_4c = ball->unk_4c;
    s->unk_52 = ball->unk_52;
    s->unk_54 = ball->unk_54;
    s->unk_5a = ball->unk_5a;
    s->unk_56 = ball->unk_56;
    s->unk_57 = ball->unk_57;
    s->unk_5b = ball->unk_5b;
    s->unk_58 = ball->unk_58;
    s->unk_59 = ball->unk_59;
}

// a product of 64-bit operands (the compiler multiplies all 64 bits)
static inline fx32 MatchMul64(fx64 a, fx64 b)
{
    return (fx32)((a * b + 0x800) >> FX32_SHIFT);
}

// a team as func_01ffca10 reads it
struct UnkTeam_01ffca10 {
    u8 unk_0[0x40];
    struct {
        u16 id;         // (the low 12 bits)
        u8 unk_2[6];
    } members[32];
};


// an entry of the file read by func_0206e50c
struct UnkEntry_0206e50c {
    u8 unk_0[0x1E];
    u16 unk_1e;     // (the entry's block in the second file, in 0x20-byte units)
};

extern "C" void func_0208f294(u8 *obj, s32 a, u16 b, u8 c, s32 d);
extern "C" void func_0208f300(u8 *obj, u8 a);
extern "C" int func_02083e24(int team);
extern "C" BOOL func_02083e54(MatchPlayer *player);
extern "C" fx32 *func_02083e7c(int side);     // (the side's area: x0, y0, x1, y1)
extern "C" fx32 *func_02083e94(int side);
extern "C" fx32 func_02083ec4(fx32 a, fx32 b, fx32 c, int which);
extern "C" int func_020840e0(int a, int b);
extern "C" u8 func_020841c8(int i);
extern "C" void func_020841d8(MatchPoint *point);
extern "C" BOOL func_020841e8(fx32 x, fx32 y, u16 angle, fx32 *segment);
extern "C" s32 func_02084428(u8 *area, s32 x, s32 y);
extern "C" BOOL func_020844dc(fx32 x, fx32 y, fx32 marginX, fx32 marginY);
extern "C" BOOL func_020845e0(u16 angle, u16 from, u16 to, BOOL inside, u8 edges);
extern "C" BOOL func_02084788(MatchPoint *point);
extern "C" void func_02084900(fx32 *x, fx32 *y, fx32 *rect, fx32 margin);
extern "C" void func_0208363c(fx32 *segment, fx32 length);
extern "C" int func_02081f28(u8 *data, int i);
extern "C" BOOL func_02081f50(u8 *data, int i);
extern "C" BOOL func_02081894(u8 *bits, int i);
extern "C" int func_020802a0(MatchPlayer *player);
extern "C" int func_02080328(u8 *entry, int i);
extern "C" BOOL func_02080368(u8 *team, int id);
extern "C" BOOL func_02080aa0(MatchPlayer *player);
extern "C" void func_02080b00(MatchPlayer *player, int value);
extern "C" void func_02080b1c(MatchPlayer *player, int value);
extern "C" BOOL func_02080b38(MatchPlayer *player);
extern "C" void func_02080b54(MatchPlayer *player, int action);
extern "C" int func_02080c6c(MatchPlayer *player);
extern "C" s32 func_0208130c(MatchPlayer *player, s32 a);
extern "C" s32 func_02081438(MatchPlayer *player);
extern "C" s32 func_02081484(MatchPlayer *player);
extern "C" s32 func_020814d0(MatchPlayer *player);
extern "C" s32 func_0208151c(MatchPlayer *player);
extern "C" s32 func_02081568(MatchPlayer *player);
extern "C" s32 func_020815b4(MatchPlayer *player);
extern "C" s32 func_02081600(MatchPlayer *player);
extern "C" void _ZN11MatchEngine13func_02080288EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207efd8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f07cEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f38cEP11MatchPlayerhi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f3b8EP11MatchPlayeri(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f3e0EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f7ccEP11MatchPlayerii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207ff44Eiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207fff0Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207af84Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078c70EiPtiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078f8cEP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078fa4EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207903cEP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02079d2cEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02079e90Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02079f98EP11MatchPlayeriS1_(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207a144EP11MatchPlayermS1_Ph(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207a350EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207a394EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207a510EP11MatchPlayerS1_(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207a534Em(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020787e8EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207620cEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020764ccEPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020764e4EPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02074424EP11MatchPlayeriiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020744d4EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02074a18EPsP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020739ccEi(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_0207076cERKm(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_020707e4Ev(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02070d64Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020705f8Eh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02070610Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02070644Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207065cEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207066cEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02070760Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f058Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f09cEP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f178EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f354EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206fbd0EP11MatchPlayerPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206fdbcEil(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206fe28Eil(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ffe0EP11MatchPlayerllll(void);     // (for the asm functions)
extern "C" void _ZN10MatchRules13func_0206ee34Ei(void);     // (for the asm functions)
extern "C" void _ZN10MatchRules13func_0206eea8Ev(void);     // (for the asm functions)
extern "C" void _ZN10MatchRules13func_0206eebcEv(void);     // (for the asm functions)
extern "C" void _ZN10MatchRules13func_0206eed0Ev(void);     // (for the asm functions)
extern "C" void _ZN10MatchRules13func_0206eee4Ev(void);     // (for the asm functions)
extern "C" void _ZN10MatchRules13func_0206ef20Ei(void);     // (for the asm functions)
extern "C" void _ZN10MatchRules13func_0206ef88Ev(void);     // (for the asm functions)
extern "C" void _ZN10MatchRules13func_0206ef9cEv(void);     // (for the asm functions)
extern "C" void _ZN10MatchRules13func_0206efb0Ei(void);     // (for the asm functions)
extern "C" void _ZN10MatchRules13func_0206efb8Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b3fcEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b4a8Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b4b8Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bfa0Eh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bfb4Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bff4Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206c644Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ceb4Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206d094Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206d114Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206d188Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206d358Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206d690Eh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206d9a0Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206de18Eit(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206de34Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206de54Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206dedcEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206deecEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206df08Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206df68Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206e100Eiiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206e1c4Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206e330Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206e3a8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206e50cEmPv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206707cEii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068548Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a9d0Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ace8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ad94Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b4b8Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b4ccEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bfa8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206c004Eh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206c018Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206c064Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206c0c0Em(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206c0d8Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206c110Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206c180Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206c23cEP12MatchSegmentllh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206c644Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206c80cEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206c834Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206cca4Eha(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206cd08EiPv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ce4cEt(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ce6cEt(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ce8cEh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206cec0Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206d094Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02063550EP11MatchPlayertihi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02063e4cEll(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206811cEPt(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020681d8EP10MatchPointilS1_(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068c28EiiPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068edcEP11MatchPlayeri(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020690a8Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02069110EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02069184EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02069394EP11MatchPlayerPhiihS1_(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a078EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a100EP11MatchPlayeri(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a3b8EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a494EP11MatchPlayerP10MatchPoint(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a720Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a748Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a774Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a77cEP10MatchState(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a7f0Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a890Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a8d8Eiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a93cEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine11GetTeamInfoEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a970Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a9a4Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206aa30Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206abfcEP10MatchState(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ac44Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ace8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206acfcEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ad68Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ad94Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b018EPvP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b1a0EP10MatchStateh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b274Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b390Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b3a4Eim(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b47cEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b4a8Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b4ccEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b89cEP11MatchPlayerP10MatchPoint(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b9c4EP9MatchBalll(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ba84EP11MatchPlayerPtiPiS3_Pa(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bf2cEP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bf98Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bfa8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bfb4Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bfecEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bff4Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206707cEii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02067f44EP11MatchPlayeri(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068028EP11MatchPlayerP10MatchPointil(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206811cEPt(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020681d8EP10MatchPointilS1_(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068434EP11MatchPlayerll(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068548Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068560Eiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068590Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020687ccEP10MatchPointilS1_(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206896cEP9MatchBallP10MatchPoint(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068b08El(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068c28EiiPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068ce4EP11MatchPlayerii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068d20EP11MatchPlayeri(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068d74EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068eb4EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068ed4Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068edcEP11MatchPlayeri(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068f68El(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068f90EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020690a8Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02069344Eiiiihi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02066e14Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02066e28Eiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02067014EP11MatchPlayerii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02067044Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206707cEii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02067104ElllllP10MatchPoint(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020674f8EP11MatchPlayerP10MatchPointS3_Pi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020678d0EP11MatchPlayermS1_P10MatchPointii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02067aecEP11MatchPlayerP10MatchPointPiPtim(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02067e00EP11MatchPlayerP10MatchPointPim(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02067e78EP11MatchPlayerP10MatchPointPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02065414EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020658ecEP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020659f8EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02065a04EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02065a90EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02065c00EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02065decEP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02065fa0EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02062b58EPlP11MatchPlayerP10MatchPointPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02062bfcEPllltll(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206313cEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020636b8EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206371cEP11MatchPlayerP9MatchBalli(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02063c14EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02063e4cEll(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02063e6cEll(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02063e7cEP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02063ec8EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02063f24EP11MatchPlayerP10MatchPointPiillll(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020640b4EP11MatchPlayerP10MatchPointPiS4_(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02064500EP11MatchPlayerPlPiS3_(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020646d4EP11MatchPlayerP10MatchPointPiS4_(void);     // (for the asm functions)
extern "C" char data_020aec84[];
extern "C" void *g3DFieldSprite;
extern "C" u8 data_020c4eec[][0x10];
extern "C" u8 data_020c4f0c[][0x10];
extern "C" int func_02080be4(MatchPlayer *player);
extern "C" BOOL func_ov015_021317c8(void);
extern "C" char data_020c4938[];     // (data_020c4920.unk_18, for the asm)
extern "C" fx32 func_01fff15c(MatchEngine *self, MatchPlayerBody *body, MatchPoint *point);
extern "C" BOOL func_020842b0(u16 a, u16 b, int angle);     // (are the directions at most angle apart?)
extern "C" BOOL func_ov015_021429b0(MatchEngine *self, MatchBall *ball);
extern "C" UnkPair_020621b4 *func_ov015_02143664(MatchEngine *self);
extern "C" fx32 FX_Div(fx32 a, fx32 b);     // (a / b)
extern "C" BOOL func_02084350(fx32 x, fx32 y);
extern "C" int func_02084470(void *obj, int a);
extern "C" int func_ov015_021319b0(MatchPlayer *player);
extern "C" void func_02084958(fx32 *pos, fx32 *rect, fx32 margin);     // (clamps the position into the rectangle)
extern "C" fx32 func_01ffe4b4(MatchEngine *self, int a, int b);
extern "C" MatchArea data_020c4de0;     // (the field)
extern "C" fx32 data_020c4ebc[];
extern "C" void func_ov087_0217dcfc(MatchEngine *self, MatchPlayer *player);
extern "C" void func_ov087_0217d158(MatchEngine *self, MatchPlayer *player);
extern "C" void func_ov087_0217dfbc(MatchEngine *self, MatchPlayer *player);
extern "C" BOOL func_01ffed54(MatchEngine *self, MatchPlayer *player);
extern "C" BOOL func_01ff9684(MatchEngine *self);
extern "C" int func_02080b90(MatchPlayer *player);
extern "C" u8 func_02083e44(int a);
extern "C" BOOL func_ov087_02179e8c(MatchEngine *self, fx32 *segment, MatchPlayer *player, int a);
extern "C" void func_ov087_0217d0ac(MatchEngine *self, MatchPlayer *player, int a);
extern "C" BOOL func_ov015_021318a4(MatchPlayer *player, int a);
extern "C" BOOL func_ov087_02177a10(MatchEngine *self, MatchPlayer *player, MatchPlayerInfo *info, fx32 *pos);
extern "C" void func_01ff9490(MatchEngine *self, MatchPlayer *player, int a);
extern "C" MatchPlayer *func_ov015_02130b14(int index, int a);
extern "C" void func_ov087_0217d69c(MatchEngine *self, MatchPlayer *player);
extern "C" BOOL func_02084870(MatchPlayer *player);
extern "C" u8 *data_020c4824;
extern "C" char data_020c4940[];
extern "C" void _ZdlPv(void);
extern "C" fx32 func_01fff13c(MatchEngine *self, fx32 x, fx32 y, fx32 lineX, fx32 lineY);
extern "C" s32 func_01fff184(MatchEngine *self, fx32 x, fx32 y);     // (the length of (x, y))
extern "C" u16 FX_Atan2Idx(fx32 y, fx32 x);     // (the direction of (x, y))
extern "C" void _s32_div_f(void);
extern "C" BOOL func_020847b0(MatchPlayer *player);
extern "C" void func_ov001_02127dcc(MatchEngine *self, MatchPlayer *player, MatchPoint *target, int a, int mode);
extern "C" u8 func_ov015_02130e28(int angle);    // (the direction as one of 8)
extern "C" BOOL func_ov015_02131854(int a, int b);
extern "C" int func_ov015_02131948(int id);
extern "C" int func_ov015_02131970(MatchPlayer *player);
extern "C" void func_ov015_0213a69c(void *obj, int a, int b);
extern "C" void func_ov015_0213a75c(void *sprite, MatchPlayer *player, int a, int dir, int b);
extern "C" void func_ov015_0213ffc4(MatchEngine *self, fx32 x, fx32 y, int a, int b, int c, int d, int flags);
extern "C" BOOL func_ov015_02140da4(MatchEngine *self, int a);
extern "C" BOOL func_ov015_02140df0(MatchEngine *self, int a);
extern "C" BOOL func_ov015_02140e24(MatchEngine *self, u8 a);
extern "C" void func_ov015_02142de8(MatchBall *ball, int a);
extern "C" void func_ov015_02142e24(MatchBall *ball, int a);
extern "C" UnkPair_020621b4 *func_ov015_021435e4(MatchEngine *self);
extern "C" BOOL func_ov015_021443c0(UnkPair_020621b4 *pair);
extern "C" void func_ov015_02144420(UnkPair_020621b4 *pair, int a);
extern "C" void func_ov015_02144458(UnkPair_020621b4 *pair, int a);
extern "C" BOOL func_ov087_02177634(MatchEngine *self, MatchBall *ball, MatchPlayer *player, MatchPoint *out, fx32 *dist, int n);
extern "C" BOOL func_ov087_02177f28(MatchEngine *self, MatchPlayer *player, MatchBall *ball, MatchPoint *target);
extern "C" void func_ov087_0217b3c8(MatchEngine *self, MatchPlayer *player, MatchBall *ball, u8 a, u8 b);

MatchEngine *MatchEngine::func_020621b4()
{
    vtable = data_020aec84;
    unk_b7c = 0;
    unk_b80 = NULL;
    unk_bb0 = 0;
    unk_bb2 = 0;
    unk_bb3 = 0;
    unk_bb4 = NULL;
    unk_bb8 = NULL;
    unk_bbc = NULL;
    unk_bc0 = NULL;
    unk_bc4 = 0;
    unk_bc8 = NULL;
    unk_bcc = NULL;
    unk_bd0 = 0;
    unk_bd4 = NULL;
    unk_bd8 = 0;
    unk_bdc = NULL;
    unk_be0 = 0;
    unk_be4 = NULL;
    unk_be8 = NULL;
    unk_bec = NULL;
    unk_bf0 = 0;
    unk_bf4 = NULL;
    unk_bf8[0] = 0;
    unk_bf8[1] = 0;
    unk_c00 = NULL;
    unk_c04 = NULL;
    unk_c28 = 0;
    unk_c2c = 0;
    unk_117d4 = 0;
    unk_117d5 = 0;
    unk_118dd = 0;
    unk_118f5 = 0;
    unk_118fc = 0;
    unk_11900 = 0;
    unk_11918 = 0;
    return this;
}

MatchEngine *MatchEngine::func_02062268()
{
    vtable = data_020aec84;
    func_020622b0();
    return this;
}

MatchEngine *MatchEngine::func_02062288()
{
    vtable = data_020aec84;
    func_020622b0();
    operator delete(this);
    return this;
}

void MatchEngine::func_020622b0()
{
}
extern "C" char data_020c4efc[];
extern "C" fx32 func_01fff198(MatchEngine *engine, fx32 x0, fx32 y0, fx32 x1, fx32 y1);
extern "C" fx32 FX_Sqrt(fx32 x);
extern "C" int func_02083e34(MatchPlayer *player);
extern "C" MatchPoint data_020c4f3c[];     // (a point per side)
extern "C" BOOL func_01ffec70(MatchEngine *self, MatchPlayer *player, int a, MatchPoint *out);
extern "C" BOOL func_01ffec94(MatchEngine *self, MatchPlayer *player);
extern "C" BOOL func_01ffed20(MatchEngine *self, MatchPlayer *player, fx32 y);
extern "C" u32 Random_RandB(u32 max);
extern "C" void func_ov015_02140f2c(MatchEngine *engine, MatchPlayer *player, fx32 x, fx32 y);
extern "C" int func_ov015_02142824(MatchEngine *self, MatchPlayer *player);
extern "C" int func_ov087_0217cf1c(MatchEngine *engine, int team, fx32 x, fx32 y, int *out, int n, int team2);
extern "C" int func_ov087_0217d034(MatchEngine *self, int team, fx32 x, fx32 y, fx32 *dist, int a, int team2);
extern "C" BOOL func_ov087_0217e878(MatchEngine *self, MatchPlayer *player);
extern "C" MatchPlayer *func_ov087_02180be0(MatchEngine *engine, int a, fx32 x, fx32 y);
extern "C" fx32 func_ov087_021820a8(MatchEngine *self);
extern "C" char data_020c4ecc[];
extern "C" BOOL func_01ffe4c4(MatchEngine *self, MatchPlayer *player, fx32 x, fx32 y, u32 flags);
extern "C" BOOL func_01ffe75c(MatchEngine *self, MatchPlayer *player, MatchPlayer *target, MatchPoint *pos, u32 flags, int *out);
extern "C" BOOL func_01ffe898(MatchEngine *self, MatchPlayer *player, fx32 x, fx32 y, int a, MatchPoint *out);
extern "C" BOOL func_01ffecec(MatchEngine *engine, fx32 y, fx32 limit, int team);
extern "C" fx32 func_01fff170(MatchEngine *self, MatchPlayer *a, MatchPlayer *b);     // (the distance between two players)
extern "C" void func_ov087_021774bc(MatchEngine *self, fx32 x, fx32 y, fx32 range, MatchPlayer *player, fx32 *dist);
extern "C" void func_ov087_0217877c(MatchEngine *self, MatchPlayer *player, MatchPoint *from, MatchPoint *out, fx32 a, fx32 b);
extern "C" BOOL func_ov087_0217d29c(MatchEngine *engine, MatchPoint *point, MatchPlayer *player, int kind, fx32 radius);     // (a player within radius of point)
extern "C" fx32 data_020aeb64[];
extern "C" u8 data_020fa1a5[];
extern "C" void func_ov015_0213fde4(MatchEngine *self, MatchBall *ball, int team, int a, MatchPoint *out);
extern "C" BOOL func_ov015_0214079c(MatchEngine *self, fx32 x, fx32 y, int a, int kind, MatchBall *ball, int b);
extern "C" fx32 func_ov015_02140e74(MatchEngine *engine, int a, int b);
extern "C" fx32 func_ov015_02142850(MatchEngine *self);
extern "C" BOOL func_ov087_02179c8c(MatchEngine *self, fx32 x, fx32 y, int side);
extern "C" char data_020aedc8[];
extern "C" char data_020af178[];
extern ConfigFile gConfig;
extern "C" void _ZN10ConfigFile6GetIntEPKc(void);
extern "C" int func_01fff06c(MatchEngine *self, u8 *move, int count);
extern "C" void *memcpy(void *dst, const void *src, u32 size);
extern "C" u32 Random_RandA(u32 max);
extern "C" void func_ov015_02130e80(int a, int b, fx32 *x, fx32 *y);
extern "C" BOOL func_ov015_0213178c(void);
extern "C" int func_ov015_02131994(int index);
extern "C" int func_ov015_021319bc(void);
extern "C" void func_ov015_021422a0(MatchEngine *self, MatchBall *ball, fx32 x, fx32 y);
extern "C" void func_ov015_021422d0(MatchEngine *self, MatchBall *ball, fx32 x, fx32 y, int a, int b);
extern "C" BOOL func_ov087_02179c3c(MatchEngine *self, fx32 x, fx32 y, int team);
extern "C" void func_ov087_0217aba0(MatchEngine *self, int a);
extern "C" char data_020af184[];
extern GameHeap gAllocator;
// The match's setup (0x30 bytes, func_0206cd08 reads it; a copy is kept at MatchEngine::unk_1fc)
struct MatchSetup {
    u16 unk_0;
    u8 unk_2;
    s8 unk_3;
    u16 unk_4;
    u16 unk_6[2];
    u8 unk_a;
    u8 unk_b;
    u8 unk_c[0x14 - 0xC];
    s32 unk_14;
    u8 unk_18[0x30 - 0x18];
};

extern "C" void _ZN11FileManager4LoadEPKcPPvP8GameHeapiiiih(void);
extern "C" void _ZN11TreasureBox13func_02052628Eiiii(void);
extern "C" BOOL func_01ffb994(MatchEngine *self, int id, void *buffer);
extern "C" BOOL func_01ffca10(MatchEngine *self, int id, void *buffer);
extern "C" BOOL func_0209e220(u8 *obj);
// (the penalty shoot-out's state, as func_ov001_02128144 fills it: the goals, the round and
// whether each team has kicked in it)
struct UnkShootout_0206d094 {
    s32 score[2];
    s32 round;
    s32 kicked[2];
    s32 unk_14;
};
extern "C" void func_ov001_02128144(MatchEngine *self, UnkShootout_0206d094 *out);
extern "C" s32 func_ov087_02182248(MatchArea *area, s32 side);
extern "C" u8 data_020a43f8[];   // (the lower case of each ASCII character)
extern "C" char data_020a71c8[];
extern "C" char data_020af1a0[];
extern "C" char data_020af1bc[];
extern "C" char data_020af1d8[];
extern "C" char data_020af1f4[];
extern "C" char data_020cadf4[];
extern "C" char data_020cb0a0[];
extern "C" char data_020cb288[];
// (STD_GetStringLength: nitro/std.h)
extern "C" void _ZN8GameHeap4FreeEPv(void);
extern "C" void func_01ffde48(MatchEngine *engine, u8 *entry, int slot);
extern "C" void OS_Terminate(void);
extern "C" void _dmul(void);
extern "C" void _dflt(void);
extern "C" void _f2d(void);
extern "C" void _ffltu(void);
extern "C" void _u32_div_f(void);
extern "C" void _dfixu(void);
extern "C" void _ddiv(void);
extern "C" void func_0209e174(void *src, void *a, void *b, void *c, void *d);
extern "C" void func_0209e1c8(void *dst, void *a, void *b, void *c, void *d);
extern "C" int func_ov000_02116e8c(MatchEngine *self, int a);
extern "C" int func_ov000_02116f2c(MatchEngine *self, int a);
extern "C" void func_ov001_02122de8(int a);
extern "C" MatchPlayer *func_ov015_02130ce0(int team, int number, int a, int mode);
extern "C" int func_ov015_021443f4(UnkPair_020621b4 *pair);
extern "C" int func_ov015_0214440c(UnkPair_020621b4 *pair);
extern "C" void func_ov087_0217e70c(MatchEngine *self);

// (nonmatching: 283 words: registers (pair, found and the constant 1 take other ones), the ROM keeps other->body->pos.y on the stack across func_ov015_021319b0 (opt_propagation off gives it but costs elsewhere) and shares less of the two kick blocks)
#ifdef NONMATCHING
// (sets data_020c4824 up for the kick, by func_0206ffe0 from the player to ball->unk_18)
static inline void func_020622b4_Kick(MatchEngine *self, MatchPlayer *player, MatchBall *ball)
{
    if (!func_ov015_021443c0(func_ov015_02143664(self))) {
        func_0208f300(data_020c4824, 1);
        if (self->func_0206ffe0(player, player->body->pos.x, player->body->pos.y, ball->unk_18.x, ball->unk_18.y)) {
            func_0208f294(data_020c4824, 0, 0x191F, 0x14, 1);
            data_020c4824[0x291] = 1;
        } else {
            func_0208f294(data_020c4824, 0, 0x5044, 0x14, 1);
            data_020c4824[0x291] = 0;
        }
    }
}

static inline BOOL func_020622b4_IsKind56(u8 *move)
{
    return (*move == 5 || *move == 6) ? TRUE : FALSE;
}

static inline BOOL func_020622b4_IsKind567(u8 *move)
{
    return (func_020622b4_IsKind56(move) || *move == 7) ? TRUE : FALSE;
}

static inline BOOL func_020622b4_IsKind5678(u8 *move)
{
    return (func_020622b4_IsKind567(move) || *move == 8) ? TRUE : FALSE;
}

static inline int func_020622b4_Level(void)
{
    if (gGameState.unk_07c[2] <= 2) {
        return 1;
    }
    if (gGameState.unk_07c[2] >= 3 && gGameState.unk_07c[2] <= 5) {
        return 2;
    }
    if (gGameState.unk_07c[2] >= 6 && gGameState.unk_07c[2] <= 8) {
        return 3;
    }
    if (gGameState.unk_07c[2] >= 9 && gGameState.unk_07c[2] <= 11) {
        return 4;
    }
    if (gGameState.unk_07c[2] >= 12 && gGameState.unk_07c[2] <= 14) {
        return 5;
    }
    return -1;
}

// (starts a set piece (ball->unk_5a 0: player takes it and the nearest flagged team mate
// (0x80) receives; 1, 2: the next phases) and sets the kicker's action: a free kick
// (func_0206c80c) by pair->unk_11[2], otherwise a long kick, a pass or a shot by the target)
#pragma push
#pragma opt_rotateloops off
#pragma opt_common_subs off
#pragma opt_lifetimes off
void MatchEngine::func_020622b4(MatchPlayer *player, MatchBall *ball, BOOL flag)
{
    MatchPlayer *found = NULL;
    UnkPair_020621b4 *pair;
    MatchPlayer *p;
    int i;
    MatchPlayer *other;
    MatchPoint target;
    int mode;
    fx32 dx;
    fx32 dy;
    u8 *move;
    MatchPlayer *kicker;
    fx32 y;
    int a;
    u8 *rec;

    switch (ball->unk_5a) {
    case 0:
        func_0206ad94(1, 0);
        pair = func_ov015_021435e4(this);
        pair->unk_e[0] = 0;
        pair->unk_d = -1;
        for (i = 0; i < 22; i++) {
            p = func_02079d2c(i);
            if (p != NULL && MatchPlayer_HasFlag(p, 0x80) && !func_ov015_021318a4(p, (int)player)) {
                found = p;
                pair->unk_d = p->unk_f4;
                break;
            }
        }
        pair->unk_c = player->unk_f4;
        if (found != NULL) {
            func_ov015_02144420(pair, func_02069344((int)player, 0, 4, 0, 1, (int)found));
            func_ov015_02144458(pair, func_02069344((int)found, 0, 8, 0, 1, (int)player));
            pair->unk_a = 30;
        }
        if ((unk_117d6[func_ov015_021319b0(player)] & 1) ? TRUE : FALSE) {
            pair->unk_e[1] |= 8;
        }
        func_0206fbd0(player, NULL);
        if (unk_11905[func_02080b90(player)] != 0) {
            if (unk_11907[func_02080b90(player)] != 0) {
                pair->unk_e[1] |= 0x20;
            } else {
                pair->unk_e[1] |= 0x10;
            }
        }
        if (flag) {
            ball->unk_5a = 1;
            unk_118f3 = 0;
            func_020841d8(&pair->pos);
            if (MatchBall_HasFlag(ball, 0x80)) {
                pair->unk_e[1] |= 1;
            }
            func_0206bff4(6);
            if (!func_0206c80c(ball->unk_5c)) {
                func_0206c004(1);
            } else {
                func_0206c004(13);
            }
            func_0206ad68(1, 1);
            return;
        }
        ball->unk_5a = 2;
        func_020705f8(0);
        func_020622b4_Kick(this, player, ball);
        break;
    case 1:
        ball->unk_5a = 2;
        func_020622b4_Kick(this, player, ball);
        break;
    case 2:
        ball->unk_5a = 0;
        return;
    }

    pair = func_ov015_02143664(this);
    kicker = func_ov015_02130ae8(pair->unk_d);
    if (kicker == NULL) {
        return;
    }
    if (!MatchPlayer_HasFlag(kicker, 8)) {
        return;
    }
    other = func_ov015_02130ae8(pair->unk_c);
    if (func_0206c80c(ball->unk_5c)) {
        mode = pair->unk_11[2];
        func_ov001_02127dcc(this, kicker, &target, func_ov015_02131948(pair->unk_d), mode);
        if (mode == 3) {
            func_020654cc(kicker, 0x1E, -1, NULL, NULL, 10);
            goto end;
        }
        func_020654cc(kicker, 0x20, -1, &target, NULL, 0);
        if (func_ov015_02131970(kicker) == 0) {
            switch (mode) {
            case 4:
            case 5:
                kicker->body->unk_1a = 7;
                pair->unk_e[0] = 2;
                break;
            default:
                kicker->body->unk_1a = 1;
                pair->unk_e[0] = 3;
                break;
            }
        } else {
            switch (mode) {
            case 1:
            case 2:
                kicker->body->unk_1a = 5;
                pair->unk_e[0] = 3;
                break;
            default:
                kicker->body->unk_1a = 3;
                pair->unk_e[0] = 2;
                break;
            }
        }
        goto sprite;
    }
    if (func_ov015_02140e24(this, ball->unk_56)) {
        pair->unk_e[0] = 1;
        func_020654cc(kicker, 0x1F, -1, NULL, NULL, 0);
        goto end;
    }
    if (func_02084870(kicker)) {
        goto end;
    }
    if (!func_ov087_02177f28(this, kicker, &data_020c4920, &target)) {
        goto end;
    }
    dx = MATH_ABS(kicker->body->pos.x - target.x);
    dy = MATH_ABS(kicker->body->pos.y - target.y);
    move = func_020739cc(pair->unk_a);
    if (pair->unk_e[1] & 0x30) {
        y = other->body->pos.y;
        if (!func_0206fe28(func_ov015_021319b0(other), y)) {
            func_020654cc(kicker, 0x31, -1, NULL, NULL, 0);
            if (!func_ov015_02131970(kicker)) {
                func_0207f38c(kicker, 0, 0);
            } else {
                func_0207f38c(kicker, 4, 0);
            }
            pair->unk_e[0] = 1;
            goto sprite;
        }
    }
    if (move == NULL || !func_020622b4_IsKind5678(move)) {
        if (func_01fff15c(this, kicker->body, &target) > 0x10000 && dx > dy * 2) {
            func_020654cc(kicker, 0x1D, -1, NULL, NULL, 0);
            if (func_ov015_02131970(kicker) == 0) {
                if (kicker->body->pos.x > target.x) {
                    kicker->body->unk_1a = 7;
                    pair->unk_e[0] = 2;
                } else {
                    kicker->body->unk_1a = 1;
                    pair->unk_e[0] = 3;
                }
            } else {
                if (kicker->body->pos.x > target.x) {
                    kicker->body->unk_1a = 5;
                    pair->unk_e[0] = 3;
                } else {
                    kicker->body->unk_1a = 3;
                    pair->unk_e[0] = 2;
                }
            }
            goto sprite;
        }
    }
    func_020654cc(kicker, 0x1E, -1, NULL, NULL, 0);
    if (!func_ov015_02131970(kicker)) {
        func_0207f38c(kicker, 0, 0);
    } else {
        func_0207f38c(kicker, 4, 0);
    }
    pair->unk_e[0] = 1;
sprite:
    func_ov015_0213a75c(g3DFieldSprite, kicker, kicker->body->unk_1d, kicker->body->unk_1a, 0);
end:
    a = func_0206b4a8(func_02080b90(player) == 0);
    rec = func_0206b4cc(func_ov015_021319b0(player));
    if (func_020622b4_Level() == 5) {
        return;
    }
    if (pair->unk_e[1] & 0x10) {
        if (func_02068560(a, (int)&ball->unk_18, 200)) {
            rec[0xb]++;
        }
        return;
    }
    rec[0xb]++;
}
#pragma pop
#else
asm void MatchEngine::func_020622b4(MatchPlayer *player, MatchBall *ball, BOOL flag)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x20
    mov r8, r2
    ldrb r2, [r8, #0x5a]
    mov r9, r1
    mov r10, r0
    str r3, [sp, #0xc]
    cmp r2, #0
    mov r1, #2
    mov r4, #1
    mov r6, #0
    beq @L_020622f8
    cmp r2, #1
    beq @L_020625a4
    cmp r2, #2
    beq @L_02062624
    b @L_02062630
@L_020622f8:
    mov r1, r4
    mov r2, r6
    bl _ZN11MatchEngine13func_0206ad94Eii
    mov r0, r10
    bl func_ov015_021435e4
    mov r5, r0
    strb r6, [r5, #0xe]
    sub r0, r4, #2
    mov r7, r6
    strb r0, [r5, #0xd]
    mov r11, r4
    b @L_02062378
@L_02062328:
    mov r0, r10
    mov r1, r7
    bl _ZN11MatchEngine13func_02079d2cEi
    movs r4, r0
    beq @L_02062374
    ldrh r0, [r4, #0xf0]
    tst r0, #0x80
    movne r0, r11
    moveq r0, #0
    cmp r0, #0
    beq @L_02062374
    mov r0, r4
    mov r1, r9
    bl func_ov015_021318a4
    cmp r0, #0
    ldreqsh r0, [r4, #0xf4]
    moveq r6, r4
    streqb r0, [r5, #0xd]
    beq @L_02062380
@L_02062374:
    add r7, r7, #1
@L_02062378:
    cmp r7, #0x16
    blt @L_02062328
@L_02062380:
    ldrsh r0, [r9, #0xf4]
    cmp r6, #0
    mov r4, #1
    strb r0, [r5, #0xc]
    mov r7, #0
    beq @L_020623f0
    str r7, [sp]
    mov r0, r10
    mov r1, r9
    mov r2, r7
    mov r3, #4
    stmib sp, {r4, r6}
    bl _ZN11MatchEngine13func_02069344Eiiiihi
    mov r1, r0
    mov r0, r5
    bl func_ov015_02144420
    str r7, [sp]
    mov r1, r6
    mov r2, r7
    mov r0, r10
    mov r3, #8
    stmib sp, {r4, r9}
    bl _ZN11MatchEngine13func_02069344Eiiiihi
    mov r1, r0
    mov r0, r5
    bl func_ov015_02144458
    mov r0, #0x1e
    strh r0, [r5, #0xa]
@L_020623f0:
    mov r0, r9
    bl func_ov015_021319b0
    add r0, r10, r0
    add r0, r0, #0x11000
    ldrb r0, [r0, #0x7d6]
    mov r1, r9
    mov r2, #0
    tst r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    ldrneb r0, [r5, #0xf]
    orrne r0, r0, #8
    strneb r0, [r5, #0xf]
    mov r0, r10
    bl _ZN11MatchEngine13func_0206fbd0EP11MatchPlayerPh
    mov r0, r9
    bl func_02080b90
    add r0, r10, r0
    add r0, r0, #0x11000
    ldrb r0, [r0, #0x905]
    cmp r0, #0
    beq @L_02062478
    mov r0, r9
    bl func_02080b90
    add r0, r10, r0
    add r0, r0, #0x11000
    ldrb r0, [r0, #0x907]
    cmp r0, #0
    ldrb r0, [r5, #0xf]
    orrne r0, r0, #0x20
    strneb r0, [r5, #0xf]
    orreq r0, r0, #0x10
    streqb r0, [r5, #0xf]
@L_02062478:
    ldr r0, [sp, #0xc]
    mov r2, #2
    cmp r0, #0
    beq @L_02062508
    mov r4, #1
    strb r4, [r8, #0x5a]
    add r1, r10, #0x11000
    mov r0, r5
    strb r7, [r1, #0x8f3]
    bl func_020841d8
    ldrb r0, [r8, #0x59]
    mov r1, #6
    tst r0, #0x80
    moveq r4, r7
    cmp r4, #0
    ldrneb r0, [r5, #0xf]
    orrne r0, r0, #1
    strneb r0, [r5, #0xf]
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bff4Ei
    ldrb r1, [r8, #0x5c]
    mov r0, r10
    bl _ZN11MatchEngine13func_0206c80cEi
    cmp r0, #0
    mov r0, r10
    bne @L_020624e8
    mov r1, #1
    b @L_020624ec
@L_020624e8:
    mov r1, #0xd
@L_020624ec:
    bl _ZN11MatchEngine13func_0206c004Eh
    mov r1, #1
    mov r0, r10
    mov r2, r1
    bl _ZN11MatchEngine13func_0206ad68Eii
    add sp, sp, #0x20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02062508:
    mov r0, r10
    mov r1, r7
    strb r2, [r8, #0x5a]
    bl _ZN11MatchEngine13func_020705f8Eh
    mov r0, r10
    bl func_ov015_02143664
    bl func_ov015_021443c0
    cmp r0, #0
    bne @L_02062630
    ldr r5, =data_020c4824
    mov r1, r4
    ldr r0, [r5]
    bl func_0208f300
    ldr r1, [r8, #0x18]
    mov r0, r10
    str r1, [sp]
    ldr r2, [r8, #0x1c]
    mov r1, r9
    str r2, [sp, #4]
    ldr r3, [r9, #0xe8]
    ldmia r3, {r2, r3}
    bl _ZN11MatchEngine13func_0206ffe0EP11MatchPlayerllll
    str r4, [sp]
    cmp r0, #0
    mov r3, #0x14
    ldr r0, [r5]
    beq @L_0206258c
    ldr r2, =0x191f
    mov r1, r7
@L_0206257c:
    bl func_0208f294
    ldr r0, [r5]
    strb r4, [r0, #0x291]
    b @L_02062630
@L_0206258c:
    ldr r2, =0x5044
    mov r1, r7
    bl func_0208f294
    ldr r0, [r5]
    strb r7, [r0, #0x291]
    b @L_02062630
@L_020625a4:
    strb r1, [r8, #0x5a]
    bl func_ov015_02143664
    bl func_ov015_021443c0
    cmp r0, #0
    bne @L_02062630
    ldr r5, =data_020c4824
    mov r1, r4
    ldr r0, [r5]
    bl func_0208f300
    ldr r1, [r8, #0x18]
    mov r0, r10
    str r1, [sp]
    ldr r2, [r8, #0x1c]
    mov r1, r9
    str r2, [sp, #4]
    ldr r3, [r9, #0xe8]
    ldmia r3, {r2, r3}
    bl _ZN11MatchEngine13func_0206ffe0EP11MatchPlayerllll
    str r4, [sp]
    cmp r0, #0
    mov r3, #0x14
    ldr r0, [r5]
    beq @L_0206260c
    ldr r2, =0x191f
    mov r1, r6
    b @L_0206257c
@L_0206260c:
    ldr r2, =0x5044
    mov r1, r6
    bl func_0208f294
    ldr r0, [r5]
    strb r6, [r0, #0x291]
    b @L_02062630
@L_02062624:
    add sp, sp, #0x20
    strb r6, [r8, #0x5a]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02062630:
    mov r0, r10
    mov r7, #1
    mov r6, #0
    bl func_ov015_02143664
    mov r5, r0
    ldrsb r0, [r5, #0xd]
    bl func_ov015_02130ae8
    movs r4, r0
    addeq sp, sp, #0x20
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrh r0, [r4, #0xf0]
    tst r0, #8
    movne r0, r7
    moveq r0, r6
    cmp r0, #0
    addeq sp, sp, #0x20
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrsb r0, [r5, #0xc]
    bl func_ov015_02130ae8
    str r0, [sp, #0x14]
    ldrb r1, [r8, #0x5c]
    mov r0, r10
    bl _ZN11MatchEngine13func_0206c80cEi
    cmp r0, #0
    beq @L_02062784
    ldrsb r0, [r5, #0xd]
    ldrb r6, [r5, #0x13]
    bl func_ov015_02131948
    add r7, sp, #0x18
    mov r3, r0
    mov r0, r10
    mov r1, r4
    mov r2, r7
    str r6, [sp]
    bl func_ov001_02127dcc
    cmp r6, #3
    bne @L_020626f0
    mov r3, #0
    str r3, [sp]
    mov r2, #0x1e
    mov r0, r10
    mov r1, r4
    str r3, [sp, #4]
    mov r4, #0xa
    sub r3, r2, #0x1f
    str r4, [sp, #8]
@L_020626e8:
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    b @L_02062a30
@L_020626f0:
    mov r2, #0x20
    str r7, [sp]
    mov r7, #0
    str r7, [sp, #4]
    mov r0, r10
    mov r1, r4
    sub r3, r2, #0x21
    str r7, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    mov r0, r4
    bl func_ov015_02131970
    cmp r0, #0
    bne @L_02062754
    mov r1, #1
    cmp r6, #4
    cmpne r6, #5
    mov r0, #3
    ldreq r1, [r4, #0xe8]
    moveq r0, #7
    mov r2, #2
    streqb r0, [r1, #0x1a]
    streqb r2, [r5, #0xe]
    ldrne r2, [r4, #0xe8]
    strneb r1, [r2, #0x1a]
    b @L_0206277c
@L_02062754:
    cmp r6, #1
    cmpne r6, #2
    mov r0, #2
    ldreq r1, [r4, #0xe8]
    moveq r0, #5
    mov r2, #3
    streqb r0, [r1, #0x1a]
    streqb r2, [r5, #0xe]
    ldrne r1, [r4, #0xe8]
    strneb r2, [r1, #0x1a]
@L_0206277c:
    strneb r0, [r5, #0xe]
    b @L_02062a0c
@L_02062784:
    ldrb r1, [r8, #0x56]
    mov r0, r10
    bl func_ov015_02140e24
    cmp r0, #0
    beq @L_020627bc
    strb r7, [r5, #0xe]
    str r6, [sp]
    mov r2, #0x1f
    str r6, [sp, #4]
    mov r0, r10
    mov r1, r4
    sub r3, r2, #0x20
    str r6, [sp, #8]
    b @L_020626e8
@L_020627bc:
    mov r0, r4
    bl func_02084870
    cmp r0, #0
    bne @L_02062a30
    ldr r2, =data_020c4920
    add r3, sp, #0x18
    mov r0, r10
    mov r1, r4
    bl func_ov087_02177f28
    cmp r0, #0
    beq @L_02062a30
    ldr r1, [r4, #0xe8]
    ldr r0, [sp, #0x18]
    ldr r1, [r1]
    subs r11, r1, r0
    ldr r1, [r4, #0xe8]
    ldr r0, [sp, #0x1c]
    ldr r1, [r1, #4]
    rsbmi r11, r11, #0
    subs r7, r1, r0
    ldrsh r1, [r5, #0xa]
    mov r0, r10
    rsbmi r7, r7, #0
    bl _ZN11MatchEngine13func_020739ccEi
    ldrb r1, [r5, #0xf]
    mov r6, r0
    tst r1, #0x30
    beq @L_020628ac
    ldr r0, [sp, #0x14]
    ldr r1, [r0, #0xe8]
    ldr r1, [r1, #4]
    str r1, [sp, #0x10]
    bl func_ov015_021319b0
    mov r1, r0
    ldr r2, [sp, #0x10]
    mov r0, r10
    bl _ZN11MatchEngine13func_0206fe28Eil
    cmp r0, #0
    bne @L_020628ac
    mov r6, #0
    str r6, [sp]
    mov r2, #0x31
    str r6, [sp, #4]
    mov r0, r10
    mov r1, r4
    sub r3, r2, #0x32
    str r6, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    mov r0, r4
    bl func_ov015_02131970
    cmp r0, #0
    mov r0, r4
    bne @L_0206289c
    mov r1, r6
    mov r2, r6
    b @L_020628a4
@L_0206289c:
    mov r2, r6
    mov r1, #4
@L_020628a4:
    bl _ZN11MatchEngine13func_0207f38cEP11MatchPlayerhi
    b @L_02062a04
@L_020628ac:
    cmp r6, #0
    beq @L_02062900
    ldrb r0, [r6]
    mov r1, #1
    mov r3, r1
    cmp r0, #5
    cmpne r0, #6
    movne r3, #0
    mov r2, r1
    cmp r3, #0
    bne @L_020628e4
    ldrb r0, [r6]
    cmp r0, #7
    movne r2, #0
@L_020628e4:
    cmp r2, #0
    bne @L_020628f8
    ldrb r0, [r6]
    cmp r0, #8
    movne r1, #0
@L_020628f8:
    cmp r1, #0
    bne @L_020629b4
@L_02062900:
    ldr r1, [r4, #0xe8]
    add r2, sp, #0x18
    mov r0, r10
    bl func_01fff15c
    cmp r0, #0x10000
    ble @L_020629b4
    cmp r11, r7, lsl #1
    mov r6, #1
    mov r7, #0
    ble @L_020629b4
    str r7, [sp]
    mov r2, #0x1d
    str r7, [sp, #4]
    mov r0, r10
    mov r1, r4
    sub r3, r2, #0x1e
    str r7, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    mov r0, r4
    bl func_ov015_02131970
    cmp r0, #0
    bne @L_02062984
    ldr r2, [r4, #0xe8]
    ldr r0, [sp, #0x18]
    ldr r1, [r2]
    cmp r1, r0
    mov r0, #3
    movgt r0, #7
    strgtb r0, [r2, #0x1a]
    movgt r0, #2
    strgtb r0, [r5, #0xe]
    strleb r6, [r2, #0x1a]
    b @L_020629ac
@L_02062984:
    ldr r3, [r4, #0xe8]
    ldr r1, [sp, #0x18]
    ldr r2, [r3]
    mov r0, #2
    cmp r2, r1
    movgt r0, #5
    mov r1, #3
    strgtb r0, [r3, #0x1a]
    strgtb r1, [r5, #0xe]
    strleb r1, [r3, #0x1a]
@L_020629ac:
    strleb r0, [r5, #0xe]
    b @L_02062a0c
@L_020629b4:
    mov r6, #0
    str r6, [sp]
    mov r2, #0x1e
    str r6, [sp, #4]
    mov r0, r10
    mov r1, r4
    sub r3, r2, #0x1f
    str r6, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    mov r0, r4
    bl func_ov015_02131970
    cmp r0, #0
    mov r0, r4
    bne @L_020629f8
    mov r1, r6
    mov r2, r6
    b @L_02062a00
@L_020629f8:
    mov r2, r6
    mov r1, #4
@L_02062a00:
    bl _ZN11MatchEngine13func_0207f38cEP11MatchPlayerhi
@L_02062a04:
    mov r0, #1
    strb r0, [r5, #0xe]
@L_02062a0c:
    ldr r0, [r4, #0xe8]
    mov r6, #0
    ldrb r3, [r0, #0x1a]
    ldrb r2, [r0, #0x1d]
    ldr r0, =g3DFieldSprite
    mov r1, r4
    str r6, [sp]
    ldr r0, [r0]
    bl func_ov015_0213a75c
@L_02062a30:
    mov r0, r9
    bl func_02080b90
    cmp r0, #0
    mov r1, #1
    movne r1, #0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206b4a8Ei
    mov r6, r0
    mov r0, r9
    bl func_ov015_021319b0
    mov r1, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206b4ccEi
    ldr r1, =gGameState
    mov r4, r0
    ldrb r0, [r1, #0x7e]
    cmp r0, #2
    movls r0, #1
    bls @L_02062ae8
    cmp r0, #3
    blo @L_02062a90
    cmp r0, #5
    movls r0, #2
    bls @L_02062ae8
@L_02062a90:
    ldr r0, =gGameState
    ldrb r0, [r0, #0x7e]
    cmp r0, #6
    blo @L_02062aac
    cmp r0, #8
    movls r0, #3
    bls @L_02062ae8
@L_02062aac:
    ldr r0, =gGameState
    ldrb r0, [r0, #0x7e]
    cmp r0, #9
    blo @L_02062ac8
    cmp r0, #0xb
    movls r0, #4
    bls @L_02062ae8
@L_02062ac8:
    ldr r0, =gGameState
    ldrb r0, [r0, #0x7e]
    cmp r0, #0xc
    blo @L_02062ae4
    cmp r0, #0xe
    movls r0, #5
    bls @L_02062ae8
@L_02062ae4:
    mvn r0, #0
@L_02062ae8:
    cmp r0, #5
    addeq sp, sp, #0x20
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r0, [r5, #0xf]
    tst r0, #0x10
    beq @L_02062b2c
    mov r0, r10
    mov r1, r6
    add r2, r8, #0x18
    mov r3, #0xc8
    bl _ZN11MatchEngine13func_02068560Eiii
    cmp r0, #0
    ldrneb r0, [r4, #0xb]
    add sp, sp, #0x20
    addne r0, r0, #1
    strneb r0, [r4, #0xb]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02062b2c:
    ldrb r0, [r4, #0xb]
    add r0, r0, #1
    strb r0, [r4, #0xb]
    add sp, sp, #0x20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// does the segment cross the player's path (from the player through the points from
// unk_84 to unk_85)? gives the index of the first point it crosses the path before
// (nonmatching: the copies are scheduled differently)
#ifdef NONMATCHING
BOOL MatchEngine::func_02062b58(fx32 *segment, MatchPlayer *player, MatchPoint *cross, int *index)
{
    MatchPlayerState *state = player->state;
    int i = state->unk_84;
    fx32 *point = state->unk_34[i];
    fx32 *prev = &player->body->pos.x;

    for (; i < player->state->unk_85; i++) {
        fx32 path[4];

        path[0] = prev[0];
        path[1] = prev[1];
        path[2] = point[0];
        path[3] = point[1];
        if (func_02083afc(segment, path, cross)) {
            *index = i;
            return TRUE;
        }
        prev = point;
        point += 2;
    }
    return FALSE;
}
#else
asm BOOL MatchEngine::func_02062b58(fx32 *segment, MatchPlayer *player, MatchPoint *cross, int *index)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x10
    mov r8, r2
    ldr r2, [r8, #0xec]
    mov r9, r1
    ldrb r5, [r2, #0x84]
    ldrb r0, [r2, #0x85]
    add r1, r2, #0x34
    mov r7, r3
    cmp r5, r0
    add r6, r1, r5, lsl #3
    ldr r1, [r8, #0xe8]
    bge @L_02062bf0
    add r4, sp, #0
@L_02062b90:
    ldmia r1, {r3, r12}
    ldr r10, [r6, #4]
    ldr lr, [r6]
    mov r0, r9
    mov r1, r4
    mov r2, r7
    str r3, [sp]
    str r12, [sp, #4]
    str lr, [sp, #8]
    str r10, [sp, #0xc]
    bl func_02083afc
    cmp r0, #0
    ldrne r1, [sp, #0x30]
    addne sp, sp, #0x10
    movne r0, #1
    strne r5, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    ldr r0, [r8, #0xec]
    mov r1, r6
    ldrb r0, [r0, #0x85]
    add r5, r5, #1
    add r6, r6, #8
    cmp r5, r0
    blt @L_02062b90
@L_02062bf0:
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
#endif

// (nonmatching: the products are scheduled differently)
#ifdef NONMATCHING
void MatchEngine::func_02062bfc(fx32 *segment, fx32 x, fx32 y, u16 angle, fx32 from, fx32 to)
{
    fx32 sin = FX_SinIdx(angle >> 4);
    fx32 cos = FX_CosIdx(angle >> 4);

    segment[0] = x + FX_Mul(from, cos);
    segment[1] = y + FX_Mul(from, sin);
    segment[2] = x + FX_Mul(to, cos);
    segment[3] = y + FX_Mul(to, sin);
}
#else
asm void MatchEngine::func_02062bfc(fx32 *segment, fx32 x, fx32 y, u16 angle, fx32 from, fx32 to)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    ldrh r0, [sp, #0x20]
    ldr r5, =FX_SinCosTable_
    ldr r4, [sp, #0x28]
    mov r0, r0, asr #4
    mov r6, r0, lsl #1
    add r0, r6, #1
    mov r6, r6, lsl #1
    mov r0, r0, lsl #1
    ldrsh r8, [r5, r6]
    ldrsh lr, [r5, r0]
    ldr r12, [sp, #0x24]
    smull r6, r5, r4, r8
    smull r0, r7, r12, lr
    adds r9, r0, #0x800
    smull r0, r8, r12, r8
    adc r7, r7, #0
    adds r0, r0, #0x800
    mov r9, r9, lsr #0xc
    orr r9, r9, r7, lsl #20
    add r12, r2, r9
    smull r7, lr, r4, lr
    adc r9, r8, #0
    adds r8, r7, #0x800
    adc r7, lr, #0
    adds r4, r6, #0x800
    mov r6, r0, lsr #0xc
    mov r0, r8, lsr #0xc
    orr r6, r6, r9, lsl #20
    orr r0, r0, r7, lsl #20
    add r7, r3, r6
    add r6, r2, r0
    adc r0, r5, #0
    mov r2, r4, lsr #0xc
    orr r2, r2, r0, lsl #20
    add r0, r3, r2
    str r12, [r1]
    str r7, [r1, #4]
    str r6, [r1, #8]
    str r0, [r1, #0xc]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
#endif

// is the player in the way of the ball (when it is free and on the ground)?
BOOL MatchEngine::func_02062ca4(MatchPlayer *player)
{
    fx32 segment[4];
    int index;

    if (MatchBall_HasFlag(&data_020c4920, 1)) {
        return FALSE;
    }
    if (MatchBall_IsHeld(&data_020c4920)) {
        return FALSE;
    }
    func_02062bfc(segment, data_020c4920.pos.x, data_020c4920.pos.y, data_020c4920.unk_52, 0, 0x400 * FX32_ONE);
    if (func_ov087_02179e8c(this, segment, player, 0)) {
        return TRUE;
    }
    return func_02062b58(segment, player, NULL, &index);
}

// the player of team (not exclude) that the ball, on its way, reaches first low enough to take
// (its height then, v t - 9.8 t^2 / 2, at most 1) and nearest where it lands: sends him there.
// FALSE when the ball is not free or no one can
#pragma push
#pragma optimization_level 2
BOOL MatchEngine::func_02062d74(int team, int exclude)
{
    fx32 segment[4];
    MatchPoint best;
    MatchPoint pos;
    MatchPoint cross;
    int index;
    int bestId;
    int bestIndex;
    int i;
    fx32 bestDist;
    fx32 limit;
    MatchPlayer *player;
    fx32 dist;
    fx32 t;

    bestId = -1;
    bestDist = 0x7FFFFFFF;
    if (MatchBall_HasFlag(&data_020c4920, 1)) {
        return FALSE;
    }
    if (func_02084788(&data_020c4920.unk_18)) {
        return FALSE;
    }
    func_0206896c(&data_020c4920, &pos);
    limit = func_01fff15c(this, (MatchPlayerBody *)&data_020c4920.unk_20, &pos);
    func_02062bfc(segment, data_020c4920.pos.x, data_020c4920.pos.y, data_020c4920.unk_52, 0, 0x400000);
    for (i = 0; i < 11; i++) {
        player = func_02079e90(team, i);
        if (player == NULL || exclude == player->unk_f4) {
            continue;
        }
        if (!func_02084870(player)) {
            continue;
        }
        if (func_0207a350(player)) {
            continue;
        }
        if (!func_02062b58(segment, player, &cross, &index)) {
            continue;
        }
        dist = func_01fff15c(this, (MatchPlayerBody *)&data_020c4920.unk_20, &cross);
        if (dist < limit) {
            continue;
        }
        t = FX_Div(dist, data_020c4920.unk_38);
        if (FX_Mul(data_020c4920.unk_3c, t) - FX_Mul(FX_Mul(t, t), 0x9CCD) / 2 > 0x10000) {
            continue;
        }
        dist = func_01fff15c(this, (MatchPlayerBody *)&data_020c4920.unk_18, &cross);
        if (dist >= bestDist) {
            continue;
        }
        bestId = player->unk_f4;
        bestDist = dist;
        best = cross;
        bestIndex = index;
    }
    if (bestId < 0) {
        return FALSE;
    }
    player = func_ov015_02130ae8(bestId);
    if (player != NULL) {
        if (!func_0206f354(player)) {
            func_02065414(player);
            return FALSE;
        }
        func_020654cc(player, 0x12, -1, &best, NULL, 0);
        player->state->unk_86 = bestIndex;
        player->state->unk_28 = func_0206b9c4(&data_020c4920,
            func_01fff13c(this, data_020c4920.pos.x, data_020c4920.pos.y, best.x, best.y));
    }
    return TRUE;
}
#pragma pop

void MatchEngine::func_02063038(MatchPlayer *player)
{
    if (func_020847b0(player)) {
        func_020654cc(player, 25, -1, NULL, NULL, 0);
    } else {
        func_020654cc(player, 10, -1, NULL, NULL, 0);
    }
    player->state->unk_86 = -1;
}

void MatchEngine::func_020630a8()
{
    int i;

    for (i = 0; i < 0x20; i++) {
        MatchPlayer *player = func_ov015_02130ae8(i);
        if (player != NULL) {
            player->state->unk_86 = -1;
        }
    }
}

void MatchEngine::func_020630d8()
{
    int i;

    for (i = 0; i < 2; i++) {
        unk_117e4[i] = 0x80000000;
    }
}

void MatchEngine::func_020630fc()
{
    int i;

    for (i = 0; i < 0x20; i++) {
        MatchPlayer *player = func_ov015_02130ae8(i);
        if (player != NULL && player->body != NULL) {
            player->body->unk_16 &= 0xCFFF;
        }
    }
}

// (each step: the players' actions when func_0206c644 allows, the ball's holder, the field's
// points, then unk_c70 when func_0206c80c and func_ov015_021317c8 both say no)
#pragma push
#pragma optimization_level 2
void MatchEngine::func_0206313c()
{
    if (!func_0206c644()) {
        for (int i = 0; i < 0x20; i++) {
            MatchPlayer *player = func_ov015_02130ae8(i);
            if (player != NULL && MatchPlayer_HasFlag(player, 8) && !func_02084870(player)) {
                if (player->state->unk_1c != 2) {
                    func_020654cc(player, 2, -1, NULL, NULL, 0);
                }
                func_ov087_0217d0ac(this, player, 1);
            }
        }
    }
    MatchPlayer *holder = func_ov015_02130ae8(data_020c4920.unk_4c);
    if (holder != NULL && !func_02084788((MatchPoint *)&data_020c4920)) {
        func_ov087_0217b3c8(this, holder, &data_020c4920, data_020c4920.unk_56, data_020c4920.unk_5c);
    }
    for (int i = 0; i < 2; i++) {
        func_020841d8((MatchPoint *)unk_9c[i]);
    }
    for (int i = 0; i < 5; i++) {
        func_020841d8((MatchPoint *)func_0206c018(i));
    }
    if (!func_0206c80c(data_020c4920.unk_5c) && !func_ov015_021317c8()) {
        unk_c70 = 1;
    }
    func_0206c834();
}
#pragma pop

// (nonmatching: register allocation differs)
#ifdef NONMATCHING
BOOL MatchEngine::func_020632b4(MatchPlayer *a, MatchPlayer *b, s32 *distance)
{
    MatchPlayerBody *bodyB;
    MatchPlayerBody *bodyA;
    fx32 dx;
    fx32 dy;
    s32 d;

    if (a->unk_f4 == b->unk_f4) {
        return FALSE;
    }
    bodyB = b->body;
    bodyA = a->body;
    dx = bodyA->pos.x - bodyB->pos.x;
    if (dx < 0) {
        dx = -dx;
    }
    dy = bodyA->pos.y - bodyB->pos.y;
    if (dy < 0) {
        dy = -dy;
    }
    if (dx > 12 * FX32_ONE || dy > 12 * FX32_ONE) {
        return FALSE;
    }
    d = func_01fff184(this, dx, dy);
    if (d >= 12 * FX32_ONE) {
        return FALSE;
    }
    if (distance != NULL) {
        *distance = d;
    }
    return TRUE;
}
#else
asm BOOL MatchEngine::func_020632b4(MatchPlayer *a, MatchPlayer *b, s32 *distance)
{
    stmdb sp!, {r4, lr}
    ldrsh lr, [r1, #0xf4]
    ldrsh r12, [r2, #0xf4]
    mov r4, r3
    cmp lr, r12
    moveq r0, #0
    ldmeqia sp!, {r4, pc}
    ldr r3, [r2, #0xe8]
    ldr r12, [r1, #0xe8]
    ldr r2, [r3]
    ldr r1, [r12]
    ldr r3, [r3, #4]
    subs r1, r1, r2
    ldr r2, [r12, #4]
    rsbmi r1, r1, #0
    subs r2, r2, r3
    rsbmi r2, r2, #0
    cmp r1, #0xc000
    cmple r2, #0xc000
    movgt r0, #0
    ldmgtia sp!, {r4, pc}
    bl func_01fff184
    cmp r0, #0xc000
    movge r0, #0
    ldmgeia sp!, {r4, pc}
    cmp r4, #0
    strne r0, [r4]
    mov r0, #1
    ldmia sp!, {r4, pc}
}
#endif

BOOL MatchEngine::func_02063328(MatchPlayer *player)
{
    int i;
    s32 distance;

    if (player == NULL) {
        return FALSE;
    }
    for (i = 0; i < 0x16; i++) {
        MatchPlayer *other = func_02079d2c(i);
        if (other != NULL && func_020632b4(player, other, &distance)) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL MatchEngine::func_02063388(s16 team, fx32 x, fx32 y)
{
    int i;

    for (i = 0; i < 0x16; i++) {
        MatchPlayer *player = func_02079d2c(i);
        if (player != NULL && player->unk_f4 != team) {
            fx32 dx = player->body->pos.x - x;
            fx32 dy;

            if (dx < 0) {
                dx = -dx;
            }
            dy = player->body->pos.y - y;
            if (dy < 0) {
                dy = -dy;
            }
            if (dx <= 12 * FX32_ONE && dy <= 12 * FX32_ONE && func_01fff184(this, dx, dy) < 12 * FX32_ONE) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL MatchEngine::func_0206340c(int value)
{
    BOOL result = FALSE;
    u32 i = value - 4;

    if (i <= 4 && ((1 << i) & 0x13)) {
        result = TRUE;
    }
    return result;
}

#pragma push
#pragma optimization_level 2
void MatchEngine::func_02063430()
{
    int i;
    int n = 0;

    for (i = 0; i < 0x16; i++) {
        if (func_ov015_02130ae8(i) != NULL) {
            func_ov015_0213a69c(g3DFieldSprite, n, 0);
            n++;
        }
    }
}
#pragma pop

BOOL MatchEngine::func_02063480(MatchPlayer *player, fx32 *pos)
{
    MatchPlayerInfo *info = func_020787e8(player);

    if (func_02084870(player)) {
        MatchPlayerState *state = player->state;
        fx32 *point = state->unk_34[state->unk_84];
        pos[0] = point[0];
        pos[1] = point[1];
        return TRUE;
    }
    return func_ov087_02177a10(this, player, info, pos);
}

void MatchEngine::func_020634e8(int index, u16 time, BOOL b)
{
    MatchPlayer *player = func_ov015_02130b14(index, 0);

    if (player == NULL) {
        return;
    }
    func_02063550(player, time, b, 1, 1);
    func_01ff9490(this, player, 0);
}

// (nonmatching: r0/r1 swapped in the last store (state->unk_14 = 0))
#ifdef NONMATCHING
void MatchEngine::func_02063550(MatchPlayer *player, u16 time, BOOL b, u8 c, BOOL d)
{
    MatchBall *ball;

    if (player == NULL) {
        return;
    }
    if (time != 0) {
        if (d && (player->unk_f8 & 0x20)) {
            time = time * 100 / func_020739cc(0x38)[6];
        }
        if (c && func_020847b0(player)) {
            ball = &data_020c4920;
            ball->unk_48 = -1;
            ball->unk_4c = player->unk_f4;
            ball->unk_18.x = 0x80000000;
            ball->unk_18.y = 0x80000000;
            ball->prevPos.x = ball->pos.x;
            ball->prevPos.y = ball->pos.y;
            ball->prevPos.z = ball->pos.z;
            func_ov015_02142de8(ball, 1);
            func_ov015_02142e24(ball, 0);
            ball->unk_34 = 0;
            ball->unk_38 = 0;
            ball->unk_3c = 0;
            ball->height = 0;
            ball->unk_40 = 0;
            ball->unk_5a = 0;
        }
        if (time > player->state->unk_1e) {
            player->state->unk_1e = time;
        }
        if (time > player->state->unk_26) {
            player->state->unk_26 = time;
        }
        if (b) {
            if (player->body != NULL) {
                player->body->unk_16 |= 0x100;
            }
        } else {
            if (player->body != NULL) {
                player->body->unk_16 &= ~0x100;
            }
        }
    } else {
        player->state->unk_1e = 0;
        player->state->unk_26 = 0;
        if (player->body != NULL) {
            player->body->unk_16 &= ~0x100;
        }
    }
    player->state->unk_14 = 0;
}
#else
asm void MatchEngine::func_02063550(MatchPlayer *player, u16 time, BOOL b, u8 c, BOOL d)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    movs r6, r1
    mov r5, r2
    mov r4, r3
    ldmeqia sp!, {r4, r5, r6, r7, r8, pc}
    cmp r5, #0
    beq @L_02063674
    ldr r1, [sp, #0x1c]
    cmp r1, #0
    beq @L_020635a8
    ldr r1, [r6, #0xf8]
    tst r1, #0x20
    beq @L_020635a8
    mov r1, #0x38
    bl _ZN11MatchEngine13func_020739ccEi
    mov r1, r0
    mov r0, #0x64
    mul r0, r5, r0
    ldrb r1, [r1, #6]
    bl _s32_div_f
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
@L_020635a8:
    ldrb r0, [sp, #0x18]
    cmp r0, #0
    beq @L_02063630
    mov r0, r6
    bl func_020847b0
    cmp r0, #0
    beq @L_02063630
    ldr r8, =data_020c4920
    mvn r0, #0
    str r0, [r8, #0x48]
    ldrsh r2, [r6, #0xf4]
    mov r1, #0x80000000
    mov r0, r8
    str r2, [r8, #0x4c]
    str r1, [r8, #0x18]
    str r1, [r8, #0x1c]
    ldr r2, [r8]
    mov r1, #1
    str r2, [r8, #0xc]
    ldr r2, [r8, #4]
    str r2, [r8, #0x10]
    ldr r2, [r8, #8]
    str r2, [r8, #0x14]
    bl func_ov015_02142de8
    mov r7, #0
    mov r0, r8
    mov r1, r7
    bl func_ov015_02142e24
    str r7, [r8, #0x34]
    str r7, [r8, #0x38]
    str r7, [r8, #0x3c]
    str r7, [r8, #0x30]
    str r7, [r8, #0x40]
    strb r7, [r8, #0x5a]
@L_02063630:
    ldr r1, [r6, #0xec]
    ldrh r0, [r1, #0x1e]
    cmp r5, r0
    strhih r5, [r1, #0x1e]
    ldr r1, [r6, #0xec]
    ldrsh r0, [r1, #0x26]
    cmp r5, r0
    strgth r5, [r1, #0x26]
    cmp r4, #0
    beq @L_02063670
    ldr r1, [r6, #0xe8]
    cmp r1, #0
    ldrneh r0, [r1, #0x16]
    orrne r0, r0, #0x100
    strneh r0, [r1, #0x16]
    b @L_020636a0
@L_02063670:
    b @L_02063688
@L_02063674:
    ldr r0, [r6, #0xec]
    mov r1, #0
    strh r1, [r0, #0x1e]
    ldr r0, [r6, #0xec]
    strh r1, [r0, #0x26]
@L_02063688:
    ldr r2, [r6, #0xe8]
    cmp r2, #0
    ldrneh r1, [r2, #0x16]
    ldrne r0, =0xfeff
    andne r0, r1, r0
    strneh r0, [r2, #0x16]
@L_020636a0:
    ldr r1, [r6, #0xec]
    mov r0, #0
    str r0, [r1, #0x14]
    ldmia sp!, {r4, r5, r6, r7, r8, pc}
}
#endif

BOOL MatchEngine::func_020636b8(MatchPlayer *player)
{
    if (player == NULL || !func_02078fa4(player) || !func_0207903c(player)) {
        return FALSE;
    }
    if (unk_118de) {
        return FALSE;
    }
    return !func_02084870(player);
}

// (whether player goes for the loose ball (where func_ov087_02177634 says, with action 0x10, 0x11
// or 0x33, or func_02065414) or a team-mate does: the nearest of them is sent (func_ov087_0217d0ac
// with 1), the others are told to stop (with 0); TRUE when player goes)
// (nonmatching, 43 words: player->state is loaded again for the unk_1c test and unk_89 >= 8 is
// signed in the ROM; one call loads its arguments before this)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 4
#pragma opt_rotateloops off
BOOL MatchEngine::func_0206371c(MatchPlayer *player, MatchBall *ball, BOOL flag)
{
    MatchPlayer *mate;
    MatchPoint pos;
    fx32 limit;
    MatchPlayer *found;
    MatchPlayer *holder;
    int team;
    BOOL busy;
    fx32 d;
    fx32 best;
    int i;

    found = NULL;
    if (func_ov015_02140da4(this, data_020c4920.unk_56) && data_020c4920.unk_58 == 0) {
        return FALSE;
    }
    busy = func_0206811c((u16 *)func_020787e8(player));
    if (unk_11899 != 0 || func_01ff9684(this)) {
        if (busy) {
            func_ov087_0217d0ac(this, player, 0);
        }
        return FALSE;
    }
    if (ball->unk_4c == player->unk_f4) {
        if (ball->unk_5c == 1) {
            return FALSE;
        }
        if (!func_ov015_02140df0(this, ball->unk_56) && func_ov015_021429b0(this, ball)) {
            return FALSE;
        }
    }
    if (func_02084870(player)) {
        if (busy) {
            func_ov087_0217d0ac(this, player, 0);
        }
        return FALSE;
    }
    holder = func_ov015_02130ae8(data_020c4920.unk_48);
    if (holder != NULL && func_ov015_021318a4(holder, (int)player)) {
        if (busy) {
            func_ov087_0217d0ac(this, player, 0);
        }
        return FALSE;
    }
    if (func_02078fa4(player)) {
        if (flag) {
            func_ov087_0217dfbc(this, player);
        }
        return FALSE;
    }
    if (func_020636b8(holder)) {
        if (busy) {
            func_ov087_0217d0ac(this, player, 0);
        }
        return FALSE;
    }
    if (!func_ov087_02177634(this, &data_020c4920, player, &pos, &limit, 1)) {
        if (busy) {
            func_ov087_0217d0ac(this, player, 0);
        }
        return FALSE;
    }
    best = limit;
    team = func_02080b90(player);
    for (i = 0; i < 11; i++) {
        mate = func_02079e90(team, i);
        if (mate == NULL || func_0207a510(player, mate) || func_02080b38(mate)) {
            continue;
        }
        if (!func_0206811c((u16 *)func_020787e8(mate))) {
            continue;
        }
        if (func_02078fa4(mate)) {
            if (func_ov015_021429b0(this, ball)) {
                d = func_01fff15c(this, mate->body, &ball->unk_18);
            } else {
                d = func_01fff15c(this, mate->body, (MatchPoint *)ball);
            }
            if (MatchPlayerBody_HasFlag(mate, 0x20)) {
                d <<= 1;
            } else {
                d <<= 2;
            }
        } else if (func_02084788((MatchPoint *)mate->state)) {
            d = 0x7FFFFFFF;
        } else {
            d = func_01fff15c(this, mate->body, (MatchPoint *)mate->state);
        }
        if (d < best) {
            if ((holder == NULL || best > 0x28000) && found != NULL && !func_02078fa4(player)) {
                func_ov087_0217d0ac(this, found, 1);
            }
            found = mate;
            best = d;
        } else if (holder == NULL || d > 0x28000) {
            func_ov087_0217d0ac(this, mate, 0);
        }
    }
    if (best == limit) {
        if (data_020c4920.unk_4c >= 0 && func_ov015_02131854(data_020c4920.unk_4c, player->unk_f4)) {
            if (!func_0206f354(player)) {
                func_02065414(player);
            } else {
                func_020654cc(player, 0x10, -1, &pos, NULL, 0);
            }
        } else if (!func_0206f354(player)) {
            func_02065414(player);
        } else if (player->state->unk_89 >= 8 || player->state->unk_1c == 0x33) {
            func_020654cc(player, 0x33, -1, &pos, NULL, 0);
        } else {
            func_020654cc(player, 0x11, -1, &pos, NULL, 0);
        }
        return TRUE;
    }
    if (busy) {
        func_ov087_0217d0ac(this, player, 0);
    }
    return FALSE;
}
#pragma pop
#else
asm BOOL MatchEngine::func_0206371c(MatchPlayer *player, MatchBall *ball, BOOL flag)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x28
    ldr r5, =data_020c4920
    mov r9, r1
    ldrb r1, [r5, #0x56]
    mov r10, r0
    mov r8, r2
    mov r4, r3
    mov r11, #0
    bl func_ov015_02140da4
    cmp r0, #0
    beq @L_02063760
    ldrb r0, [r5, #0x58]
    cmp r0, #0
    addeq sp, sp, #0x28
    moveq r0, r11
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02063760:
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_020787e8EP11MatchPlayer
    mov r1, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206811cEPt
    add r1, r10, #0x11000
    ldrb r1, [r1, #0x899]
    str r0, [sp, #0xc]
    cmp r1, #0
    bne @L_0206379c
    mov r0, r10
    bl func_01ff9684
    cmp r0, #0
    beq @L_020637c4
@L_0206379c:
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq @L_020637b8
    mov r0, r10
    mov r1, r9
    mov r2, #0
    bl func_ov087_0217d0ac
@L_020637b8:
    add sp, sp, #0x28
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_020637c4:
    ldrsh r0, [r9, #0xf4]
    ldr r1, [r8, #0x4c]
    cmp r1, r0
    bne @L_02063818
    ldrb r0, [r8, #0x5c]
    cmp r0, #1
    addeq sp, sp, #0x28
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r1, [r8, #0x56]
    mov r0, r10
    bl func_ov015_02140df0
    cmp r0, #0
    bne @L_02063818
    mov r0, r10
    mov r1, r8
    bl func_ov015_021429b0
    cmp r0, #0
    addne sp, sp, #0x28
    movne r0, #0
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02063818:
    mov r0, r9
    bl func_02084870
    cmp r0, #0
    beq @L_02063850
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq @L_02063844
    mov r0, r10
    mov r1, r9
    mov r2, #0
    bl func_ov087_0217d0ac
@L_02063844:
    add sp, sp, #0x28
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02063850:
    ldr r0, =data_020c4920
    ldr r0, [r0, #0x48]
    bl func_ov015_02130ae8
    str r0, [sp, #0x14]
    cmp r0, #0
    beq @L_020638a0
    mov r1, r9
    bl func_ov015_021318a4
    cmp r0, #0
    beq @L_020638a0
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq @L_02063894
    mov r0, r10
    mov r1, r9
    mov r2, #0
    bl func_ov087_0217d0ac
@L_02063894:
    add sp, sp, #0x28
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_020638a0:
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    beq @L_020638d4
    cmp r4, #0
    beq @L_020638c8
    mov r0, r10
    mov r1, r9
    bl func_ov087_0217dfbc
@L_020638c8:
    add sp, sp, #0x28
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_020638d4:
    ldr r1, [sp, #0x14]
    mov r0, r10
    bl _ZN11MatchEngine13func_020636b8EP11MatchPlayer
    cmp r0, #0
    beq @L_02063910
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq @L_02063904
    mov r0, r10
    mov r1, r9
    mov r2, #0
    bl func_ov087_0217d0ac
@L_02063904:
    add sp, sp, #0x28
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02063910:
    add r4, sp, #0x1c
    str r4, [sp]
    mov r4, #1
    ldr r1, =data_020c4920
    add r3, sp, #0x20
    mov r0, r10
    mov r2, r9
    str r4, [sp, #4]
    bl func_ov087_02177634
    cmp r0, #0
    bne @L_02063964
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq @L_02063958
    mov r0, r10
    mov r1, r9
    mov r2, #0
    bl func_ov087_0217d0ac
@L_02063958:
    add sp, sp, #0x28
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02063964:
    mov r0, r9
    ldr r6, [sp, #0x1c]
    bl func_02080b90
    str r0, [sp, #0x10]
    mvn r0, #0x80000000
    mov r7, #0
    str r0, [sp, #0x18]
    b @L_02063af0
@L_02063984:
    ldr r1, [sp, #0x10]
    mov r0, r10
    mov r2, r7
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r4, r0
    beq @L_02063aec
    mov r0, r10
    mov r1, r9
    mov r2, r4
    bl _ZN11MatchEngine13func_0207a510EP11MatchPlayerS1_
    cmp r0, #0
    bne @L_02063aec
    mov r0, r4
    bl func_02080b38
    cmp r0, #0
    bne @L_02063aec
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_020787e8EP11MatchPlayer
    mov r1, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206811cEPt
    cmp r0, #0
    beq @L_02063aec
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    beq @L_02063a4c
    mov r0, r10
    mov r1, r8
    bl func_ov015_021429b0
    cmp r0, #0
    mov r0, r10
    ldr r1, [r4, #0xe8]
    beq @L_02063a1c
    add r2, r8, #0x18
    b @L_02063a20
@L_02063a1c:
    mov r2, r8
@L_02063a20:
    bl func_01fff15c
    mov r5, r0
    ldr r0, [r4, #0xe8]
    ldrh r0, [r0, #0x16]
    tst r0, #0x20
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    movne r5, r5, lsl #1
    moveq r5, r5, lsl #2
    b @L_02063a74
@L_02063a4c:
    ldr r0, [r4, #0xec]
    bl func_02084788
    cmp r0, #0
    ldrne r5, [sp, #0x18]
    bne @L_02063a74
    ldr r1, [r4, #0xe8]
    ldr r2, [r4, #0xec]
    mov r0, r10
    bl func_01fff15c
    mov r5, r0
@L_02063a74:
    cmp r5, r6
    bge @L_02063ac8
    ldr r0, [sp, #0x14]
    cmp r0, #0
    beq @L_02063a90
    cmp r6, #0x28000
    ble @L_02063abc
@L_02063a90:
    cmp r11, #0
    beq @L_02063abc
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    bne @L_02063abc
    mov r1, r11
    mov r0, r10
    mov r2, #1
    bl func_ov087_0217d0ac
@L_02063abc:
    mov r11, r4
    mov r6, r5
    b @L_02063aec
@L_02063ac8:
    ldr r0, [sp, #0x14]
    cmp r0, #0
    beq @L_02063adc
    cmp r5, #0x28000
    ble @L_02063aec
@L_02063adc:
    mov r1, r4
    mov r0, r10
    mov r2, #0
    bl func_ov087_0217d0ac
@L_02063aec:
    add r7, r7, #1
@L_02063af0:
    cmp r7, #0xb
    blt @L_02063984
    ldr r0, [sp, #0x1c]
    mov r4, #0
    cmp r6, r0
    bne @L_02063be8
    ldr r0, =data_020c4920
    ldr r0, [r0, #0x4c]
    cmp r0, #0
    blt @L_02063b68
    ldrsh r1, [r9, #0xf4]
    bl func_ov015_02131854
    cmp r0, #0
    beq @L_02063b68
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0206f354EP11MatchPlayer
    cmp r0, #0
    bne @L_02063b4c
@L_02063b3c:
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_02065414EP11MatchPlayer
    b @L_02063bdc
@L_02063b4c:
    add r0, sp, #0x20
    mov r2, #0x10
    stmia sp, {r0, r4}
    mov r0, r10
    mov r1, r9
    sub r3, r2, #0x11
    b @L_02063bd4
@L_02063b68:
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0206f354EP11MatchPlayer
    cmp r0, #0
    bne @L_02063b80
    b @L_02063b3c
@L_02063b80:
    ldr r0, [r9, #0xec]
    ldrb r0, [r0, #0x89]
    cmp r0, #8
    bge @L_02063ba0
    ldr r0, [r9, #0xec]
    ldrh r0, [r0, #0x1c]
    cmp r0, #0x33
    bne @L_02063bbc
@L_02063ba0:
    add r0, sp, #0x20
    mov r2, #0x33
    stmia sp, {r0, r4}
    mov r0, r10
    mov r1, r9
    sub r3, r2, #0x34
    b @L_02063bd4
@L_02063bbc:
    add r0, sp, #0x20
    mov r2, #0x11
    stmia sp, {r0, r4}
    mov r0, r10
    mov r1, r9
    sub r3, r2, #0x12
@L_02063bd4:
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
@L_02063bdc:
    add sp, sp, #0x28
    mov r0, #1
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02063be8:
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq @L_02063c04
    mov r0, r10
    mov r1, r9
    mov r2, r4
    bl func_ov087_0217d0ac
@L_02063c04:
    mov r0, #0
    add sp, sp, #0x28
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (a step of player's kick: once its body has flag 8, flag 1; with flag 2 it ends (func_02063ec8
// or func_02063e7c); without bit 3 of its info's unk_12 it gets flag 2; in kinds 4 and 5 the
// ball goes to the state's unk_8 (func_ov015_0213ffc4); flag 2 once it is done and unk_1d is 0)
// (nonmatching: 14 words: in both func_ov015_0213a75c calls the ROM loads the body into r0
// first and reads unk_1a before unk_1d; opt_common_subs off keeps the body read again)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 4
#pragma opt_common_subs off
void MatchEngine::func_02063c14(MatchPlayer *player)
{
    MatchAction *action;
    MatchPlayerInfo *info;
    MatchPlayerState *state;
    int flags;

    state = player->state;
    action = func_02080288(player);
    flags = 0;
    info = func_020787e8(player);

    if (!MatchPlayerBody_HasFlag(player, 8)) {
        return;
    }
    if (player->body != NULL) {
        player->body->unk_16 |= 1;
    }
    if (MatchPlayerBody_HasFlag(player, 2)) {
        if (func_02080b38(player)) {
            return;
        }
        if (!func_020847b0(player)) {
            func_02063e7c(player);
        } else {
            func_02063ec8(player);
        }
        func_ov015_0213a75c(g3DFieldSprite, player, player->body->unk_1d, player->body->unk_1a, 0);
        return;
    }
    if (!(info->unk_12 & 8)) {
        player->state->unk_2f = 1;
        if (player->body != NULL) {
            player->body->unk_16 |= 2;
        }
        func_ov015_0213a75c(g3DFieldSprite, player, player->body->unk_1d, player->body->unk_1a, 0);
        return;
    }
    if (info->unk_d != 4 && info->unk_d != 5) {
        return;
    }
    if (func_020847b0(player) && state->unk_8.x != (fx32)0x80000000 && state->unk_8.y != (fx32)0x80000000) {
        if ((info->unk_12 & 2) && func_0206bfa8()) {
            flags = 0x20;
        }
        func_ov015_0213ffc4(this, state->unk_8.x, state->unk_8.y, 0, func_0206bfa8(), 1, 1, flags);
        func_020841d8(&state->unk_8);
        if ((info->unk_12 & 2) && func_0206bfa8()) {
            func_0206bfb4(0);
            func_0206313c();
        }
    }
    if (!MatchPlayerBody_HasFlag(player, 1)) {
        return;
    }
    if (player->body->unk_1d != 0) {
        return;
    }
    if (player->body != NULL) {
        player->body->unk_16 |= 2;
    }
}
#pragma pop
#else
asm void MatchEngine::func_02063c14(MatchPlayer *player)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x10
    mov r9, r1
    mov r10, r0
    ldr r7, [r9, #0xec]
    mov r4, #1
    mov r5, #0
    bl _ZN11MatchEngine13func_02080288EP11MatchPlayer
    mov r0, r10
    mov r1, r9
    mov r8, r5
    bl _ZN11MatchEngine13func_020787e8EP11MatchPlayer
    ldr r1, [r9, #0xe8]
    mov r6, r0
    ldrh r0, [r1, #0x16]
    tst r0, #8
    movne r0, r4
    moveq r0, r8
    cmp r0, #0
    addeq sp, sp, #0x10
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    ldr r1, [r9, #0xe8]
    cmp r1, #0
    ldrneh r0, [r1, #0x16]
    orrne r0, r0, #1
    strneh r0, [r1, #0x16]
    ldr r0, [r9, #0xe8]
    ldrh r0, [r0, #0x16]
    tst r0, #2
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02063cf8
    mov r0, r9
    bl func_02080b38
    cmp r0, #0
    addne sp, sp, #0x10
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    mov r0, r9
    bl func_020847b0
    cmp r0, #0
    mov r0, r10
    mov r1, r9
    bne @L_02063ccc
    bl _ZN11MatchEngine13func_02063e7cEP11MatchPlayer
    b @L_02063cd0
@L_02063ccc:
    bl _ZN11MatchEngine13func_02063ec8EP11MatchPlayer
@L_02063cd0:
    ldr r0, [r9, #0xe8]
    mov r1, r9
    ldrb r3, [r0, #0x1a]
    ldrb r2, [r0, #0x1d]
    ldr r0, =g3DFieldSprite
    str r5, [sp]
    ldr r0, [r0]
    bl func_ov015_0213a75c
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_02063cf8:
    ldrh r0, [r6, #0x12]
    tst r0, #8
    bne @L_02063d48
    ldr r0, [r9, #0xec]
    strb r4, [r0, #0x2f]
    ldr r1, [r9, #0xe8]
    cmp r1, #0
    ldrneh r0, [r1, #0x16]
    orrne r0, r0, #2
    strneh r0, [r1, #0x16]
    ldr r0, [r9, #0xe8]
    mov r1, r9
    ldrb r3, [r0, #0x1a]
    ldrb r2, [r0, #0x1d]
    ldr r0, =g3DFieldSprite
    str r5, [sp]
    ldr r0, [r0]
    bl func_ov015_0213a75c
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_02063d48:
    ldrb r0, [r6, #0xd]
    cmp r0, #4
    beq @L_02063d60
    cmp r0, #5
    addne sp, sp, #0x10
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_02063d60:
    mov r0, r9
    bl func_020847b0
    cmp r0, #0
    ldrne r0, [r7, #8]
    cmpne r0, #0x80000000
    ldrne r0, [r7, #0xc]
    cmpne r0, #0x80000000
    beq @L_02063dfc
    ldrh r0, [r6, #0x12]
    tst r0, #2
    beq @L_02063d9c
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bfa8Ev
    cmp r0, #0
    movne r8, #0x20
@L_02063d9c:
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bfa8Ev
    stmia sp, {r0, r4}
    str r4, [sp, #8]
    str r8, [sp, #0xc]
    ldr r1, [r7, #8]
    ldr r2, [r7, #0xc]
    mov r0, r10
    mov r3, r5
    bl func_ov015_0213ffc4
    add r0, r7, #8
    bl func_020841d8
    ldrh r0, [r6, #0x12]
    tst r0, #2
    beq @L_02063dfc
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bfa8Ev
    cmp r0, #0
    beq @L_02063dfc
    mov r0, r10
    mov r1, r5
    bl _ZN11MatchEngine13func_0206bfb4Ei
    mov r0, r10
    bl _ZN11MatchEngine13func_0206313cEv
@L_02063dfc:
    ldr r0, [r9, #0xe8]
    ldrh r0, [r0, #0x16]
    tst r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    addeq sp, sp, #0x10
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    ldr r1, [r9, #0xe8]
    ldrb r0, [r1, #0x1d]
    cmp r0, #0
    addne sp, sp, #0x10
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    cmp r1, #0
    ldrneh r0, [r1, #0x16]
    orrne r0, r0, #2
    strneh r0, [r1, #0x16]
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
#endif

u16 MatchEngine::func_02063e4c(fx32 x, fx32 y)
{
    return FX_Atan2Idx(data_020c4920.pos.y - y, data_020c4920.pos.x - x);
}

u8 MatchEngine::func_02063e6c(fx32 x, fx32 y)
{
    return func_ov015_02130e28(func_02063e4c(x, y));
}

// turns a player towards the ball
void MatchEngine::func_02063e7c(MatchPlayer *player)
{
    u16 direction = func_02063e4c(player->body->pos.x, player->body->pos.y);

    if (func_0207a46c(player)) {
        return;
    }
    player->body->direction = direction;
    player->body->unk_1a = func_ov015_02130e28(direction);
}

void MatchEngine::func_02063ec8(MatchPlayer *player)
{
    fx32 x = player->body->pos.x;
    fx32 y = func_02067044(func_02083e34(player), 0);
    u16 direction = FX_Atan2Idx(y - player->body->pos.y, x - player->body->pos.x);

    player->body->direction = direction;
    player->body->unk_1a = func_ov015_02130e28(direction);
}

// (moves the player from (x0, y0) toward (x1, y1) by its speed: pos gets where it is now, dir its
// direction as one of 8; TRUE when it arrives)
// (nonmatching: the ROM keeps the 0xC000/0x4000 choice as branches; every form tried is if-converted (moveq/movne))
#ifdef NONMATCHING
BOOL MatchEngine::func_02063f24(MatchPlayer *player, MatchPoint *pos, int *dir, int unused, fx32 x0, fx32 y0, fx32 x1, fx32 y1)
{
    u16 angle = FX_Atan2Idx(y1 - y0, x1 - x0);
    MatchPlayerInfo *info = func_020787e8(player);
    fx32 speed;
    fx32 dx;
    fx32 dy;
    u16 direction;

    if (pos != NULL) {
        *pos = *(MatchPoint *)&player->body->pos;
    }
    speed = func_02068d74(player);
    dx = FX_Mul(speed, FX_CosIdx(angle >> 4));
    dy = FX_Mul(speed, FX_SinIdx(angle >> 4));
    if (dir != NULL && !(info->unk_12 & 0x80)) {
        *dir = func_ov015_02130e28(angle);
    }
    if (speed >= func_01fff198(this, x0, y0, x1, y1)) {
        pos->x = x1;
        pos->y = y1;
        if (dir != NULL && !(info->unk_12 & 0x80)) {
            if (func_ov015_02131970(player) == 0) {
                direction = 0xC000;
            } else {
                direction = 0x4000;
            }
            player->body->direction = direction;
            *dir = func_ov015_02130e28(direction);
        }
        return (info->unk_12 & 0x10) ? FALSE : TRUE;
    }
    pos->x = x0 + dx;
    pos->y = y0 + dy;
    return FALSE;
}
#else
asm BOOL MatchEngine::func_02063f24(MatchPlayer *player, MatchPoint *pos, int *dir, int unused, fx32 x0, fx32 y0, fx32 x1, fx32 y1)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #8
    ldr r7, [sp, #0x40]
    ldr r6, [sp, #0x38]
    mov r11, r0
    ldr r5, [sp, #0x3c]
    ldr r4, [sp, #0x34]
    mov r10, r1
    sub r0, r7, r6
    sub r1, r5, r4
    mov r9, r2
    mov r8, r3
    bl FX_Atan2Idx
    str r0, [sp, #4]
    mov r0, r11
    mov r1, r10
    bl _ZN11MatchEngine13func_020787e8EP11MatchPlayer
    cmp r9, #0
    ldrne r1, [r10, #0xe8]
    mov r4, r0
    ldrne r0, [r1]
    strne r0, [r9]
    ldrne r0, [r1, #4]
    mov r1, r10
    strne r0, [r9, #4]
    mov r0, r11
    bl _ZN11MatchEngine13func_02068d74EP11MatchPlayer
    ldr r1, [sp, #4]
    ldr r3, =FX_SinCosTable_
    mov r1, r1, asr #4
    mov r5, r1, lsl #1
    add r1, r5, #1
    mov r2, r1, lsl #1
    mov r1, r5, lsl #1
    mov r5, r0
    ldrsh r2, [r3, r2]
    ldrsh r0, [r3, r1]
    smull r1, r2, r5, r2
    adds r3, r1, #0x800
    smull r1, r0, r5, r0
    adc r2, r2, #0
    adds r1, r1, #0x800
    mov r6, r3, lsr #0xc
    adc r0, r0, #0
    mov r7, r1, lsr #0xc
    cmp r8, #0
    orr r6, r6, r2, lsl #20
    orr r7, r7, r0, lsl #20
    beq @L_02064000
    ldrh r0, [r4, #0x12]
    tst r0, #0x80
    bne @L_02064000
    ldr r0, [sp, #4]
    bl func_ov015_02130e28
    str r0, [r8]
@L_02064000:
    ldr r12, [sp, #0x40]
    ldr r1, [sp, #0x34]
    ldr r2, [sp, #0x38]
    ldr r3, [sp, #0x3c]
    mov r0, r11
    str r12, [sp]
    bl func_01fff198
    cmp r5, r0
    blt @L_0206408c
    ldr r1, [sp, #0x3c]
    ldr r0, [sp, #0x40]
    str r1, [r9]
    str r0, [r9, #4]
    cmp r8, #0
    beq @L_02064074
    ldrh r0, [r4, #0x12]
    tst r0, #0x80
    bne @L_02064074
    mov r0, r10
    bl func_ov015_02131970
    cmp r0, #0
    ldr r1, [r10, #0xe8]
    bne @L_02064064
    mov r0, #0xc000
    b @L_02064068
@L_02064064:
    mov r0, #0x4000
@L_02064068:
    strh r0, [r1, #0x18]
    bl func_ov015_02130e28
    str r0, [r8]
@L_02064074:
    ldrh r0, [r4, #0x12]
    add sp, sp, #8
    tst r0, #0x10
    moveq r0, #1
    movne r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0206408c:
    ldr r1, [sp, #0x34]
    ldr r0, [sp, #0x38]
    add r1, r1, r6
    add r0, r0, r7
    str r1, [r9]
    str r0, [r9, #4]
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (walks the player along its path (state->unk_34, up to unk_85 points; unk_86 the one that is
// the position unk_0) by its speed: out gets where it is now, dir its direction as one of 8,
// index the point it heads to; a step that ends inside its side's box is put just outside, by
// the nearest edge. TRUE when it reaches the last point)
// (nonmatching: 4 words: in the loop the ROM stores the stack argument y1 of func_01fff198 before the
// register ones; the call after the loop and the rest match. opt_common_subs off gives the reloads)
#ifdef NONMATCHING
#pragma push
#pragma opt_common_subs off
BOOL MatchEngine::func_020640b4(MatchPlayer *player, MatchPoint *out, int *dir, int *index)
{
    fx32 x1;
    fx32 y1;
    fx32 x0;
    fx32 y0;
    fx32 remaining;
    int i;
    fx32 dist;
    MatchPoint pt;
    MatchPlayerInfo *info;
    fx32 speed;
    int angle;
    BOOL slowed;
    fx32 dx;
    fx32 dy;
    int lost;
    MatchPlayerState *state;
    fx32 *target;
    fx32 *box;
    fx32 left;
    fx32 right;
    fx32 top;
    fx32 bottom;
    BOOL done;
    int side;

    x0 = player->body->pos.x;
    y0 = player->body->pos.y;
    info = func_020787e8(player);
    i = player->state->unk_84;
    if (index != NULL) {
        *index = i;
    }
    if (out != NULL) {
        *out = *(MatchPoint *)&player->body->pos;
    }
    speed = player->state->unk_10;
    if (speed < func_02068eb4(player)) {
        speed = func_02068eb4(player);
    }
    remaining = speed;
    slowed = FALSE;
    for (;;) {
        state = player->state;
        if (i == state->unk_86) {
            target = &state->unk_0;
        } else {
            target = state->unk_34[i];
        }
        x1 = target[0];
        y1 = target[1];
        if (x1 == x0 && y1 == y0) {
            angle = player->body->direction;
        } else {
            angle = FX_Atan2Idx(y1 - y0, x1 - x0);
        }
        dist = func_01fff198(this, x0, y0, x1, y1);
        lost = func_02068ce4(player, angle, remaining);
        if (lost > 0) {
            remaining -= lost;
            if (!(info->unk_12 & 0x200)) {
                speed -= lost;
                slowed = TRUE;
            }
        }
        if (dist > remaining) {
            break;
        }
        if (i == player->state->unk_86) {
            out->x = x1;
            out->y = y1;
            if (index != NULL) {
                *index = i;
            }
            if (dir != NULL && !(info->unk_12 & 0x80)) {
                *dir = func_ov015_02130e28(angle);
            }
            player->state->unk_14 = 0;
            return FALSE;
        }
        if (remaining <= dist) {
            break;
        }
        i++;
        if (i >= player->state->unk_85) {
            break;
        }
        remaining -= dist;
        x0 = x1;
        y0 = y1;
    }
    if (!slowed) {
        speed = func_02068f90(player);
    }
    func_02068d20(player, speed);
    if (index != NULL) {
        *index = i;
    }
    dx = FX_Mul(speed, FX_CosIdx(angle >> 4));
    dy = FX_Mul(speed, FX_SinIdx(angle >> 4));
    if (!(info->unk_12 & 0x80)) {
        player->body->direction = angle;
        if (dir != NULL && !(info->unk_12 & 0x80)) {
            *dir = func_ov015_02130e28(angle);
        }
    }
    if (func_0206de34(func_02083e54(player))) {
        pt.x = x0 + dx;
        pt.y = y0 + dy;
        if (func_02068590(func_02083e34(player), (int)&pt)) {
            side = func_02083e34(player);
            box = (fx32 *)data_020c4efc;
            if (side != 0) {
                box = (fx32 *)data_020c4eec;
            }
            left = pt.x - box[0];
            right = box[2] - pt.x;
            top = pt.y - box[1];
            bottom = box[3] - pt.y;
            if (left < right && left < top && left < bottom) {
                out->x = box[0] - 1;
                out->y = pt.y;
            } else if (right < left && right < top && right < bottom) {
                out->x = box[2] + 1;
                out->y = pt.y;
            } else if (top < left && top < right && top < bottom) {
                out->x = pt.x;
                out->y = box[1] - 1;
            } else {
                out->x = pt.x;
                out->y = box[3] + 1;
            }
            return FALSE;
        }
    }
    if (remaining >= func_01fff198(this, x0, y0, x1, y1)) {
        out->x = x1;
        out->y = y1;
        done = FALSE;
        if (i >= player->state->unk_85 && !(info->unk_12 & 0x10)) {
            done = TRUE;
        }
        return done ? TRUE : FALSE;
    }
    out->x = x0 + dx;
    out->y = y0 + dy;
    return FALSE;
}
#pragma pop
#else
asm BOOL MatchEngine::func_020640b4(MatchPlayer *player, MatchPoint *out, int *dir, int *index)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r10, r1
    ldr r4, [r10, #0xe8]
    str r2, [sp, #8]
    ldr r2, [sp, #0x50]
    str r0, [sp, #4]
    str r3, [sp, #0xc]
    str r2, [sp, #0x50]
    ldmia r4, {r6, r7}
    bl _ZN11MatchEngine13func_020787e8EP11MatchPlayer
    ldr r1, [r10, #0xec]
    str r0, [sp, #0x20]
    ldr r0, [sp, #0x50]
    ldrb r9, [r1, #0x84]
    cmp r0, #0
    strne r9, [r0]
    ldr r0, [sp, #8]
    cmp r0, #0
    ldrne r2, [r10, #0xe8]
    ldrne r1, [r2]
    strne r1, [r0]
    ldrne r1, [r2, #4]
    strne r1, [r0, #4]
    ldr r1, [r10, #0xec]
    ldr r0, [sp, #4]
    ldr r1, [r1, #0x10]
    str r1, [sp, #0x1c]
    mov r1, r10
    bl _ZN11MatchEngine13func_02068eb4EP11MatchPlayer
    ldr r1, [sp, #0x1c]
    cmp r1, r0
    bge @L_02064148
    ldr r0, [sp, #4]
    mov r1, r10
    bl _ZN11MatchEngine13func_02068eb4EP11MatchPlayer
    str r0, [sp, #0x1c]
@L_02064148:
    mov r0, #0
    ldr r8, [sp, #0x1c]
    str r0, [sp, #0x14]
@L_02064154:
    ldr r1, [r10, #0xec]
    ldrsh r0, [r1, #0x86]
    cmp r9, r0
    addne r0, r1, #0x34
    addne r1, r0, r9, lsl #3
    ldmia r1, {r4, r5}
    cmp r4, r6
    cmpeq r5, r7
    ldreq r0, [r10, #0xe8]
    ldreqh r0, [r0, #0x18]
    streq r0, [sp, #0x18]
    beq @L_02064194
    sub r0, r5, r7
    sub r1, r4, r6
    bl FX_Atan2Idx
    str r0, [sp, #0x18]
@L_02064194:
    ldr r0, [sp, #4]
    str r5, [sp]
    mov r1, r6
    mov r2, r7
    mov r3, r4
    bl func_01fff198
    mov r11, r0
    ldr r0, [sp, #4]
    ldr r2, [sp, #0x18]
    mov r1, r10
    mov r3, r8
    bl _ZN11MatchEngine13func_02068ce4EP11MatchPlayerii
    cmp r0, #0
    ble @L_020641f0
    ldr r1, [sp, #0x20]
    sub r8, r8, r0
    ldrh r1, [r1, #0x12]
    tst r1, #0x200
    ldreq r1, [sp, #0x1c]
    subeq r0, r1, r0
    streq r0, [sp, #0x1c]
    moveq r0, #1
    streq r0, [sp, #0x14]
@L_020641f0:
    cmp r11, r8
    bgt @L_02064280
    ldr r1, [r10, #0xec]
    ldrsh r0, [r1, #0x86]
    cmp r9, r0
    bne @L_0206425c
    ldr r0, [sp, #8]
    stmia r0, {r4, r5}
    ldr r0, [sp, #0x50]
    cmp r0, #0
    strne r9, [r0]
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq @L_02064248
    ldr r0, [sp, #0x20]
    ldrh r0, [r0, #0x12]
    tst r0, #0x80
    bne @L_02064248
    ldr r0, [sp, #0x18]
    bl func_ov015_02130e28
    ldr r1, [sp, #0xc]
    str r0, [r1]
@L_02064248:
    ldr r1, [r10, #0xec]
    mov r0, #0
    str r0, [r1, #0x14]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0206425c:
    cmp r8, r11
    ble @L_02064280
    ldrb r0, [r1, #0x85]
    add r9, r9, #1
    cmp r9, r0
    sublt r8, r8, r11
    movlt r6, r4
    movlt r7, r5
    blt @L_02064154
@L_02064280:
    ldr r0, [sp, #0x14]
    cmp r0, #0
    bne @L_0206429c
    ldr r0, [sp, #4]
    mov r1, r10
    bl _ZN11MatchEngine13func_02068f90EP11MatchPlayer
    str r0, [sp, #0x1c]
@L_0206429c:
    ldr r0, [sp, #4]
    ldr r2, [sp, #0x1c]
    mov r1, r10
    bl _ZN11MatchEngine13func_02068d20EP11MatchPlayeri
    ldr r0, [sp, #0x50]
    ldr r2, =FX_SinCosTable_
    cmp r0, #0
    strne r9, [r0]
    ldr r0, [sp, #0x18]
    mov r0, r0, asr #4
    mov r0, r0, lsl #1
    add r1, r0, #1
    mov r3, r1, lsl #1
    mov r1, r0, lsl #1
    ldrsh r3, [r2, r3]
    ldrsh r2, [r2, r1]
    ldr r1, [sp, #0x1c]
    ldr r0, [sp, #0x20]
    smull r11, r3, r1, r3
    mov r12, r1
    smull r2, r1, r12, r2
    adds r12, r11, #0x800
    adc r11, r3, #0
    mov r3, r12, lsr #0xc
    adds r2, r2, #0x800
    orr r3, r3, r11, lsl #20
    ldrh r0, [r0, #0x12]
    adc r1, r1, #0
    mov r11, r2, lsr #0xc
    str r3, [sp, #0x10]
    tst r0, #0x80
    orr r11, r11, r1, lsl #20
    bne @L_02064358
    ldr r0, [sp, #0xc]
    ldr r1, [r10, #0xe8]
    cmp r0, #0
    ldr r0, [sp, #0x18]
    strh r0, [r1, #0x18]
    beq @L_02064358
    ldr r0, [sp, #0x20]
    ldrh r0, [r0, #0x12]
    tst r0, #0x80
    bne @L_02064358
    ldr r0, [sp, #0x18]
    bl func_ov015_02130e28
    ldr r1, [sp, #0xc]
    str r0, [r1]
@L_02064358:
    mov r0, r10
    bl func_02083e54
    mov r1, r0
    ldr r0, [sp, #4]
    bl _ZN11MatchEngine13func_0206de34Ei
    cmp r0, #0
    beq @L_02064470
    ldr r0, [sp, #0x10]
    add r1, r7, r11
    add r0, r6, r0
    str r0, [sp, #0x24]
    mov r0, r10
    str r1, [sp, #0x28]
    bl func_02083e34
    mov r1, r0
    ldr r0, [sp, #4]
    add r2, sp, #0x24
    bl _ZN11MatchEngine13func_02068590Eii
    cmp r0, #0
    beq @L_02064470
    mov r0, r10
    bl func_02083e34
    ldr r6, =data_020c4efc
    cmp r0, #0
    ldrne r6, =data_020c4eec
    ldr r5, [sp, #0x24]
    ldr r4, [r6]
    ldmib r6, {r1, r3}
    ldr r2, [sp, #0x28]
    ldr r0, [r6, #0xc]
    sub r7, r5, r4
    sub r3, r3, r5
    sub r1, r2, r1
    cmp r7, r3
    sub r0, r0, r2
    cmplt r7, r1
    cmplt r7, r0
    bge @L_02064404
    sub r1, r4, #1
@L_020643f4:
    ldr r0, [sp, #8]
    str r1, [r0]
    ldr r1, [sp, #0x28]
    b @L_02064460
@L_02064404:
    cmp r3, r7
    cmplt r3, r1
    cmplt r3, r0
    bge @L_02064420
    ldr r0, [r6, #8]
    add r1, r0, #1
    b @L_020643f4
@L_02064420:
    cmp r1, r7
    cmplt r1, r3
    cmplt r1, r0
    bge @L_02064448
    ldr r1, [sp, #0x24]
    ldr r0, [sp, #8]
    str r1, [r0]
    ldr r0, [r6, #4]
    sub r1, r0, #1
    b @L_0206445c
@L_02064448:
    ldr r1, [sp, #0x24]
    ldr r0, [sp, #8]
    str r1, [r0]
    ldr r0, [r6, #0xc]
    add r1, r0, #1
@L_0206445c:
    ldr r0, [sp, #8]
@L_02064460:
    str r1, [r0, #4]
    add sp, sp, #0x2c
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02064470:
    ldr r0, [sp, #4]
    mov r1, r6
    mov r2, r7
    mov r3, r4
    str r5, [sp]
    bl func_01fff198
    cmp r8, r0
    blt @L_020644d0
    ldr r0, [sp, #8]
    mov r1, #0
    stmia r0, {r4, r5}
    ldr r0, [r10, #0xec]
    ldrb r0, [r0, #0x85]
    cmp r9, r0
    blt @L_020644bc
    ldr r0, [sp, #0x20]
    ldrh r0, [r0, #0x12]
    tst r0, #0x10
    moveq r1, #1
@L_020644bc:
    mov r0, #1
    cmp r1, #0
    add sp, sp, #0x2c
    moveq r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_020644d0:
    ldr r0, [sp, #0x10]
    add r1, r7, r11
    add r2, r6, r0
    ldr r0, [sp, #8]
    str r2, [r0]
    str r1, [r0, #4]
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// shortens the distance left (state->unk_10) by 0.03 x the speed (func_0206a100): pos gets the
// point that far along the direction, dir the direction as one of 8; TRUE (and kind) once it is 0
// (nonmatching: 4 words: the ROM loads player->state (into r1) before body->direction for
// func_02068d20, this after it)
#ifdef NONMATCHING
#pragma push
#pragma opt_common_subs off
BOOL MatchEngine::func_02064500(MatchPlayer *player, fx32 *pos, int *dir, int *kind)
{
    MatchPlayerInfo *info;
    fx32 dx;
    fx32 dy;
    int speed;
    u16 angle;
    fx32 v;

    speed = func_0206a100(player, 0);
    v = FX_Mul(speed, 0x7B);
    info = func_020787e8(player);
    angle = player->body->direction;
    func_02068d20(player, player->state->unk_10 - v);
    if (player->state->unk_10 <= 0) {
        player->state->unk_10 = 0;
        player->state->unk_18 = 0;
        *(MatchPoint *)pos = *(MatchPoint *)&player->body->pos;
        *kind = player->state->unk_85;
        return TRUE;
    }
    player->state->unk_18 = -v;
    v = player->state->unk_10;
    dx = FX_Mul(v, FX_CosIdx(angle >> 4));
    dy = FX_Mul(v, FX_SinIdx(angle >> 4));
    if (dir != NULL && !(info->unk_12 & 0x80)) {
        *dir = func_ov015_02130e28(angle);
    }
    pos[0] = dx + player->body->pos.x;
    pos[1] = dy + player->body->pos.y;
    if (player->body != NULL) {
        player->body->unk_16 |= 4;
    }
    if (v < FX_Mul(speed, 0x4CD)) {
        func_ov015_0213a75c(g3DFieldSprite, player, 0, *dir, 0);
    }
    return FALSE;
}
#pragma pop
#else
asm BOOL MatchEngine::func_02064500(MatchPlayer *player, fx32 *pos, int *dir, int *kind)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #8
    mov r7, #0
    mov r5, r2
    mov r2, r7
    mov r8, r0
    mov r6, r1
    mov r4, r3
    bl _ZN11MatchEngine13func_0206a100EP11MatchPlayeri
    mov r11, r0
    mov r0, #0x7b
    umull r3, r2, r11, r0
    mov r1, r11, asr #0x1f
    mla r2, r1, r0, r2
    adds r3, r3, #0x800
    adc r1, r2, #0
    mov r9, r3, lsr #0xc
    orr r9, r9, r1, lsl #20
    mov r0, r8
    mov r1, r6
    mov r10, #0x800
    bl _ZN11MatchEngine13func_020787e8EP11MatchPlayer
    str r0, [sp, #4]
    ldr r2, [r6, #0xe8]
    mov r0, r8
    ldr r1, [r6, #0xec]
    ldrh r8, [r2, #0x18]
    ldr r2, [r1, #0x10]
    mov r1, r6
    sub r2, r2, r9
    bl _ZN11MatchEngine13func_02068d20EP11MatchPlayeri
    ldr r2, [r6, #0xec]
    ldr r0, [r2, #0x10]
    cmp r0, #0
    bgt @L_020645c8
    str r7, [r2, #0x10]
    ldr r0, [r6, #0xec]
    ldr r1, [sp, #0x30]
    str r7, [r0, #0x18]
    ldr r3, [r6, #0xe8]
    add sp, sp, #8
    ldr r2, [r3]
    mov r0, #1
    str r2, [r5]
    ldr r2, [r3, #4]
    str r2, [r5, #4]
    ldr r2, [r6, #0xec]
    ldrb r2, [r2, #0x85]
    str r2, [r1]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_020645c8:
    mov r0, r8, asr #4
    mov r1, r0, lsl #1
    rsb r0, r9, #0
    str r0, [r2, #0x18]
    add r2, r1, #1
    ldr r0, [r6, #0xec]
    ldr r3, =FX_SinCosTable_
    mov r2, r2, lsl #1
    mov r1, r1, lsl #1
    ldrsh r2, [r3, r2]
    ldr r9, [r0, #0x10]
    ldrsh r0, [r3, r1]
    smull r1, r12, r9, r2
    adds r1, r1, r10
    smull r3, r2, r9, r0
    adc r0, r12, r7
    adds r3, r3, r10
    mov r10, r1, lsr #0xc
    adc r1, r2, r7
    mov r7, r3, lsr #0xc
    cmp r4, #0
    orr r10, r10, r0, lsl #20
    orr r7, r7, r1, lsl #20
    beq @L_02064644
    ldr r0, [sp, #4]
    ldrh r0, [r0, #0x12]
    tst r0, #0x80
    bne @L_02064644
    mov r0, r8
    bl func_ov015_02130e28
    str r0, [r4]
@L_02064644:
    ldr r0, [r6, #0xe8]
    ldr r0, [r0]
    add r0, r10, r0
    str r0, [r5]
    ldr r0, [r6, #0xe8]
    ldr r0, [r0, #4]
    add r0, r7, r0
    str r0, [r5, #4]
    ldr r1, [r6, #0xe8]
    cmp r1, #0
    ldrneh r0, [r1, #0x16]
    orrne r0, r0, #4
    strneh r0, [r1, #0x16]
    ldr r0, =0x4cd
    mov r1, r11, asr #0x1f
    umull r3, r2, r11, r0
    mla r2, r1, r0, r2
    adds r3, r3, #0x800
    adc r0, r2, #0
    mov r1, r3, lsr #0xc
    orr r1, r1, r0, lsl #20
    cmp r9, r1
    mov r2, #0
    bge @L_020646bc
    ldr r0, =g3DFieldSprite
    str r2, [sp]
    ldr r0, [r0]
    ldr r3, [r4]
    mov r1, r6
    bl func_ov015_0213a75c
@L_020646bc:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (one step of the player toward where it goes (state->unk_0, or the point func_ov087_02177a10
// gives): pos gets where it is after the step, dir its direction as one of 8, kind
// state->unk_84; the speed turns with the direction (func_020842b0 within 0x38E). TRUE when it
// arrives)
// (nonmatching: 360 words: the state store after func_ov087_02177a10 is if-converted, the func_02063e6c arguments loaded with ldm, FX_SinCosTable_ loaded again under opt_common_subs off (needed for the rest), other stack slots and the ROM's hoisted 0 for func_0206a100(player, FALSE))
#ifdef NONMATCHING
#pragma push
#pragma opt_common_subs off
#pragma opt_lifetimes off
BOOL MatchEngine::func_020646d4(MatchPlayer *player, MatchPoint *pos, int *dir, int *kind)
{
    MatchPlayerInfo *info;
    fx32 x0;
    fx32 y0;
    fx32 x1;
    fx32 y1;
    fx32 speed;
    int n;
    u16 facing;
    int index;
    u16 angle;
    fx32 maxSpeed;
    fx32 cur;
    fx32 step;
    u16 newDir;
    fx32 vx;
    fx32 vy;
    fx32 dist;
    int diff;
    fx32 dx;
    fx32 dy;
    MatchPoint pt;
    int side;
    fx32 *box;
    fx32 left;
    fx32 right;
    fx32 top;
    fx32 bottom;
    BOOL done;

    player->state->unk_18 = 0;
    info = func_020787e8(player);
    x0 = player->body->pos.x;
    y0 = player->body->pos.y;
    if (dir != NULL) {
        *dir = player->body->unk_1a;
    }
    index = player->state->unk_84;
    if (kind != NULL) {
        *kind = index;
    }
    if (pos != NULL) {
        *pos = *(MatchPoint *)&player->body->pos;
    }
    if (player->body->unk_1d == 8) {
        return FALSE;
    }
    if (player->state->unk_1c == 0x2D) {
        return FALSE;
    }
    if (player->state->unk_1c == 0x2B) {
        if (player->body != NULL) {
            player->body->unk_16 &= ~0x10;
        }
        return func_02064500(player, (fx32 *)pos, dir, kind);
    }
    if (func_02080aa0(player)) {
        if (func_0206811c((u16 *)info) || MatchPlayerBody_HasFlag(player, 0x20)) {
            if (!func_0206a720(player->state->unk_1c) && !func_02084870(player)) {
                func_02064500(player, (fx32 *)pos, dir, kind);
                return FALSE;
            }
        }
    }
    if ((info->unk_12 & 1) && MatchPlayerBody_HasFlag(player, 4) && player->body->unk_1d == 0) {
        *pos = *(MatchPoint *)&player->body->pos;
        if (kind != NULL) {
            *kind = player->state->unk_84;
        }
        return TRUE;
    }
    if (info->unk_12 & 4) {
        if (func_ov087_02177a10(this, player, info, (fx32 *)pos)) {
            *(MatchPoint *)&player->state->unk_0 = *pos;
        } else {
            func_020841d8(pos);
        }
        x1 = pos->x;
        y1 = pos->y;
    } else if (func_02084870(player)) {
        if (!func_ov087_02177a10(this, player, info, (fx32 *)pos)) {
            func_020841d8(pos);
        }
        x1 = pos->x;
        y1 = pos->y;
    } else {
        x1 = player->state->unk_0;
        y1 = player->state->unk_4;
    }
    if ((info->unk_12 & 0x100) && !MatchPlayerBody_HasFlag(player, 4) && func_0206a494(player, pos)) {
        func_ov015_0213a75c(g3DFieldSprite, player, info->unk_a, func_02063e6c(player->body->pos.x, player->body->pos.y), 0);
        return FALSE;
    }
    if (player->body != NULL) {
        player->body->unk_16 |= 4;
    }
    if (x1 == (fx32)0x80000000 || y1 == (fx32)0x80000000) {
        *pos = *(MatchPoint *)&player->body->pos;
        if (func_02084870(player)) {
            func_0206bf2c(player);
        }
        if (kind != NULL) {
            *kind = player->state->unk_84;
        }
        player->state->unk_10 = 0;
        return TRUE;
    }
    if (!func_020844dc(x1, y1, 0x28000, 0x28000) && !func_02084870(player)) {
        *pos = *(MatchPoint *)&player->body->pos;
        if (kind != NULL) {
            *kind = player->state->unk_84;
        }
        player->state->unk_10 = 0;
        return TRUE;
    }
    if ((info->unk_12 & 0x20) && !func_0207a350(player) && player->state->unk_28 > 0
        && (x1 != x0 || y1 != y0) && !MatchPlayerBody_HasFlag(player, 0x10)) {
        speed = func_0206a100(player, TRUE);
        n = player->state->unk_28;
        if (speed * n < func_0206b89c(player, (MatchPoint *)player->state)) {
            if (player->body != NULL) {
                player->body->unk_16 |= 0x10;
            }
        }
        player->state->unk_28--;
    } else if (MatchPlayerBody_HasFlag(player, 0x10) && x1 == x0 && y1 == y0) {
        if (player->body != NULL) {
            player->body->unk_16 &= ~0x10;
        }
        player->state->unk_10 = 0;
    }
    if (func_02084870(player)) {
        return func_020640b4(player, pos, dir, kind);
    }
    if (y1 == y0 && x1 == x0) {
        player->state->unk_10 = 0;
        return TRUE;
    }
    if (player->body->unk_1d == 9) {
        return func_02063f24(player, pos, dir, (int)kind, x0, y0, x1, y1);
    }
    facing = player->body->direction;
    angle = FX_Atan2Idx(y1 - y0, x1 - x0);
    maxSpeed = func_0206a100(player, FALSE);
    func_02068ed4(maxSpeed);
    cur = player->state->unk_10;
    step = func_02068f90(player) - cur;
    if (step < func_02068f68(maxSpeed)) {
        step = func_02068f68(maxSpeed);
    }
    if (step > maxSpeed) {
        step = maxSpeed;
    }
    if (func_020842b0(facing, angle, 0x38E) || player->body->unk_1d == 7) {
        newDir = angle;
        speed = step + player->state->unk_10;
        if (speed > maxSpeed) {
            speed = maxSpeed;
        }
    } else {
        speed = player->state->unk_10;
        if (speed + step > maxSpeed) {
            speed = maxSpeed - step;
        }
        if (speed <= 0) {
            speed = step >> 4;
            step -= step >> 4;
        }
        if (step <= 0) {
            step = 0;
        }
        vx = FX_Mul(speed, FX_CosIdx(facing >> 4));
        vy = FX_Mul(speed, FX_SinIdx(facing >> 4));
        dx = FX_Mul(step, FX_CosIdx(angle >> 4));
        dy = FX_Mul(step, FX_SinIdx(angle >> 4));
        vx += dx;
        vy += dy;
        newDir = FX_Atan2Idx(vy, vx);
        vx = MATH_ABS(vx);
        vy = MATH_ABS(vy);
        speed = FX_Sqrt((FX_Mul(vy, vy) >> 4) + (FX_Mul(vx, vx) >> 4)) << 2;
    }
    if (speed > maxSpeed) {
        speed = maxSpeed;
    }
    dist = func_01fff198(this, x0, y0, x1, y1);
    diff = func_020840e0(newDir, angle);
    if (player->body->unk_1d != 7 && dist < speed * 4 && MATH_ABS(diff) > 0xAAA) {
        speed = (speed >> 2) * 3;
        if (diff > 0) {
            newDir += 0x71C;
        } else {
            newDir -= 0x71C;
        }
    }
    func_02068d20(player, speed);
    player->body->direction = newDir;
    if (kind != NULL) {
        *kind = index;
    }
    dx = FX_Mul(speed, FX_CosIdx(newDir >> 4));
    dy = FX_Mul(speed, FX_SinIdx(newDir >> 4));
    if (func_0206de34(func_02083e54(player))) {
        pt.x = x0 + dx;
        pt.y = y0 + dy;
        if (func_02068590(func_02083e34(player), (int)&pt)) {
            side = func_02083e34(player);
            box = (fx32 *)data_020c4efc;
            if (side != 0) {
                box = (fx32 *)data_020c4eec;
            }
            left = pt.x - box[0];
            right = box[2] - pt.x;
            top = pt.y - box[1];
            bottom = box[3] - pt.y;
            if (left < right && left < top && left < bottom) {
                pos->x = box[0] - 1;
                pos->y = pt.y;
            } else if (right < left && right < top && right < bottom) {
                pos->x = box[2] + 1;
                pos->y = pt.y;
            } else if (top < left && top < right && top < bottom) {
                pos->x = pt.x;
                pos->y = box[1] - 1;
            } else {
                pos->x = pt.x;
                pos->y = box[3] + 1;
            }
            return FALSE;
        }
    }
    if (speed >= dist) {
        pos->x = x1;
        pos->y = y1;
        if (dir != NULL && !(info->unk_12 & 0x80)) {
            *dir = func_ov015_02130e28(angle);
        }
        done = FALSE;
        if (index >= player->state->unk_85 && !(info->unk_12 & 0x10)) {
            done = TRUE;
        }
        return done ? TRUE : FALSE;
    }
    if (dir != NULL && !(info->unk_12 & 0x80)) {
        *dir = func_ov015_02130e28(newDir);
    }
    pos->x = x0 + dx;
    pos->y = y0 + dy;
    return FALSE;
}
#pragma pop
#else
asm BOOL MatchEngine::func_020646d4(MatchPlayer *player, MatchPoint *pos, int *dir, int *kind)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x44
    mov r9, r1
    ldr r5, [r9, #0xec]
    mov r4, #0
    str r4, [r5, #0x18]
    str r3, [sp, #0x14]
    mov r10, r0
    mov r8, r2
    ldr r7, [sp, #0x68]
    bl _ZN11MatchEngine13func_020787e8EP11MatchPlayer
    str r0, [sp, #0x38]
    ldr r0, [sp, #0x14]
    ldr r1, [r9, #0xe8]
    cmp r0, #0
    ldr r0, [r1]
    str r0, [sp, #0x34]
    ldr r0, [r1, #4]
    ldrneb r1, [r1, #0x1a]
    str r0, [sp, #0x30]
    ldrne r0, [sp, #0x14]
    strne r1, [r0]
    ldr r0, [r9, #0xec]
    cmp r7, #0
    ldrb r0, [r0, #0x84]
    strne r0, [r7]
    cmp r8, #0
    ldrne r1, [r9, #0xe8]
    str r0, [sp, #0x28]
    ldrne r0, [r1]
    strne r0, [r8]
    ldrne r0, [r1, #4]
    strne r0, [r8, #4]
    ldr r2, [r9, #0xe8]
    ldrb r0, [r2, #0x1d]
    cmp r0, #8
    addeq sp, sp, #0x44
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [r9, #0xec]
    ldrh r0, [r0, #0x1c]
    cmp r0, #0x2d
    addeq sp, sp, #0x44
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r0, #0x2b
    bne @L_020647c4
    cmp r2, #0
    ldrneh r1, [r2, #0x16]
    ldrne r0, =0xffef
    ldr r3, [sp, #0x14]
    andne r0, r1, r0
    strneh r0, [r2, #0x16]
    mov r0, r10
    mov r1, r9
    mov r2, r8
    str r7, [sp]
    bl _ZN11MatchEngine13func_02064500EP11MatchPlayerPlPiS3_
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_020647c4:
    mov r0, r9
    bl func_02080aa0
    cmp r0, #0
    beq @L_02064850
    ldr r1, [sp, #0x38]
    mov r0, r10
    bl _ZN11MatchEngine13func_0206811cEPt
    cmp r0, #0
    bne @L_02064804
    ldr r0, [r9, #0xe8]
    ldrh r0, [r0, #0x16]
    tst r0, #0x20
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02064850
@L_02064804:
    ldr r1, [r9, #0xec]
    mov r0, r10
    ldrh r1, [r1, #0x1c]
    bl _ZN11MatchEngine13func_0206a720Ei
    cmp r0, #0
    bne @L_02064850
    mov r0, r9
    bl func_02084870
    cmp r0, #0
    bne @L_02064850
    ldr r3, [sp, #0x14]
    mov r0, r10
    mov r1, r9
    mov r2, r8
    str r7, [sp]
    bl _ZN11MatchEngine13func_02064500EP11MatchPlayerPlPiS3_
    add sp, sp, #0x44
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02064850:
    ldr r0, [sp, #0x38]
    ldrh r0, [r0, #0x12]
    tst r0, #1
    beq @L_020648b8
    ldr r0, [r9, #0xe8]
    ldrh r0, [r0, #0x16]
    tst r0, #4
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_020648b8
    ldr r1, [r9, #0xe8]
    ldrb r0, [r1, #0x1d]
    cmp r0, #0
    bne @L_020648b8
    ldr r0, [r1]
    cmp r7, #0
    str r0, [r8]
    ldr r0, [r1, #4]
    add sp, sp, #0x44
    str r0, [r8, #4]
    ldrne r0, [r9, #0xec]
    ldrneb r0, [r0, #0x84]
    strne r0, [r7]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_020648b8:
    ldr r0, [sp, #0x38]
    ldrh r0, [r0, #0x12]
    tst r0, #4
    beq @L_0206490c
    ldr r2, [sp, #0x38]
    mov r0, r10
    mov r1, r9
    mov r3, r8
    bl func_ov087_02177a10
    cmp r0, #0
    ldrne r1, [r9, #0xec]
    ldrne r0, [r8]
    strne r0, [r1]
    ldrne r0, [r8, #4]
    strne r0, [r1, #4]
    bne @L_02064900
    mov r0, r8
    bl func_020841d8
@L_02064900:
    ldr r11, [r8]
    ldr r4, [r8, #4]
    b @L_02064950
@L_0206490c:
    mov r0, r9
    bl func_02084870
    cmp r0, #0
    beq @L_02064944
    ldr r2, [sp, #0x38]
    mov r0, r10
    mov r1, r9
    mov r3, r8
    bl func_ov087_02177a10
    cmp r0, #0
    bne @L_02064940
    mov r0, r8
    bl func_020841d8
@L_02064940:
    b @L_02064900
@L_02064944:
    ldr r0, [r9, #0xec]
    ldr r11, [r0]
    ldr r4, [r0, #4]
@L_02064950:
    ldr r0, [sp, #0x38]
    ldrh r0, [r0, #0x12]
    tst r0, #0x100
    beq @L_020649d8
    ldr r0, [r9, #0xe8]
    ldrh r0, [r0, #0x16]
    tst r0, #4
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_020649d8
    mov r0, r10
    mov r1, r9
    mov r2, r8
    bl _ZN11MatchEngine13func_0206a494EP11MatchPlayerP10MatchPoint
    cmp r0, #0
    beq @L_020649d8
    ldr r1, [r9, #0xe8]
    mov r0, r10
    ldr r2, [r1, #4]
    ldr r1, [r1]
    bl _ZN11MatchEngine13func_02063e6cEll
    mov r4, #0
    mov r3, r0
    ldr r0, [sp, #0x38]
    str r4, [sp]
    ldr r1, =g3DFieldSprite
    ldrb r2, [r0, #0xa]
    ldr r0, [r1]
    mov r1, r9
    bl func_ov015_0213a75c
    add sp, sp, #0x44
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_020649d8:
    ldr r1, [r9, #0xe8]
    cmp r1, #0
    ldrneh r0, [r1, #0x16]
    orrne r0, r0, #4
    strneh r0, [r1, #0x16]
    cmp r11, #0x80000000
    beq @L_020649fc
    cmp r4, #0x80000000
    bne @L_02064a54
@L_020649fc:
    ldr r2, [r9, #0xe8]
    mov r0, r9
    ldr r1, [r2]
    mov r4, #0
    str r1, [r8]
    ldr r1, [r2, #4]
    str r1, [r8, #4]
    bl func_02084870
    cmp r0, #0
    beq @L_02064a30
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0206bf2cEP11MatchPlayer
@L_02064a30:
    cmp r7, #0
    ldrne r0, [r9, #0xec]
    add sp, sp, #0x44
    ldrneb r0, [r0, #0x84]
    strne r0, [r7]
    ldr r0, [r9, #0xec]
    str r4, [r0, #0x10]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02064a54:
    mov r2, #0x28000
    mov r0, r11
    mov r1, r4
    mov r3, r2
    bl func_020844dc
    cmp r0, #0
    bne @L_02064abc
    mov r0, r9
    bl func_02084870
    cmp r0, #0
    bne @L_02064abc
    ldr r2, [r9, #0xe8]
    cmp r7, #0
    ldr r1, [r2]
    mov r0, #0
    str r1, [r8]
    ldr r1, [r2, #4]
    add sp, sp, #0x44
    str r1, [r8, #4]
    ldrne r1, [r9, #0xec]
    ldrneb r1, [r1, #0x84]
    strne r1, [r7]
    ldr r1, [r9, #0xec]
    str r0, [r1, #0x10]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02064abc:
    ldr r0, [sp, #0x38]
    ldrh r0, [r0, #0x12]
    tst r0, #0x20
    beq @L_02064b80
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0207a350EP11MatchPlayer
    cmp r0, #0
    bne @L_02064b80
    ldr r0, [r9, #0xec]
    ldrsh r0, [r0, #0x28]
    cmp r0, #0
    ble @L_02064b80
    ldr r0, [sp, #0x34]
    cmp r11, r0
    bne @L_02064b08
    ldr r0, [sp, #0x30]
    cmp r4, r0
    beq @L_02064b80
@L_02064b08:
    ldr r0, [r9, #0xe8]
    ldrh r0, [r0, #0x16]
    tst r0, #0x10
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_02064b80
    mov r0, r10
    mov r1, r9
    mov r2, #1
    bl _ZN11MatchEngine13func_0206a100EP11MatchPlayeri
    mov r6, r0
    ldr r2, [r9, #0xec]
    mov r0, r10
    ldrsh r5, [r2, #0x28]
    mov r1, r9
    bl _ZN11MatchEngine13func_0206b89cEP11MatchPlayerP10MatchPoint
    mul r1, r6, r5
    cmp r1, r0
    bge @L_02064b6c
    ldr r1, [r9, #0xe8]
    cmp r1, #0
    ldrneh r0, [r1, #0x16]
    orrne r0, r0, #0x10
    strneh r0, [r1, #0x16]
@L_02064b6c:
    ldr r1, [r9, #0xec]
    ldrsh r0, [r1, #0x28]
    sub r0, r0, #1
    strh r0, [r1, #0x28]
    b @L_02064bd4
@L_02064b80:
    ldr r0, [r9, #0xe8]
    ldrh r0, [r0, #0x16]
    tst r0, #0x10
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02064bd4
    ldr r0, [sp, #0x34]
    cmp r11, r0
    ldreq r0, [sp, #0x30]
    cmpeq r4, r0
    bne @L_02064bd4
    ldr r2, [r9, #0xe8]
    cmp r2, #0
    ldrneh r1, [r2, #0x16]
    ldrne r0, =0xffef
    andne r0, r1, r0
    strneh r0, [r2, #0x16]
    ldr r1, [r9, #0xec]
    mov r0, #0
    str r0, [r1, #0x10]
@L_02064bd4:
    mov r0, r9
    bl func_02084870
    cmp r0, #0
    beq @L_02064c04
    ldr r3, [sp, #0x14]
    mov r0, r10
    mov r1, r9
    mov r2, r8
    str r7, [sp]
    bl _ZN11MatchEngine13func_020640b4EP11MatchPlayerP10MatchPointPiS4_
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02064c04:
    ldr r0, [sp, #0x30]
    cmp r4, r0
    ldreq r0, [sp, #0x34]
    cmpeq r11, r0
    ldreq r1, [r9, #0xec]
    moveq r0, #0
    streq r0, [r1, #0x10]
    addeq sp, sp, #0x44
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r2, [r9, #0xe8]
    ldrb r0, [r2, #0x1d]
    cmp r0, #9
    bne @L_02064c74
    ldr r0, [sp, #0x34]
    str r7, [sp]
    str r0, [sp, #4]
    ldr r0, [sp, #0x30]
    ldr r3, [sp, #0x14]
    str r0, [sp, #8]
    str r11, [sp, #0xc]
    mov r0, r10
    mov r1, r9
    mov r2, r8
    str r4, [sp, #0x10]
    bl _ZN11MatchEngine13func_02063f24EP11MatchPlayerP10MatchPointPiillll
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02064c74:
    ldrh r2, [r2, #0x18]
    ldr r0, [sp, #0x30]
    ldr r1, [sp, #0x34]
    sub r0, r4, r0
    sub r1, r11, r1
    str r2, [sp, #0x20]
    mov r5, #0
    bl FX_Atan2Idx
    str r0, [sp, #0x1c]
    mov r2, r5
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0206a100EP11MatchPlayeri
    str r0, [sp, #0x18]
    ldr r1, [sp, #0x18]
    mov r0, r10
    bl _ZN11MatchEngine13func_02068ed4Ei
    ldr r1, [r9, #0xec]
    mov r0, r10
    ldr r5, [r1, #0x10]
    mov r1, r9
    bl _ZN11MatchEngine13func_02068f90EP11MatchPlayer
    sub r6, r0, r5
    ldr r1, [sp, #0x18]
    mov r0, r10
    bl _ZN11MatchEngine13func_02068f68El
    cmp r6, r0
    bge @L_02064cf4
    ldr r1, [sp, #0x18]
    mov r0, r10
    bl _ZN11MatchEngine13func_02068f68El
    mov r6, r0
@L_02064cf4:
    ldr r0, [sp, #0x18]
    ldr r1, [sp, #0x1c]
    cmp r6, r0
    movgt r6, r0
    ldr r0, [sp, #0x20]
    ldr r2, =0x38e
    bl func_020842b0
    cmp r0, #0
    bne @L_02064d28
    ldr r0, [r9, #0xe8]
    ldrb r0, [r0, #0x1d]
    cmp r0, #7
    bne @L_02064d4c
@L_02064d28:
    ldr r0, [sp, #0x1c]
    str r0, [sp, #0x24]
    ldr r0, [r9, #0xec]
    ldr r0, [r0, #0x10]
    add r5, r6, r0
    ldr r0, [sp, #0x18]
    cmp r5, r0
    movgt r5, r0
    b @L_02064e6c
@L_02064d4c:
    ldr r0, [r9, #0xec]
    ldr r12, =FX_SinCosTable_
    ldr r5, [r0, #0x10]
    ldr r0, [sp, #0x18]
    add r1, r5, r6
    cmp r1, r0
    subgt r5, r0, r6
    ldr r0, [sp, #0x20]
    cmp r5, #0
    mov r0, r0, asr #4
    mov r0, r0, lsl #1
    add r1, r0, #1
    mov r2, r1, lsl #1
    mov r1, r0, lsl #1
    movle r5, r6, asr #4
    ldrsh r2, [r12, r2]
    ldrsh r1, [r12, r1]
    suble r6, r6, r6, asr #4
    smull r3, r2, r5, r2
    ldr r0, [sp, #0x1c]
    cmp r6, #0
    movle r6, #0
    adds r3, r3, #0x800
    mov r0, r0, asr #4
    smull r1, lr, r5, r1
    adc r2, r2, #0
    mov r3, r3, lsr #0xc
    adds r1, r1, #0x800
    orr r3, r3, r2, lsl #20
    mov r0, r0, lsl #1
    adc r2, lr, #0
    mov r1, r1, lsr #0xc
    orr r1, r1, r2, lsl #20
    add r2, r0, #1
    mov r2, r2, lsl #1
    mov r0, r0, lsl #1
    ldrsh r2, [r12, r2]
    ldrsh r0, [r12, r0]
    smull r12, r5, r6, r2
    smull r2, r0, r6, r0
    adds r6, r12, #0x800
    adc r5, r5, #0
    adds r2, r2, #0x800
    mov r6, r6, lsr #0xc
    orr r6, r6, r5, lsl #20
    adc r0, r0, #0
    mov r2, r2, lsr #0xc
    orr r2, r2, r0, lsl #20
    add r5, r3, r6
    add r6, r1, r2
    mov r0, r6
    mov r1, r5
    bl FX_Atan2Idx
    cmp r5, #0
    rsblt r5, r5, #0
    cmp r6, #0
    rsblt r6, r6, #0
    smull r3, r2, r6, r6
    adds r3, r3, #0x800
    str r0, [sp, #0x24]
    smull r1, r0, r5, r5
    adc r2, r2, #0
    adds r1, r1, #0x800
    mov r3, r3, lsr #0xc
    orr r3, r3, r2, lsl #20
    adc r0, r0, #0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #20
    mov r0, r3, asr #4
    add r0, r0, r1, asr #4
    bl FX_Sqrt
    mov r5, r0, lsl #2
@L_02064e6c:
    ldr r0, [sp, #0x18]
    ldr r1, [sp, #0x34]
    cmp r5, r0
    movgt r5, r0
    ldr r2, [sp, #0x30]
    str r4, [sp]
    mov r0, r10
    mov r3, r11
    bl func_01fff198
    str r0, [sp, #0x2c]
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x1c]
    bl func_020840e0
    ldr r1, [r9, #0xe8]
    ldrb r1, [r1, #0x1d]
    cmp r1, #7
    ldrne r1, [sp, #0x2c]
    cmpne r1, r5, lsl #2
    bge @L_02064f08
    rsb r2, r0, #0
    cmp r0, #0
    ldr r1, =0xaaa
    movge r2, r0
    cmp r2, r1
    ble @L_02064f08
    cmp r0, #0
    mov r0, r5, asr #2
    add r5, r0, r0, lsl #1
    ble @L_02064ef0
    ldr r0, [sp, #0x24]
    add r0, r0, #0x31c
    add r0, r0, #0x400
    b @L_02064efc
@L_02064ef0:
    ldr r0, [sp, #0x24]
    add r0, r0, #0xe4
    add r0, r0, #0xf800
@L_02064efc:
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0x24]
@L_02064f08:
    mov r0, r10
    mov r1, r9
    mov r2, r5
    bl _ZN11MatchEngine13func_02068d20EP11MatchPlayeri
    ldr r1, [r9, #0xe8]
    ldr r0, [sp, #0x24]
    cmp r7, #0
    strh r0, [r1, #0x18]
    ldrne r0, [sp, #0x28]
    ldr r3, =FX_SinCosTable_
    strne r0, [r7]
    ldr r0, [sp, #0x24]
    mov r0, r0, asr #4
    mov r0, r0, lsl #1
    add r1, r0, #1
    mov r2, r1, lsl #1
    mov r1, r0, lsl #1
    ldrsh r2, [r3, r2]
    ldrsh r1, [r3, r1]
    mov r0, r9
    smull r3, r2, r5, r2
    adds r3, r3, #0x800
    adc r2, r2, #0
    mov r7, r3, lsr #0xc
    orr r7, r7, r2, lsl #20
    smull r2, r1, r5, r1
    adds r2, r2, #0x800
    adc r1, r1, #0
    mov r6, r2, lsr #0xc
    orr r6, r6, r1, lsl #20
    bl func_02083e54
    mov r1, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206de34Ei
    cmp r0, #0
    beq @L_02065090
    ldr r0, [sp, #0x34]
    add r0, r0, r7
    str r0, [sp, #0x3c]
    ldr r0, [sp, #0x30]
    add r0, r0, r6
    str r0, [sp, #0x40]
    mov r0, r9
    bl func_02083e34
    mov r1, r0
    mov r0, r10
    add r2, sp, #0x3c
    bl _ZN11MatchEngine13func_02068590Eii
    cmp r0, #0
    beq @L_02065090
    mov r0, r9
    bl func_02083e34
    ldr r6, =data_020c4efc
    cmp r0, #0
    ldrne r6, =data_020c4eec
    ldr r5, [sp, #0x3c]
    ldr r4, [r6]
    ldmib r6, {r1, r3}
    ldr r2, [sp, #0x40]
    ldr r0, [r6, #0xc]
    sub r7, r5, r4
    sub r3, r3, r5
    sub r1, r2, r1
    cmp r7, r3
    sub r0, r0, r2
    cmplt r7, r1
    cmplt r7, r0
    sublt r0, r4, #1
    strlt r0, [r8]
    ldrlt r0, [sp, #0x40]
    strlt r0, [r8, #4]
    blt @L_02065084
    cmp r3, r7
    cmplt r3, r1
    cmplt r3, r0
    bge @L_0206504c
    ldr r0, [r6, #8]
    add r0, r0, #1
    str r0, [r8]
    ldr r0, [sp, #0x40]
    b @L_02065080
@L_0206504c:
    cmp r1, r7
    cmplt r1, r3
    cmplt r1, r0
    ldrge r0, [sp, #0x3c]
    strge r0, [r8]
    ldrge r0, [r6, #0xc]
    addge r0, r0, #1
    strge r0, [r8, #4]
    bge @L_02065084
    ldr r0, [sp, #0x3c]
    str r0, [r8]
    ldr r0, [r6, #4]
    sub r0, r0, #1
@L_02065080:
    str r0, [r8, #4]
@L_02065084:
    add sp, sp, #0x44
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02065090:
    ldr r0, [sp, #0x2c]
    cmp r5, r0
    blt @L_0206510c
    ldr r0, [sp, #0x14]
    str r11, [r8]
    str r4, [r8, #4]
    cmp r0, #0
    beq @L_020650d0
    ldr r0, [sp, #0x38]
    ldrh r0, [r0, #0x12]
    tst r0, #0x80
    bne @L_020650d0
    ldr r0, [sp, #0x1c]
    bl func_ov015_02130e28
    ldr r1, [sp, #0x14]
    str r0, [r1]
@L_020650d0:
    ldr r0, [r9, #0xec]
    mov r2, #0
    ldrb r1, [r0, #0x85]
    ldr r0, [sp, #0x28]
    cmp r0, r1
    blt @L_020650f8
    ldr r0, [sp, #0x38]
    ldrh r0, [r0, #0x12]
    tst r0, #0x10
    moveq r2, #1
@L_020650f8:
    mov r0, #1
    cmp r2, #0
    add sp, sp, #0x44
    moveq r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0206510c:
    ldr r0, [sp, #0x14]
    cmp r0, #0
    beq @L_02065138
    ldr r0, [sp, #0x38]
    ldrh r0, [r0, #0x12]
    tst r0, #0x80
    bne @L_02065138
    ldr r0, [sp, #0x24]
    bl func_ov015_02130e28
    ldr r1, [sp, #0x14]
    str r0, [r1]
@L_02065138:
    ldr r0, [sp, #0x34]
    add r1, r0, r7
    ldr r0, [sp, #0x30]
    str r1, [r8]
    add r0, r0, r6
    str r0, [r8, #4]
    mov r0, #0
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (nonmatching: 14 words: the state and -1 registers swapped; the ROM reads player->body
// again before the kind test's branch, for both paths)
#ifdef NONMATCHING
#pragma push
#pragma opt_common_subs off
void MatchEngine::func_02065178(MatchPlayer *player)
{
    MatchPlayerInfo *info;
    BOOL busy;
    BOOL ok;
    MatchPoint pos;
    int dir;
    int kind;

    if (MatchPlayerBody_HasFlag(player, 8)) {
        return;
    }
    info = func_020787e8(player);
    busy = func_0206811c((u16 *)info);
    func_020841d8(&pos);
    ok = func_020646d4(player, &pos, &dir, &kind) ? TRUE : FALSE;
    {
        MatchPlayerBody *body = player->body;
        fx32 x = pos.x;
        fx32 y = pos.y;

        body->pos.x = x;
        body->pos.y = y;
    }
    if (info->unk_12 & 0x80) {
        dir = player->body->unk_1a;
    } else {
        func_0207f38c(player, dir & 7, FALSE);
    }
    player->state->unk_84 = kind;
    if (ok) {
        MatchPlayerBody *body;

        func_ov015_02130ae8(data_020c4920.unk_48);
        body = player->body;
        if (body != NULL) {
            body->unk_16 |= 8;
        }
        if (info->unk_0 == 10 && player->state != NULL) {
            player->state->unk_84 = 0;
            player->state->unk_85 = 0;
            player->state->unk_86 = -1;
        }
        if ((busy || func_02078fa4(player)) && func_0206371c(player, &data_020c4920, TRUE)) {
            return;
        }
    }
    if (ok && !(info->unk_12 & 0x10)) {
        if (info->unk_12 & 8) {
            func_02063c14(player);
            return;
        }
        func_ov015_0213a75c(g3DFieldSprite, player, info->unk_a, dir, 0);
        return;
    }
    if (player->body->unk_1d == 2 || player->body->unk_1d == 3 || player->body->unk_1d == 8) {
        func_ov015_0213a75c(g3DFieldSprite, player, player->body->unk_1d, dir, 0);
        return;
    }
    if (!MatchPlayerBody_HasFlag(player, 4)) {
        func_ov015_0213a75c(g3DFieldSprite, player, info->unk_a, dir, 0);
        return;
    }
    if (info->unk_b == 9) {
        if (func_ov015_02131970(player) == 0) {
            dir = 0;
        } else {
            dir = 4;
        }
    }
    if (!ok) {
        func_ov015_0213a75c(g3DFieldSprite, player, info->unk_b, dir, 0);
        return;
    }
    func_ov015_0213a75c(g3DFieldSprite, player, info->unk_a, dir, 0);
}
#pragma pop
#else
asm void MatchEngine::func_02065178(MatchPlayer *player)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x14
    mov r8, r1
    ldr r1, [r8, #0xe8]
    mov r9, r0
    ldrh r0, [r1, #0x16]
    mov r4, #0
    ldr r10, =g3DFieldSprite
    tst r0, #8
    movne r0, #1
    moveq r0, r4
    cmp r0, #0
    addne sp, sp, #0x14
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
    mov r0, r9
    mov r1, r8
    bl _ZN11MatchEngine13func_020787e8EP11MatchPlayer
    mov r5, r0
    mov r0, r9
    mov r1, r5
    bl _ZN11MatchEngine13func_0206811cEPt
    add r7, sp, #0xc
    mov r6, r0
    mov r0, r7
    bl func_020841d8
    add r1, sp, #4
    str r1, [sp]
    mov r2, r7
    mov r0, r9
    mov r1, r8
    add r3, sp, #8
    bl _ZN11MatchEngine13func_020646d4EP11MatchPlayerP10MatchPointPiS4_
    cmp r0, #0
    mov r7, #1
    ldr r2, [r8, #0xe8]
    ldr r1, [sp, #0x10]
    ldr r0, [sp, #0xc]
    moveq r7, #0
    stmia r2, {r0, r1}
    ldrh r0, [r5, #0x12]
    tst r0, #0x80
    ldrne r0, [r8, #0xe8]
    ldrneb r0, [r0, #0x1a]
    strne r0, [sp, #8]
    bne @L_02065240
    ldr r1, [sp, #8]
    mov r0, r8
    and r1, r1, #7
    mov r2, #0
    bl _ZN11MatchEngine13func_0207f38cEP11MatchPlayerhi
@L_02065240:
    ldr r1, [sp, #4]
    ldr r0, [r8, #0xec]
    cmp r7, #0
    strb r1, [r0, #0x84]
    beq @L_020652e0
    ldr r0, =data_020c4920
    ldr r0, [r0, #0x48]
    bl func_ov015_02130ae8
    ldr r1, [r8, #0xe8]
    cmp r1, #0
    ldrneh r0, [r1, #0x16]
    orrne r0, r0, #8
    strneh r0, [r1, #0x16]
    ldrsh r0, [r5]
    cmp r0, #0xa
    bne @L_020652a4
    ldr r0, [r8, #0xec]
    cmp r0, #0
    beq @L_020652a4
    strb r4, [r0, #0x84]
    ldr r1, [r8, #0xec]
    sub r0, r4, #1
    strb r4, [r1, #0x85]
    ldr r1, [r8, #0xec]
    strh r0, [r1, #0x86]
@L_020652a4:
    cmp r6, #0
    bne @L_020652c0
    mov r0, r9
    mov r1, r8
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    beq @L_020652e0
@L_020652c0:
    ldr r2, =data_020c4920
    mov r0, r9
    mov r1, r8
    mov r3, #1
    bl _ZN11MatchEngine13func_0206371cEP11MatchPlayerP9MatchBalli
    cmp r0, #0
    addne sp, sp, #0x14
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
@L_020652e0:
    cmp r7, #0
    beq @L_02065330
    ldrh r0, [r5, #0x12]
    tst r0, #0x10
    bne @L_02065330
    tst r0, #8
    beq @L_02065310
    mov r0, r9
    mov r1, r8
    bl _ZN11MatchEngine13func_02063c14EP11MatchPlayer
    add sp, sp, #0x14
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
@L_02065310:
    str r4, [sp]
    ldrb r2, [r5, #0xa]
    ldr r0, [r10]
    ldr r3, [sp, #8]
    mov r1, r8
    bl func_ov015_0213a75c
    add sp, sp, #0x14
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
@L_02065330:
    ldr r0, [r8, #0xe8]
    ldrb r0, [r0, #0x1d]
    cmp r0, #2
    cmpne r0, #3
    cmpne r0, #8
    ldr r0, [r8, #0xe8]
    bne @L_0206536c
    ldrb r2, [r0, #0x1d]
    mov r1, r8
    str r4, [sp]
    ldr r0, [r10]
    ldr r3, [sp, #8]
    bl func_ov015_0213a75c
    add sp, sp, #0x14
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
@L_0206536c:
    ldrh r0, [r0, #0x16]
    tst r0, #4
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_020653a4
    str r4, [sp]
    ldrb r2, [r5, #0xa]
    ldr r0, [r10]
    ldr r3, [sp, #8]
    mov r1, r8
    bl func_ov015_0213a75c
    add sp, sp, #0x14
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
@L_020653a4:
    ldrb r0, [r5, #0xb]
    cmp r0, #9
    bne @L_020653c8
    mov r0, r8
    bl func_ov015_02131970
    cmp r0, #0
    streq r4, [sp, #8]
    movne r0, #4
    strne r0, [sp, #8]
@L_020653c8:
    cmp r7, #0
    str r4, [sp]
    bne @L_020653f0
    ldrb r2, [r5, #0xb]
    ldr r0, [r10]
    ldr r3, [sp, #8]
    mov r1, r8
    bl func_ov015_0213a75c
    add sp, sp, #0x14
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
@L_020653f0:
    ldrb r2, [r5, #0xa]
    ldr r0, [r10]
    ldr r3, [sp, #8]
    mov r1, r8
    bl func_ov015_0213a75c
    add sp, sp, #0x14
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
}
#endif

void MatchEngine::func_02065414(MatchPlayer *player)
{
    MatchPlayerInfo *info = func_020787e8(player);

    if (!func_02084870(player) && info->unk_0 == 10) {
        func_020654cc(player, 2, -1, NULL, NULL, 0);
    } else if (func_02084870(player) && info->unk_0 != 10) {
        func_ov087_0217d69c(this, player);
    } else {
        player->state->unk_20 = info->unk_8;
        player->state->unk_89 = player->state->unk_89 + (player->state->unk_89 < 50 ? 1 : 0);
    }
}

// (gives player the action (an entry of unk_bb4): its state is reset (func_0206ee34) but for
// the fields kept here; the target becomes b, else func_ov087_02177a10's, then c the kick's
// point and a its unk_2e; unk_22 at least d; the same action again counts unk_89 up to 50)
// (nonmatching: 100 words: the ROM spills this and keeps unk_22 in r11; opt_common_subs off
// gives the second read of player->state; func_0206ee34 resets a MatchPlayerState, not rules)
#ifdef NONMATCHING
#pragma push
#pragma opt_common_subs off
void MatchEngine::func_020654cc(MatchPlayer *player, int action, int a, MatchPoint *b, MatchPoint *c, int d)
{
    MatchAction *act;
    u16 flags;
    u16 prev;
    MatchPlayerInfo *info;
    MatchPlayerState *state;
    s32 unk_10;
    u16 unk_1e;
    u16 direction;
    int unk_22;
    s16 unk_24;
    u16 unk_2a;
    s16 unk_26;
    u8 unk_2d;
    u16 unk_32;
    u8 unk_88;
    u8 unk_e6;
    BOOL changed;
    MatchPoint pos;

    act = func_02080288(player);
    flags = player->body->unk_16 & 0xFF00;
    prev = player->state->unk_1c;
    info = &unk_bb4[action];
    state = player->state;
    unk_10 = state->unk_10;
    unk_1e = state->unk_1e;
    direction = player->body->direction;
    unk_24 = state->unk_24;
    unk_22 = state->unk_22;
    unk_2a = state->unk_2a;
    unk_26 = state->unk_26;
    unk_2d = state->unk_2d;
    unk_32 = state->unk_32;
    unk_88 = state->unk_88;
    unk_e6 = player->unk_e6;
    changed = action != prev ? TRUE : FALSE;

    if (changed) {
        state->unk_89 = 0;
    } else {
        state->unk_89 = state->unk_89 + (state->unk_89 < 50 ? 1 : 0);
    }
    if (func_02084870(player) && action != 0 && info->unk_0 != 10) {
        if (!(info->unk_12 & 0x400)) {
            return;
        }
        if (player->state != NULL) {
            player->state->unk_84 = 0;
            player->state->unk_85 = 0;
            player->state->unk_86 = -1;
        }
    } else if (!func_02084870(player) && info->unk_0 == 10) {
        func_020654cc(player, 2, -1, NULL, NULL, 0);
        return;
    }
    func_020841d8(&pos);
    if (b != NULL) {
        pos = *b;
    } else {
        if (changed) {
            func_020841d8((MatchPoint *)state);
        }
        func_ov087_02177a10(this, player, info, (fx32 *)&pos);
    }
    ((MatchRules *)player->state)->func_0206ee34(0);
    func_02080b54(player, action);
    act->action = 0;
    player->state->unk_20 = info->unk_8;
    player->state->unk_24 = unk_24;
    player->state->unk_1e = unk_1e;
    player->body->direction = direction;
    player->state->unk_26 = unk_26;
    player->state->unk_2a = unk_2a;
    player->state->unk_10 = unk_10;
    player->state->unk_32 = unk_32;
    player->state->unk_88 = unk_88;
    player->unk_e6 = unk_e6;
    player->body->unk_16 = flags;
    state->unk_22 = d > unk_22 ? d : unk_22;
    if (!changed) {
        state->unk_2d = unk_2d;
    }
    state->unk_0 = pos.x;
    state->unk_4 = pos.y;
    if (c != NULL) {
        state->unk_8 = *c;
    } else {
        func_020841d8(&state->unk_8);
    }
    state->unk_2e = a;
    act->unk_1e = -1;
    if (changed) {
        player->state->unk_86 = -1;
    }
}
#pragma pop
#else
asm void MatchEngine::func_020654cc(MatchPlayer *player, int action, int a, MatchPoint *b, MatchPoint *c, int d)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4c
    mov r10, r1
    str r0, [sp, #0xc]
    mov r9, r2
    str r3, [sp, #0x10]
    ldr r8, [sp, #0x70]
    ldr r7, [sp, #0x74]
    bl _ZN11MatchEngine13func_02080288EP11MatchPlayer
    ldr r1, [r10, #0xe8]
    ldr r2, [r10, #0xec]
    ldrh r3, [r1, #0x16]
    ldrh r6, [r2, #0x1c]
    ldr r2, [sp, #0xc]
    and r3, r3, #0xff00
    ldr r4, [r2, #0xbb4]
    ldr r5, [r10, #0xec]
    mov r3, r3, lsl #0x10
    str r0, [sp, #0x40]
    mov r0, r3, lsr #0x10
    str r0, [sp, #0x3c]
    ldr r0, [r5, #0x10]
    mov r2, #0x18
    str r0, [sp, #0x38]
    ldrh r0, [r5, #0x1e]
    cmp r9, r6
    movne r6, #1
    str r0, [sp, #0x34]
    ldrh r0, [r1, #0x18]
    moveq r6, #0
    mla r4, r9, r2, r4
    str r0, [sp, #0x30]
    ldrsh r0, [r5, #0x24]
    cmp r6, #0
    str r0, [sp, #0x2c]
    ldrsh r11, [r5, #0x22]
    ldrh r0, [r5, #0x2a]
    str r0, [sp, #0x28]
    ldrsh r0, [r5, #0x26]
    str r0, [sp, #0x24]
    ldrb r0, [r5, #0x2d]
    str r0, [sp, #0x20]
    ldrh r0, [r5, #0x32]
    str r0, [sp, #0x1c]
    ldrb r0, [r5, #0x88]
    str r0, [sp, #0x18]
    ldrb r0, [r10, #0xe6]
    str r0, [sp, #0x14]
    movne r0, #0
    strneb r0, [r5, #0x89]
    bne @L_020655b0
    ldrb r0, [r5, #0x89]
    mov r1, #1
    cmp r0, #0x32
    movhs r1, #0
    add r0, r0, r1
    strb r0, [r5, #0x89]
@L_020655b0:
    mov r0, r10
    bl func_02084870
    cmp r0, #0
    cmpne r9, #0
    ldrnesh r0, [r4]
    cmpne r0, #0xa
    beq @L_02065608
    ldrh r0, [r4, #0x12]
    tst r0, #0x400
    addeq sp, sp, #0x4c
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [r10, #0xec]
    cmp r0, #0
    beq @L_0206564c
    mov r2, #0
    strb r2, [r0, #0x84]
    ldr r0, [r10, #0xec]
    sub r1, r2, #1
    strb r2, [r0, #0x85]
    ldr r0, [r10, #0xec]
    strh r1, [r0, #0x86]
    b @L_0206564c
@L_02065608:
    mov r0, r10
    bl func_02084870
    cmp r0, #0
    ldreqsh r0, [r4]
    cmpeq r0, #0xa
    bne @L_0206564c
    mov r4, #0
    str r4, [sp]
    mov r2, #2
    str r4, [sp, #4]
    ldr r0, [sp, #0xc]
    mov r1, r10
    sub r3, r2, #3
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0206564c:
    add r0, sp, #0x44
    bl func_020841d8
    cmp r8, #0
    ldrne r0, [r8]
    strne r0, [sp, #0x44]
    ldrne r0, [r8, #4]
    strne r0, [sp, #0x48]
    bne @L_02065690
    cmp r6, #0
    beq @L_0206567c
    mov r0, r5
    bl func_020841d8
@L_0206567c:
    ldr r0, [sp, #0xc]
    mov r1, r10
    mov r2, r4
    add r3, sp, #0x44
    bl func_ov087_02177a10
@L_02065690:
    mov r8, #0
    ldr r0, [r10, #0xec]
    mov r1, r8
    bl _ZN10MatchRules13func_0206ee34Ei
    mov r1, r9
    mov r0, r10
    bl func_02080b54
    ldr r0, [sp, #0x40]
    strh r8, [r0, #0x1c]
    ldrb r2, [r4, #8]
    ldr r1, [r10, #0xec]
    ldr r0, [sp, #0x78]
    strh r2, [r1, #0x20]
    ldr r2, [r10, #0xec]
    ldr r1, [sp, #0x2c]
    cmp r0, r11
    strh r1, [r2, #0x24]
    ldr r2, [r10, #0xec]
    ldr r1, [sp, #0x34]
    strh r1, [r2, #0x1e]
    ldr r2, [r10, #0xe8]
    ldr r1, [sp, #0x30]
    strh r1, [r2, #0x18]
    ldr r2, [r10, #0xec]
    ldr r1, [sp, #0x24]
    strh r1, [r2, #0x26]
    ldr r2, [r10, #0xec]
    ldr r1, [sp, #0x28]
    strh r1, [r2, #0x2a]
    ldr r2, [r10, #0xec]
    ldr r1, [sp, #0x38]
    str r1, [r2, #0x10]
    ldr r2, [r10, #0xec]
    ldr r1, [sp, #0x1c]
    strh r1, [r2, #0x32]
    ldr r2, [r10, #0xec]
    ldr r1, [sp, #0x18]
    strb r1, [r2, #0x88]
    ldr r1, [sp, #0x14]
    ldr r2, [r10, #0xe8]
    strb r1, [r10, #0xe6]
    ldr r1, [sp, #0x3c]
    strh r1, [r2, #0x16]
    strgth r0, [r5, #0x22]
    strleh r11, [r5, #0x22]
    cmp r6, #0
    ldreq r0, [sp, #0x20]
    streqb r0, [r5, #0x2d]
    ldr r0, [sp, #0x44]
    cmp r7, #0
    str r0, [r5]
    ldr r0, [sp, #0x48]
    str r0, [r5, #4]
    ldrne r0, [r7]
    strne r0, [r5, #8]
    ldrne r0, [r7, #4]
    strne r0, [r5, #0xc]
    bne @L_02065780
    add r0, r5, #8
    bl func_020841d8
@L_02065780:
    ldr r0, [sp, #0x10]
    mvn r1, #0
    strb r0, [r5, #0x2e]
    ldr r0, [sp, #0x40]
    cmp r6, #0
    strb r1, [r0, #0x1e]
    ldrne r0, [r10, #0xec]
    strneh r1, [r0, #0x86]
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// updates a player: starts its next action, or what it does in the current phase
void MatchEngine::func_020657a8(MatchPlayer *player)
{
    MatchAction *action = func_02080288(player);

    if (!func_02084870(player) && action->action != 0 && !func_0206bfa8()) {
        func_020654cc(player, action->action, action->unk_1e, &action->unk_8, &action->unk_10, 0);
        return;
    }
    if (unk_11899) {
        func_020659f8(player);
    }
    if (func_01ff9684(this)) {
        func_02065a04(player);
    } else if (func_0206bfa8()) {
        func_02065fa0(player);
    } else if (func_0206c644()) {
        func_020658ec(player);
    } else if (func_02078fa4(player)) {
        func_ov087_0217dfbc(this, player);
    } else if (func_01ffed54(this, player)) {
        func_ov087_0217d158(this, player);
    } else {
        func_ov087_0217dcfc(this, player);
    }
}

// (nonmatching: the compares' operands are swapped)
#ifdef NONMATCHING
void MatchEngine::func_020658ec(MatchPlayer *player)
{
    MatchPlayer *holder = func_ov015_02130ae8(data_020c4920.unk_48);
    MatchPlayer *other;

    if (holder == NULL) {
        holder = func_ov015_02130ae8((&data_020c4920)->unk_4c);
    }
    if (holder != NULL) {
        other = func_0206c064(func_02083e44(func_02080b90(holder)));
    }
    if (holder != NULL && player->unk_42 == holder->unk_42) {
        func_020654cc(player, 45, -1, NULL, NULL, 0);
        return;
    }
    if (other != NULL && player->unk_42 == other->unk_42) {
        func_020654cc(player, 45, -1, NULL, NULL, 0);
        return;
    }
    func_020654cc(player, 45, -1, NULL, NULL, 0);
}
#else
asm void MatchEngine::func_020658ec(MatchPlayer *player)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0xc
    ldr r7, =data_020c4920
    mov r6, r0
    ldr r0, [r7, #0x48]
    mov r5, r1
    bl func_ov015_02130ae8
    movs r8, r0
    bne @L_0206591c
    ldr r0, [r7, #0x4c]
    bl func_ov015_02130ae8
    mov r8, r0
@L_0206591c:
    cmp r8, #0
    beq @L_02065940
    mov r0, r8
    bl func_02080b90
    bl func_02083e44
    mov r1, r0
    mov r0, r6
    bl _ZN11MatchEngine13func_0206c064Ei
    mov r4, r0
@L_02065940:
    cmp r8, #0
    beq @L_02065984
    ldrh r1, [r5, #0x42]
    ldrh r0, [r8, #0x42]
    cmp r0, r1
    bne @L_02065984
    mov r4, #0
    str r4, [sp]
    mov r2, #0x2d
    str r4, [sp, #4]
    mov r0, r6
    mov r1, r5
    sub r3, r2, #0x2e
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_02065984:
    cmp r4, #0
    beq @L_020659c8
    ldrh r1, [r5, #0x42]
    ldrh r0, [r4, #0x42]
    cmp r0, r1
    bne @L_020659c8
    mov r4, #0
    str r4, [sp]
    mov r2, #0x2d
    str r4, [sp, #4]
    mov r0, r6
    mov r1, r5
    sub r3, r2, #0x2e
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_020659c8:
    mov r4, #0
    str r4, [sp]
    mov r2, #0x2d
    str r4, [sp, #4]
    mov r0, r6
    mov r1, r5
    sub r3, r2, #0x2e
    str r4, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
}
#endif

void MatchEngine::func_020659f8(MatchPlayer *player)
{
    func_02065a04(player);
}

void MatchEngine::func_02065a04(MatchPlayer *player)
{
    if (func_02084870(player)) {
        func_0206bf2c(player);
    }
    if (player->body->unk_1d == 1) {
        func_020654cc(player, 43, -1, NULL, NULL, 0);
    } else {
        func_020654cc(player, 45, -1, NULL, NULL, 0);
    }
}

// player's action while the ball has a holder: 0x24 toward the data_020c4f3c point of the
// holder's side when player is unk_118a9 (picked by func_ov087_02180be0 if it has none), 0x2D
// otherwise; with no holder and no unk_4c, action 0 for all 22 players
#pragma push
#pragma optimization_level 2
void MatchEngine::func_02065a90(MatchPlayer *player)
{
    if (data_020c4920.unk_48 >= 0) {
        MatchPlayer *holder = func_ov015_02130ae8(unk_118a9);
        if (holder == NULL) {
            holder = func_ov087_02180be0(this, func_0206bf98(), data_020c4920.pos.x, data_020c4920.pos.y);
            unk_118a9 = holder->unk_f4;
        }
        if (player->unk_f4 == unk_118a9) {
            MatchPoint target;
            target.x = data_020c4f3c[func_0206b4a8(func_02083e54(holder))].x;
            target.y = func_0206707c(func_02083e34(holder), 0);
            func_020654cc(player, 0x24, -1, NULL, &target, 0);
        } else {
            func_020654cc(player, 0x2D, -1, NULL, NULL, 0);
        }
    } else if (data_020c4920.unk_4c < 0) {
        for (int i = 0; i < 22; i++) {
            MatchPlayer *other = func_02079d2c(i);
            if (other != NULL) {
                func_020654cc(other, 0, -1, NULL, NULL, 0);
            }
        }
    }
}
#pragma pop

// (player's action when the ball is loose: unk_118a9 (picked by func_ov087_02180be0 if it has
// none) goes for it with 0x23 or 0x22 toward the point found, the others take action 0)
void MatchEngine::func_02065c00(MatchPlayer *player)
{
    if (func_ov015_02130ae8(unk_118a9) == NULL) {
        unk_118a9 = func_ov087_02180be0(this, func_0206bf98(), data_020c4920.pos.x, data_020c4920.pos.y)->unk_f4;
    }
    if (MatchPlayer_HasFlag(player, 0x40) && player->unk_f4 == unk_118a9) {
        MatchPoint target;
        int index;
        if (func_01ffec70(this, player, 0, &target)) {
            func_020654cc(player, 0x23, -1, NULL, &target, 0);
            return;
        }
        if (func_02067e00(player, &target, &index, 0x240083)) {
            func_020654cc(player, 0x22, index, NULL, &target, 0);
            return;
        }
        if (func_02067e00(player, &target, &index, 0x10F8F)) {
            func_020654cc(player, 0x22, index, NULL, &target, 0);
            return;
        }
        if (func_02068028(player, &target, 0xF, 0x8C000)) {
            func_020654cc(player, 0x22, index, NULL, &target, 0);
        }
        return;
    }
    if (player->unk_f4 != unk_118a9) {
        func_020654cc(player, 0, -1, NULL, NULL, 0);
    }
}

// (player's action 0x27 toward a point: func_02067e00's, or the one of a player
// func_ov087_0217cf1c picks, kept in the field)
// (nonmatching, 29 words: registers of the first calls' arguments, the NULL branch not predicated, player->unk_f4 loaded once)
#ifdef NONMATCHING
#pragma push
#pragma opt_common_subs off
void MatchEngine::func_02065dec(MatchPlayer *player)
{
    MatchPoint target;
    int index = -1;

    if (MatchPlayer_HasFlag(player, 0x40) && func_020847b0(player)) {
        if (player->state->unk_1c == 0x27) {
            return;
        }
        if (!func_02067e00(player, &target, &index, 0x4041F) &&
            !func_02067e00(player, &target, &index, 0x4041F + 0xB00)) {
            int out;
            index = func_ov087_0217cf1c(this, player->unk_f4, player->body->pos.x, player->body->pos.y, &out, 0x10, player->unk_f4);
            MatchPlayer *other = func_ov015_02130ae8(index);
            if (other == NULL) {
                target.x = data_020c4de0.unk_d4;
                target.y = data_020c4de0.unk_d8;
            } else {
                target.x = other->body->pos.x;
                target.y = other->body->pos.y;
            }
            func_02067104(player->body->pos.x, player->body->pos.y, target.x, target.y, 0x78000, &target);
        }
        void *area = func_0206c180(4);
        if (area != NULL) {
            func_02084958(&target.x, (fx32 *)area, 0);
        }
        func_020654cc(player, 0x27, index, NULL, &target, 0);
    } else {
        func_020654cc(player, 0, -1, NULL, NULL, 0);
    }
}
#pragma pop
#else
asm void MatchEngine::func_02065dec(MatchPlayer *player)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x1c
    mvn r2, #0
    mov r4, r1
    str r2, [sp, #0x10]
    ldrh r1, [r4, #0xf0]
    mov r5, r0
    tst r1, #0x40
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02065f70
    mov r0, r4
    bl func_020847b0
    cmp r0, #0
    beq @L_02065f70
    ldr r0, [r4, #0xec]
    ldrh r0, [r0, #0x1c]
    cmp r0, #0x27
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, pc}
    add r7, sp, #0x14
    add r6, sp, #0x10
    ldr r8, =0x4041f
    mov r0, r5
    mov r1, r4
    mov r2, r7
    mov r3, r6
    str r8, [sp]
    bl _ZN11MatchEngine13func_02067e00EP11MatchPlayerP10MatchPointPim
    cmp r0, #0
    bne @L_02065f24
    add r12, r8, #0xb00
    mov r0, r5
    mov r1, r4
    mov r2, r7
    mov r3, r6
    str r12, [sp]
    bl _ZN11MatchEngine13func_02067e00EP11MatchPlayerP10MatchPointPim
    cmp r0, #0
    bne @L_02065f24
    ldr r0, [r4, #0xe8]
    add r1, sp, #0xc
    ldmia r0, {r2, r3}
    mov r0, #0x10
    str r1, [sp]
    str r0, [sp, #4]
    ldrsh r1, [r4, #0xf4]
    mov r0, r5
    str r1, [sp, #8]
    ldrsh r1, [r4, #0xf4]
    bl func_ov087_0217cf1c
    str r0, [sp, #0x10]
    bl func_ov015_02130ae8
    cmp r0, #0
    ldreq r0, =data_020c4de0
    ldreq r1, [r0, #0xd4]
    streq r1, [sp, #0x14]
    ldreq r0, [r0, #0xd8]
    streq r0, [sp, #0x18]
    beq @L_02065ef4
    ldr r1, [r0, #0xe8]
    ldr r0, [r1]
    str r0, [sp, #0x14]
    ldr r0, [r1, #4]
    str r0, [sp, #0x18]
@L_02065ef4:
    ldr r1, [r4, #0xe8]
    ldr r0, [sp, #0x18]
    ldr r2, [r1, #4]
    ldr r1, [r1]
    mov r3, #0x78000
    str r0, [sp]
    add r0, sp, #0x14
    str r3, [sp, #4]
    str r0, [sp, #8]
    ldr r3, [sp, #0x14]
    mov r0, r5
    bl _ZN11MatchEngine13func_02067104ElllllP10MatchPoint
@L_02065f24:
    mov r0, r5
    mov r1, #4
    bl _ZN11MatchEngine13func_0206c180Ei
    movs r1, r0
    beq @L_02065f44
    add r0, sp, #0x14
    mov r2, #0
    bl func_02084958
@L_02065f44:
    mov r1, #0
    add r0, sp, #0x14
    str r1, [sp]
    stmib sp, {r0, r1}
    ldr r3, [sp, #0x10]
    mov r0, r5
    mov r1, r4
    mov r2, #0x27
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_02065f70:
    mov r2, #0
    str r2, [sp]
    str r2, [sp, #4]
    mov r0, r5
    mov r1, r4
    sub r3, r2, #1
    str r2, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
}
#endif

// (what a player does, by the play state func_0206bfa8: 1, 6 and 7 pick a point and an action
// (0x25, 0x21, 0x26) for a player that can act, once; the others go to their own functions)
void MatchEngine::func_02065fa0(MatchPlayer *player)
{
    MatchPoint pt;
    int index;
    MatchPoint target;

    switch (func_0206bfa8()) {
    case 1:
        if (MatchPlayer_HasFlag(player, 0x40) && func_020847b0(player)) {
            if (player->state->unk_1c == 0x25) {
                return;
            }
            if (!func_02067e78(player, &pt, &index)) {
                func_02067e00(player, &pt, &index, 0x10B0F);
            }
            func_020654cc(player, 0x25, index, NULL, &pt, 0);
        } else {
            func_020654cc(player, 0, -1, NULL, NULL, 0);
        }
        break;
    case 2:
    case 3:
        func_02065c00(player);
        break;
    case 4:
    case 8:
        func_02065a90(player);
        break;
    case 5:
        func_02065dec(player);
        break;
    case 6:
        if (MatchPlayer_HasFlag(player, 0x40) && func_020847b0(player)) {
            if (player->state->unk_1c == 0x21) {
                return;
            }
            if (!func_02067e00(player, &pt, &index, 0x4080F) && !func_02067e00(player, &pt, &index, 0x40B0F)) {
                index = -1;
                func_02068028(player, &pt, 0xF, 0x8C000);
            }
            func_020654cc(player, 0x21, index, NULL, &pt, 0);
        } else {
            func_020654cc(player, 0, -1, NULL, NULL, 0);
        }
        break;
    case 7:
        if (MatchPlayer_HasFlag(player, 0x40) && func_020847b0(player)) {
            if (player->state->unk_1c == 0x26) {
                return;
            }
            if ((unk_117f0[func_ov015_021319b0(player)] & 1) && func_020674f8(player, &pt, &target, &index)) {
                func_ov015_02140f2c(this, player, target.x, target.y);
                func_020654cc(player, 0x26, index, NULL, &pt, 0);
            } else if (!func_02067e00(player, &pt, &index, 0x24000F)) {
                func_02067e00(player, &pt, &index, 0x240B0F);
            }
            func_020654cc(player, 0x26, index, NULL, &pt, 0);
        } else {
            func_020654cc(player, 0, -1, NULL, NULL, 0);
        }
        break;
    }
}

void MatchEngine::func_02066338()
{
    int i;

    for (i = 0; i < 0x20; i++) {
        MatchPlayer *player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1)) {
            func_020654cc(player, 0, -1, NULL, NULL, 0);
        }
    }
}

// sets the players' state->unk_22: 0 for those func_ov015_021318a4 pairs with player, and for those
// func_02078fa4 accepts when func_ov015_02140da4 or the ball's direction lies between those to the
// ends of player's area; else unk_11800
// (nonmatching: the ROM's loop jumps to its test first and the ball's address is reloaded after each FX_Atan2Idx; O4 rotates the loop and keeps the address)
#ifdef NONMATCHING
void MatchEngine::func_020663b0(MatchPlayer *player, int a)
{
    int side;
    fx32 *area;
    fx32 x0;
    fx32 x1;
    u16 from;
    u16 to;
    int i;
    fx32 dx;
    fx32 dy;
    MatchPlayer *other;

    if (player == NULL) {
        return;
    }
    side = func_02083e34(player);
    area = func_02083e7c(side);
    x0 = area[0] - 0x2000;
    x1 = area[2] + 0x2000;
    if (side == 1) {
        dx = x0 - data_020c4920.pos.x;
        dy = area[3] - data_020c4920.pos.y;
        from = FX_Atan2Idx(dy, dx);
        dx = x1 - data_020c4920.pos.x;
        dy = area[3] - data_020c4920.pos.y;
        to = FX_Atan2Idx(dy, dx);
    } else {
        dx = x0 - data_020c4920.pos.x;
        dy = area[1] - data_020c4920.pos.y;
        from = FX_Atan2Idx(dy, dx);
        dx = x1 - data_020c4920.pos.x;
        dy = area[1] - data_020c4920.pos.y;
        to = FX_Atan2Idx(dy, dx);
    }
    for (i = 0; i < 0x16; i++) {
        other = func_02079d2c(i);
        if (other == NULL) {
            continue;
        }
        if (func_ov015_021318a4(other, (int)player)) {
            func_0207f3b8(other, 0);
        } else if (func_02078fa4(other) && (func_ov015_02140da4(this, a) || func_020845e0(data_020c4920.unk_52, from, to, TRUE, TRUE))) {
            func_0207f3b8(other, 0);
        } else {
            func_0207f3b8(other, unk_11800);
        }
    }
}
#else
asm void MatchEngine::func_020663b0(MatchPlayer *player, int a)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    movs r9, r1
    mov r10, r0
    mov r8, r2
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r9
    bl func_02083e34
    mov r5, r0
    bl func_02083e7c
    mov r4, r0
    ldr r0, [r4]
    ldr r1, [r4, #8]
    cmp r5, #1
    sub r0, r0, #0x2000
    add r5, r1, #0x2000
    bne @L_02066418
    ldr r1, =data_020c4920
    ldr r6, [r4, #0xc]
    ldmia r1, {r2, r3}
    sub r1, r0, r2
    sub r0, r6, r3
    bl FX_Atan2Idx
    ldr r1, =data_020c4920
    ldr r3, [r4, #0xc]
    ldr r2, [r1]
    b @L_0206643c
@L_02066418:
    ldr r1, =data_020c4920
    ldr r6, [r4, #4]
    ldmia r1, {r2, r3}
    sub r1, r0, r2
    sub r0, r6, r3
    bl FX_Atan2Idx
    ldr r1, =data_020c4920
    ldr r3, [r4, #4]
    ldr r2, [r1]
@L_0206643c:
    ldr r1, [r1, #4]
    mov r11, r0
    sub r0, r3, r1
    sub r1, r5, r2
    bl FX_Atan2Idx
    mov r7, r0
    mov r5, #0
    add r4, r10, #0x11800
    b @L_020664f4
@L_02066460:
    mov r0, r10
    mov r1, r5
    bl _ZN11MatchEngine13func_02079d2cEi
    movs r6, r0
    beq @L_020664f0
    mov r1, r9
    bl func_ov015_021318a4
    cmp r0, #0
    beq @L_02066488
    b @L_020664d8
@L_02066488:
    mov r0, r10
    mov r1, r6
    bl _ZN11MatchEngine13func_02078fa4EP11MatchPlayer
    cmp r0, #0
    beq @L_020664e4
    mov r0, r10
    mov r1, r8
    bl func_ov015_02140da4
    cmp r0, #0
    bne @L_020664d8
    mov r0, #1
    str r0, [sp]
    ldr r0, =data_020c4920
    mov r1, r11
    ldrh r0, [r0, #0x52]
    mov r2, r7
    mov r3, #1
    bl func_020845e0
    cmp r0, #0
    beq @L_020664e4
@L_020664d8:
    mov r0, r6
    mov r1, #0
    b @L_020664ec
@L_020664e4:
    ldrsh r1, [r4]
    mov r0, r6
@L_020664ec:
    bl _ZN11MatchEngine13func_0207f3b8EP11MatchPlayeri
@L_020664f0:
    add r5, r5, #1
@L_020664f4:
    cmp r5, #0x16
    blt @L_02066460
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

void MatchEngine::func_02066504(int flags, int a, int b)
{
    int i;

    for (i = 0; i < 0x16; i++) {
        MatchPlayer *player = func_02079d2c(i);
        if (player != NULL && !func_02079f98(player, a, (MatchPlayer *)b) && func_ov015_021318a4(player, b) &&
            MatchPlayerInfo_HasFlag(func_020787e8(player), flags)) {
            func_ov087_0217d0ac(this, player, 1);
        }
    }
    unk_b98 = 0;
}

// the count players nearest target (by func_01fff15c) that func_0207a144 does not rule out: ids
// gets their unk_f4 and dists the distances, nearest first; returns how many (at most count)
int MatchEngine::func_020665a4(MatchPoint *target, int count, s32 *ids, fx32 *dists, u32 flags, MatchPlayer *player)
{
    int found = 0;
    int i;
    int j;
    u8 *state;
    MatchPlayer *other;
    u8 *info;
    MatchPlayer *mate;
    fx32 dist;
    s32 id;
    s32 tmpId;
    fx32 tmpDist;

    if (count <= 0 || ids == NULL || dists == NULL) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        ids[i] = -1;
        dists[i] = 0x7FFFFFFF;
    }
    mate = NULL;
    for (i = 0; i < 0x16; i++) {
        state = func_0206a9a4(i, 0);
        other = func_02079d2c(i);
        if (other != NULL && state != NULL && other->unk_f4 == player->unk_f4) {
            mate = other;
            break;
        }
    }
    info = func_0206aa30(0);
    for (i = 0; i < 0x16; i++) {
        state = func_0206a9a4(i, 0);
        other = func_02079d2c(i);
        if (state == NULL || other == NULL || other->unk_f4 == -1) {
            continue;
        }
        if (func_0207a144(other, flags, mate, info)) {
            continue;
        }
        dist = func_01fff15c(this, (MatchPlayerBody *)state, target);
        id = other->unk_f4;
        for (j = 0; j < count; j++) {
            if (id < 0 || dist == 0x7FFFFFFF) {
                break;
            }
            if (dists[j] > dist) {
                tmpId = ids[j];
                tmpDist = dists[j];
                ids[j] = id;
                dists[j] = dist;
                id = tmpId;
                dist = tmpDist;
            }
        }
        found++;
    }
    if (found > count) {
        found = count;
    }
    return found;
}

// (picks the action of the player with the ball, TRUE when it set one: func_020654cc with 0x1B
// to the point func_01ffec70 gives, 0x1A after func_020674f8 or func_02067e00, 0x1C after
// func_02068028; nearest is the player func_ov087_0217d034 finds, close when it is nearer than 2)
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
BOOL MatchEngine::func_02066768(MatchPlayer *player)
{
    MatchPlayer *nearest = NULL;
    int roll;
    int range;
    int index;
    u32 mode;
    MatchPoint pos;
    fx32 dist;
    int id;
    MatchPoint target;
    u32 teamFlags;
    BOOL close;
    fx32 d;
    u32 flags;
    fx32 y;
    fx32 x;

    roll = Random_RandB(100);
    range = func_ov015_02142824(this, player);
    teamFlags = unk_117f0[func_ov015_021319b0(player)];
    close = FALSE;
    x = player->body->pos.x;
    y = player->body->pos.y;
    index = func_ov087_0217d034(this, player->unk_f4, x, y, &dist, 1, -1);
    if (index >= 0 && dist < 0x20000) {
        close = TRUE;
        nearest = func_ov015_02130ae8(index);
    }
    if (unk_11903 == 0 && func_02070644()) {
        func_0207065c();
    }
    if (func_ov087_0217e878(this, player)) {
        MatchPlayer *flagged = func_0206c064(func_02083e54(player));
        mode = 0;
        if (flagged != NULL && !func_01ffec94(this, flagged)) {
            mode |= 0x200;
        } else if (func_02078f8c(player) && roll > 95) {
            mode |= 0x200;
        }
        if (!func_0206dedc() && func_0206d9a0() && player == func_ov015_02130ae8(data_020c4920.unk_48)
            && unk_11903 != 0 && func_020744d4(player)) {
            y = player->body->pos.y;
            if (func_0206fe28(func_ov015_021319b0(player), y) && func_02070644()) {
                mode |= 0xA02;
            }
        }
        if (!(mode & 2)) {
            func_020705f8(0);
        }
        if (func_01ffec70(this, player, mode, &pos) && func_0206f09c(player)) {
            if (mode & 2) {
                unk_11903 -= unk_11903 != 0;
                func_020705f8(1);
                func_0207065c();
            } else {
                func_020705f8(0);
            }
            func_020654cc(player, 0x1B, -1, NULL, &pos, 0);
            return TRUE;
        }
        if (!func_0206c110()) {
            return FALSE;
        }
        if ((teamFlags & 1) && (close || roll > 50) && func_020674f8(player, &pos, &target, NULL)) {
            if (!func_0206f178(player)) {
                return FALSE;
            }
            func_ov015_02140f2c(this, player, target.x, target.y);
            func_020654cc(player, 0x1A, -1, NULL, &pos, 0);
            func_02070610(Random_RandB(5) + 3);
            return TRUE;
        }
    }
    if (close) {
        if (func_02078f8c(player) && nearest != NULL) {
            d = func_0206707c(func_02083e34(player), 0) - player->body->pos.y;
            if (MATH_ABS(d) < range + (range >> 1)) {
                if ((teamFlags & 8) || !func_020690a8(func_02080c6c(nearest), func_02080c6c(player))) {
                    return FALSE;
                }
            }
        } else if (func_02078ff4(player) && nearest != NULL) {
            if (!func_01ffed20(this, player, func_ov087_021820a8(this))
                && func_020690a8(func_02080c6c(player), func_02080c6c(nearest))) {
                return FALSE;
            }
        }
        flags = 0x50F;
        if (roll & 1) {
            flags |= 0x80;
        }
        if (!func_0206dedc()) {
            y = player->body->pos.y;
            if (func_0206fdbc(func_02080b90(player), y)) {
                flags |= 0x100000;
            }
        }
        if (roll >= 80 && func_02067e00(player, &pos, &id, flags)) {
            if (func_0206f178(player)) {
                func_020654cc(player, 0x1A, id, NULL, &pos, 0);
                func_02070610(Random_RandB(5) + 2);
                return TRUE;
            }
        } else if (func_0206a3b8(player) && func_02068028(player, &pos, 15, 0x8C000)) {
            if (!func_0206f178(player)) {
                return FALSE;
            }
            func_020654cc(player, 0x1C, -1, NULL, &pos, 0);
            func_02070610(Random_RandB(3) + 2);
            return TRUE;
        }
    }
    if (!func_0206dedc() && func_0206d9a0()) {
        if (!func_02068434(player, player->body->pos.x, player->body->pos.y) && (func_0207066c() & 7) == 2) {
            y = player->body->pos.y;
            if (func_0206fdbc(func_02080b90(player), y)
                && func_01ffec70(this, player, mode | 0xA04, &pos) && func_0206f09c(player)) {
                func_020705f8(2);
                func_020654cc(player, 0x1B, -1, NULL, &pos, 0);
                return TRUE;
            }
        }
        func_020705f8(0);
    }
    return FALSE;
}
#pragma pop

BOOL MatchEngine::func_02066e14(int value)
{
    return (u32)(value - 5) <= 2;
}

// the line of team side's defence (unk_117e4[side], worked out again when it has none or when
// refresh is set): the halfway line, or the ball or the second last player of the team
// func_0206b47c(side) gives when they are further back; plus func_01ffe4b4's offset
// (nonmatching: 8 words: registers: the ROM keeps refresh and then i in r4 and team in r8, this
// refresh in r5, team in r4 and i in r8; at optimization level 2 the two blocks the sides share
// are not merged)
#ifdef NONMATCHING
#pragma push
#pragma opt_rotateloops off
#pragma opt_common_subs off
int MatchEngine::func_02066e28(int side, int b, BOOL refresh)
{
    int team;
    fx32 line;
    fx32 last;
    fx32 second;
    int i;
    MatchPlayer *player;

    team = func_0206b47c(side);
    if (!refresh && unk_117e4[side] != (s32)0x80000000) {
        return unk_117e4[side] + func_01ffe4b4(this, side, b);
    }
    if (func_02066e14(func_0206bfa8())) {
        unk_117e4[side] = func_02067044(side, 0);
        return unk_117e4[side] + func_01ffe4b4(this, side, b);
    }
    line = data_020c4de0.unk_d8;
    if (side == 0) {
        if (data_020c4920.pos.y > line) {
            line = data_020c4920.pos.y;
        }
    } else {
        if (data_020c4920.pos.y < line) {
            line = data_020c4920.pos.y;
        }
    }
    last = 0x80000000;
    second = 0x80000000;
    for (i = 0; i < 11; i++) {
        player = func_02079e90(team, i);
        if (player == NULL || player->body == NULL) {
            continue;
        }
        if (side == 0) {
            if (last == (fx32)0x80000000 || player->body->pos.y > last) {
                second = last;
                last = player->body->pos.y;
            } else if (second == (fx32)0x80000000 || player->body->pos.y > second) {
                second = player->body->pos.y;
            }
        } else {
            if (last == (fx32)0x80000000 || player->body->pos.y < last) {
                second = last;
                last = player->body->pos.y;
            } else if (second == (fx32)0x80000000 || player->body->pos.y < second) {
                second = player->body->pos.y;
            }
        }
    }
    if (side == 0) {
        if (second > line) {
            line = second;
        }
    } else {
        if (second < line) {
            line = second;
        }
    }
    unk_117e4[side] = line;
    return unk_117e4[side] + func_01ffe4b4(this, side, b);
}
#pragma pop
#else
asm int MatchEngine::func_02066e28(int side, int b, BOOL refresh)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r4, r3
    mov r10, r0
    mov r9, r1
    mov r11, r2
    bl _ZN11MatchEngine13func_0206b47cEi
    mov r8, r0
    cmp r4, #0
    bne @L_02066e84
    add r0, r10, r9, lsl #2
    add r0, r0, #0x11000
    ldr r0, [r0, #0x7e4]
    cmp r0, #0x80000000
    beq @L_02066e84
    mov r0, r10
    mov r1, r9
    mov r2, r11
    bl func_01ffe4b4
    add r1, r10, r9, lsl #2
    add r1, r1, #0x11000
    ldr r1, [r1, #0x7e4]
    add r0, r1, r0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02066e84:
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bfa8Ev
    mov r1, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_02066e14Ei
    cmp r0, #0
    beq @L_02066ee0
    mov r0, r10
    mov r1, r9
    mov r2, #0
    bl _ZN11MatchEngine13func_02067044Eii
    add r1, r10, r9, lsl #2
    add r1, r1, #0x11000
    str r0, [r1, #0x7e4]
    mov r0, r10
    mov r1, r9
    mov r2, r11
    bl func_01ffe4b4
    add r1, r10, r9, lsl #2
    add r1, r1, #0x11000
    ldr r1, [r1, #0x7e4]
    add r0, r1, r0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02066ee0:
    ldr r0, =data_020c4de0
    cmp r9, #0
    ldr r5, [r0, #0xd8]
    bne @L_02066f04
    ldr r0, =data_020c4920
    ldr r0, [r0, #4]
    cmp r0, r5
    movgt r5, r0
    b @L_02066f14
@L_02066f04:
    ldr r0, =data_020c4920
    ldr r0, [r0, #4]
    cmp r0, r5
    movlt r5, r0
@L_02066f14:
    mov r6, #0x80000000
    mov r7, r6
    mov r4, #0
    b @L_02066fb8
@L_02066f24:
    mov r0, r10
    mov r1, r8
    mov r2, r4
    bl _ZN11MatchEngine13func_02079e90Eii
    cmp r0, #0
    ldrne r1, [r0, #0xe8]
    cmpne r1, #0
    beq @L_02066fb4
    cmp r9, #0
    bne @L_02066f84
    cmp r6, #0x80000000
    beq @L_02066f60
    ldr r1, [r1, #4]
    cmp r1, r6
    ble @L_02066f70
@L_02066f60:
    ldr r0, [r0, #0xe8]
    mov r7, r6
    ldr r6, [r0, #4]
    b @L_02066fb4
@L_02066f70:
    cmp r7, #0x80000000
    beq @L_02066f80
    cmp r1, r7
    ble @L_02066fb4
@L_02066f80:
    b @L_02066fac
@L_02066f84:
    cmp r6, #0x80000000
    beq @L_02066f98
    ldr r1, [r1, #4]
    cmp r1, r6
    bge @L_02066f9c
@L_02066f98:
    b @L_02066f60
@L_02066f9c:
    cmp r7, #0x80000000
    beq @L_02066fac
    cmp r1, r7
    bge @L_02066fb4
@L_02066fac:
    ldr r0, [r0, #0xe8]
    ldr r7, [r0, #4]
@L_02066fb4:
    add r4, r4, #1
@L_02066fb8:
    cmp r4, #0xb
    blt @L_02066f24
    cmp r9, #0
    bne @L_02066fd4
    cmp r7, r5
    movgt r5, r7
    b @L_02066fdc
@L_02066fd4:
    cmp r7, r5
    movlt r5, r7
@L_02066fdc:
    add r0, r10, r9, lsl #2
    add r3, r0, #0x11000
    mov r0, r10
    mov r1, r9
    mov r2, r11
    str r5, [r3, #0x7e4]
    bl func_01ffe4b4
    add r1, r10, r9, lsl #2
    add r1, r1, #0x11000
    ldr r1, [r1, #0x7e4]
    add r0, r1, r0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

int MatchEngine::func_02067014(MatchPlayer *player, int a, int b)
{
    return func_02066e28(func_02083e34(player), -a, b);
}

fx32 MatchEngine::func_02067044(int a, int b)
{
    if (a == 0) {
        return data_020c4de0.maxY - func_01ffe4b4(this, a, b);
    }
    return data_020c4de0.minY - func_01ffe4b4(this, a, b);
}

fx32 MatchEngine::func_0206707c(int a, int b)
{
    if (!func_0206de54(a)) {
        return func_02067044(a, b);
    }
    if (a == 0) {
        return data_020c4de0.unk_fc[1] - func_01ffe4b4(this, a, b);
    }
    return data_020c4de0.unk_ec[3] - func_01ffe4b4(this, a, b);
}

void MatchEngine::func_020670ec(fx32 *pos, fx32 margin)
{
    func_02084958(pos, data_020c4ebc, margin);
}

// the point at most radius from (x, y) towards the target: FALSE if that's the target
BOOL MatchEngine::func_02067104(fx32 x, fx32 y, fx32 targetX, fx32 targetY, fx32 radius, MatchPoint *pos)
{
    fx32 dy = targetY - y;
    fx32 dx = targetX - x;
    u16 direction = FX_Atan2Idx(dy, dx);

    if (dy < 0) {
        dy = -dy;
    }
    if (dx < 0) {
        dx = -dx;
    }
    if (dx < radius && dy < radius && func_01fff184(this, dx, dy) < radius) {
        pos->x = targetX;
        pos->y = targetY;
        return FALSE;
    }
    pos->x = x + FX_Mul(radius, FX_CosIdx(direction >> 4));
    pos->y = y + FX_Mul(radius, FX_SinIdx(direction >> 4));
    return TRUE;
}

// whether spot a scores better than spot b for team, around body: 100000, less 10000 when
// func_01ffecec says so of the spot, less 10 per unk_10, 2 per unk_12 and 2 per tile from the
// field's unk_d4 line, plus 4 per tile of unk_c and 10 per tile from func_0206707c's line
#pragma push
#pragma opt_common_subs off
BOOL MatchEngine::func_020671e4(int team, UnkSpot_020671e4 *a, UnkSpot_020671e4 *b, MatchPlayerBody *body)
{
    int sa = 100000;
    int sb = 100000;

    if (func_02068590(func_02083e24(team), (int)body)) {
        if (func_01ffecec(this, a->y, body->pos.y, team)) {
            sa -= 10000;
        }
        if (func_01ffecec(this, b->y, body->pos.y, team)) {
            sb -= 10000;
        }
    }
    sa -= a->unk_10 * 10;
    sb -= b->unk_10 * 10;
    sa -= a->unk_12 * 2;
    sb -= b->unk_12 * 2;
    sa += a->unk_c / FX32_ONE * 4;
    sb += b->unk_c / FX32_ONE * 4;
    sa -= MATH_ABS(a->x - data_020c4de0.unk_d4) / FX32_ONE * 2;
    sb -= MATH_ABS(b->x - data_020c4de0.unk_d4) / FX32_ONE * 2;
    sa += MATH_ABS(a->y - func_0206707c(team, 0)) / FX32_ONE * 10;
    sb += MATH_ABS(b->y - func_0206707c(team, 0)) / FX32_ONE * 10;
    return sa > sb;
}
#pragma pop

void MatchEngine::func_020673d8(MatchPlayer *player, fx32 distance, MatchPoint *pos)
{
    if (pos == NULL) {
        return;
    }
    pos->x = data_020c4920.pos.x;
    pos->y = data_020c4920.pos.y;
    if (func_0206dedc() && distance > 3 * 0x10000) {
        distance = 3 * 0x10000;
    }
    if (func_0206b4a8(func_02080b90(player)) == 1) {
        pos->y += distance;
    } else {
        pos->y -= distance;
    }
}

// sends the ball distance in a random direction (one of 16), turned round when it would cross
// the line through the player's side (func_0206707c), widened by 4 on both ends
void MatchEngine::func_02067448(MatchPlayer *player, fx32 distance, MatchPoint *pos)
{
    fx32 segment[4];
    u16 angle = Random_RandB(16) << 12;
    fx32 *rect = (fx32 *)data_020c4ecc;
    fx32 y = func_0206707c(func_ov015_02131970(player), 0);

    segment[1] = y;
    segment[2] = rect[2] + 4 * FX32_ONE;
    segment[0] = rect[0] - 4 * FX32_ONE;
    segment[3] = y;
    if (func_020841e8(data_020c4920.pos.x, data_020c4920.pos.y, angle, segment)) {
        angle += 0x8000;
    }
    func_020681d8((MatchPoint *)&data_020c4920, angle, distance, pos);
}

// (a free point for player to run to: first ahead of a team-mate it can pass to (24 units along his
// direction, 32-120 units from player, nobody within 32 of it), then behind a rival close to him
// (as far again as player is from him); out gets the point, target what func_01ffe898 gives,
// index the team-mate's unk_f4 (-1 otherwise); TRUE when one is found)
// (nonmatching: 4 words: the constant 3 for func_ov087_0217cf1c goes through r0 before this does (the ROM),
// through r3 (the rebuild). It wants O2 without common subexpressions)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
#pragma opt_common_subs off
BOOL MatchEngine::func_020674f8(MatchPlayer *player, MatchPoint *out, MatchPoint *target, int *index)
{
    fx32 line;
    fx32 px;
    fx32 py;
    int team;
    int i;
    MatchPlayer *other;
    MatchPlayerBody *body;
    fx32 x;
    fx32 y;
    fx32 dist;
    MatchPoint p;
    int found;
    int own;

    line = func_02067014(player, 0, 0);
    px = player->body->pos.x;
    py = player->body->pos.y;
    func_020841d8(out);
    if (index != NULL) {
        *index = -1;
    }
    if (func_01ffed20(this, player, data_020c4de0.unk_d8)) {
        return FALSE;
    }
    team = func_ov015_021319b0(player);
    for (i = 0; i < 11; i++) {
        other = func_02079e90(team, i);
        if (other == NULL) {
            continue;
        }
        if (func_02080b38(other)) {
            continue;
        }
        if (func_0207a510(other, player)) {
            continue;
        }
        if (func_01ffed20(this, other, data_020c4de0.unk_d8)) {
            continue;
        }
        if (!func_02078f8c(other) && !func_02074424(other, 0, 1, 0, 0)) {
            continue;
        }
        if (!func_01ffed20(this, other, line)) {
            continue;
        }
        body = other->body;
        x = body->pos.x + FX_Mul(FX_CosIdx(body->direction >> 4), 0x18000);
        y = body->pos.y + FX_Mul(FX_SinIdx(body->direction >> 4), 0x18000);
        if (!func_01ffed20(this, other, y)) {
            continue;
        }
        if (!func_02084350(x, y)) {
            continue;
        }
        dist = func_01fff184(this, MATH_ABS(x - player->body->pos.x), MATH_ABS(y - player->body->pos.y));
        if (dist < 0x20000 || dist > 0x78000) {
            continue;
        }
        p.x = x;
        p.y = y;
        if (func_ov087_0217d29c(this, &p, player, 0x10000, 0x20000)) {
            continue;
        }
        if (!func_01ffe898(this, other, x, y, 0xC00, target)) {
            continue;
        }
        out->x = x;
        out->y = y;
        if (index != NULL) {
            *index = other->unk_f4;
        }
        return TRUE;
    }
    team = func_02083e54(player);
    for (i = 0; i < 11; i++) {
        other = func_02079e90(team, i);
        if (other == NULL) {
            continue;
        }
        dist = func_01fff170(this, other, player);
        if (dist > 0x20000) {
            continue;
        }
        body = other->body;
        x = body->pos.x;
        y = body->pos.y;
        x += x - px;
        y += y - py;
        if (!func_02084350(x, y)) {
            continue;
        }
        own = player->unk_f4;
        other = func_ov015_02130ae8(func_ov087_0217cf1c(this, own, x, y, &found, 3, own));
        if (func_02080b38(other)) {
            continue;
        }
        if (found > dist) {
            continue;
        }
        if (func_01ffe898(this, other, x, y, 0xC00, target)) {
            out->x = x;
            out->y = y;
            return TRUE;
        }
    }
    return FALSE;
}
#pragma pop
#else
asm BOOL MatchEngine::func_020674f8(MatchPlayer *player, MatchPoint *out, MatchPoint *target, int *index)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r5, [sp, #0x58]
    mov r4, #0
    str r2, [sp, #0xc]
    str r3, [sp, #0x10]
    mov r6, r1
    mov r2, r4
    mov r3, r4
    mov r7, r0
    str r5, [sp, #0x58]
    bl _ZN11MatchEngine13func_02067014EP11MatchPlayerii
    ldr r2, [r6, #0xe8]
    str r0, [sp, #0x20]
    ldr r1, [r2]
    ldr r0, [sp, #0xc]
    str r1, [sp, #0x1c]
    ldr r1, [r2, #4]
    str r1, [sp, #0x18]
    bl func_020841d8
    movs r0, r5
    subne r1, r4, #1
    strne r1, [r0]
    ldr r1, =data_020c4de0
    mov r0, r7
    ldr r2, [r1, #0xd8]
    mov r1, r6
    bl func_01ffed20
    cmp r0, #0
    addne sp, sp, #0x34
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r6
    bl func_ov015_021319b0
    str r0, [sp, #0x14]
    mov r4, #0
    b @L_020677a4
@L_0206758c:
    ldr r1, [sp, #0x14]
    mov r0, r7
    mov r2, r4
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r5, r0
    beq @L_020677a0
    bl func_02080b38
    cmp r0, #0
    bne @L_020677a0
    mov r0, r7
    mov r1, r5
    mov r2, r6
    bl _ZN11MatchEngine13func_0207a510EP11MatchPlayerS1_
    cmp r0, #0
    bne @L_020677a0
    ldr r2, =data_020c4de0
    mov r0, r7
    ldr r2, [r2, #0xd8]
    mov r1, r5
    bl func_01ffed20
    cmp r0, #0
    bne @L_020677a0
    mov r0, r7
    mov r1, r5
    bl _ZN11MatchEngine13func_02078f8cEP11MatchPlayer
    cmp r0, #0
    bne @L_02067620
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    mov r0, r7
    mov r1, r5
    mov r2, #0
    mov r3, #1
    bl _ZN11MatchEngine13func_02074424EP11MatchPlayeriiii
    cmp r0, #0
    beq @L_020677a0
@L_02067620:
    ldr r2, [sp, #0x20]
    mov r0, r7
    mov r1, r5
    bl func_01ffed20
    cmp r0, #0
    beq @L_020677a0
    ldr r1, [r5, #0xe8]
    mov r0, r7
    ldrh r2, [r1, #0x18]
    ldr r12, [r1]
    ldr r1, [r1, #4]
    str r1, [sp, #0x24]
    mov r1, r2, asr #4
    mov r2, r1, lsl #1
    add r1, r2, #1
    mov r3, r1, lsl #1
    ldr r1, =FX_SinCosTable_
    mov r2, r2, lsl #1
    ldrsh r10, [r1, r3]
    ldrsh r3, [r1, r2]
    mov r2, #0x18000
    umull r9, r8, r10, r2
    mov lr, r10, asr #0x1f
    mov r2, #0x18000
    mla r8, lr, r2, r8
    adds r9, r9, #0x800
    adc r2, r8, #0
    mov r8, r9, lsr #0xc
    orr r8, r8, r2, lsl #20
    mov r2, #0x18000
    umull r10, r9, r3, r2
    mov r11, r3, asr #0x1f
    mov r2, #0x18000
    adds r3, r10, #0x800
    mla r9, r11, r2, r9
    adc r2, r9, #0
    mov r3, r3, lsr #0xc
    orr r3, r3, r2, lsl #20
    ldr r2, [sp, #0x24]
    mov r1, r5
    add r9, r2, r3
    mov r2, r9
    add r8, r12, r8
    bl func_01ffed20
    cmp r0, #0
    beq @L_020677a0
    mov r0, r8
    mov r1, r9
    bl func_02084350
    cmp r0, #0
    beq @L_020677a0
    ldr r0, [r6, #0xe8]
    ldr r0, [r0, #4]
    subs r2, r9, r0
    ldr r0, [r6, #0xe8]
    rsbmi r2, r2, #0
    ldr r0, [r0]
    subs r1, r8, r0
    rsbmi r1, r1, #0
    mov r0, r7
    bl func_01fff184
    cmp r0, #0x20000
    blt @L_020677a0
    cmp r0, #0x78000
    bgt @L_020677a0
    str r8, [sp, #0x2c]
    str r9, [sp, #0x30]
    mov r0, #0x20000
    str r0, [sp]
    mov r0, r7
    add r1, sp, #0x2c
    mov r2, r6
    mov r3, #0x10000
    bl func_ov087_0217d29c
    cmp r0, #0
    bne @L_020677a0
    mov r0, #0xc00
    str r0, [sp]
    ldr r0, [sp, #0x10]
    mov r1, r5
    str r0, [sp, #4]
    mov r0, r7
    mov r2, r8
    mov r3, r9
    bl func_01ffe898
    cmp r0, #0
    beq @L_020677a0
    ldr r0, [sp, #0xc]
    stmia r0, {r8, r9}
    ldr r0, [sp, #0x58]
    add sp, sp, #0x34
    cmp r0, #0
    ldrnesh r1, [r5, #0xf4]
    strne r1, [r0]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_020677a0:
    add r4, r4, #1
@L_020677a4:
    cmp r4, #0xb
    blt @L_0206758c
    mov r0, r6
    bl func_02083e54
    str r0, [sp, #0x14]
    mov r4, #0
    add r11, sp, #0x28
    b @L_020678b4
@L_020677c4:
    ldr r1, [sp, #0x14]
    mov r0, r7
    mov r2, r4
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r5, r0
    beq @L_020678b0
    mov r0, r7
    mov r1, r5
    mov r2, r6
    bl func_01fff170
    mov r10, r0
    cmp r10, #0x20000
    bgt @L_020678b0
    ldr r0, [r5, #0xe8]
    ldr r2, [r0]
    ldr r1, [r0, #4]
    ldr r0, [sp, #0x1c]
    sub r0, r2, r0
    add r8, r2, r0
    ldr r0, [sp, #0x18]
    sub r0, r1, r0
    add r9, r1, r0
    mov r0, r8
    mov r1, r9
    bl func_02084350
    cmp r0, #0
    beq @L_020678b0
    ldrsh r1, [r6, #0xf4]
    str r11, [sp]
    mov r0, #3
    str r0, [sp, #4]
    mov r0, r7
    mov r2, r8
    mov r3, r9
    str r1, [sp, #8]
    bl func_ov087_0217cf1c
    bl func_ov015_02130ae8
    mov r5, r0
    bl func_02080b38
    cmp r0, #0
    bne @L_020678b0
    ldr r0, [sp, #0x28]
    cmp r0, r10
    bgt @L_020678b0
    mov r0, #0xc00
    str r0, [sp]
    ldr r0, [sp, #0x10]
    mov r1, r5
    str r0, [sp, #4]
    mov r0, r7
    mov r2, r8
    mov r3, r9
    bl func_01ffe898
    cmp r0, #0
    ldrne r0, [sp, #0xc]
    addne sp, sp, #0x34
    stmneia r0, {r8, r9}
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_020678b0:
    add r4, r4, #1
@L_020678b4:
    cmp r4, #0xb
    blt @L_020677c4
    mov r0, #0
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (a score for player passing to target, by flags: target far enough from what
// func_ov087_021774bc measures, past the middle or the edge of player's side of the field and
// ahead of point, a against b, and func_01ffecec's test of point weighted by func_0206e1c4; plus
// 0-2 at random)
int MatchEngine::func_020678d0(MatchPlayer *player, u32 flags, MatchPlayer *target, MatchPoint *point, int a, int b)
{
    MatchPlayerBody *body = target->body;
    int score = 0;
    fx32 dist;

    if ((flags & 0x200000) && func_02078f8c(target)) {
        score++;
    }
    func_ov087_021774bc(this, body->pos.x, body->pos.y, 0x10000, target, &dist);
    if (dist > 0x28000) {
        score++;
        if (dist > 0x50000) {
            score++;
        }
        if (flags & 0x40000) {
            score++;
        }
    }
    int team = func_02080b90(player);
    if (!func_01ffed20(this, player, body->pos.y)) {
        score++;
    }
    if (func_01ffe898(this, target, body->pos.x, body->pos.y, 0x200, 0)) {
        score++;
    }
    fx32 *rect = func_02083e94(func_02083e34(player));
    u32 side = unk_117f0[team];
    if (side & 0x10) {
        fx32 x = body->pos.x;
        if (x > (rect[0] + rect[2]) >> 1) {
            score++;
            if (x > rect[2]) {
                score++;
            }
        }
        score += (x > point->x) ? 1 : -1;
    } else if (side & 0x20) {
        fx32 x = body->pos.x;
        if (x < (rect[0] + rect[2]) >> 1) {
            score++;
            if (x < rect[0]) {
                score++;
            }
        }
        score += (x < point->x) ? 1 : -1;
    }
    if (flags & 0x10000) {
        score += (a < b) ? 1 : -1;
    }
    if (flags & 0x20000) {
        score += (a > b) ? 1 : -1;
    }
    int bonus;
    switch (func_0206e1c4(team)) {
    case 1:
        bonus = 2;
        break;
    case 2:
        bonus = 0;
        break;
    case 0:
    default:
        bonus = 1;
        break;
    }
    if (flags & 0x80000) {
        if (!func_01ffecec(this, point->y, body->pos.y, func_ov015_02131970(target))) {
            score += bonus;
        } else {
            score -= bonus;
        }
    }
    return score + Random_RandB(3);
}

// whom of the count players ids the player passes to: not those the ball is within 2 of (unless
// flags 0x10000), nor those func_02084350, func_01ffe75c or func_0207a510 rule out; the best by
// func_020678d0 (at random with 0x800000). out gets where to, led by 0.15 of the distance along
// flags 0x4000 (func_ov087_0217877c), 0x2000 (the player's direction) or 0x1000 (func_01ffe4b4)
// (nonmatching: the entry block is scheduled differently, side, bestDist, ids and count spill to other slots, the ROM shares the store of target.y between the 0x2000 and 0x1000 cases and orders the return's movlt/movge the other way)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
BOOL MatchEngine::func_02067aec(MatchPlayer *player, MatchPoint *out, int *id, u16 *ids, int count, u32 flags)
{
    MatchPoint target;
    MatchPoint pos;
    int unk;
    MatchPlayer *other;
    int i;
    MatchPlayerBody *body;
    int best;
    int bestScore;
    int side;
    fx32 bestDist;
    fx32 dist;
    int score;
    fx32 lead;
    u16 *list;
    int n;

    best = -1;
    func_ov015_021319b0(player);
    side = func_ov015_02131970(player);
    target.x = player->body->pos.x;
    target.y = player->body->pos.y;
    bestScore = 0;
    bestDist = 0x7FFFFFFF;
    if (MatchPlayer_HasFlag(player, 0x40) && !func_0206c110()) {
        return FALSE;
    }
    list = ids;
    n = count;
    for (i = 0; i < n; i++) {
        other = func_ov015_02130b14(list[i], 0);
        if (other == NULL) {
            continue;
        }
        if (func_02080b38(other)) {
            continue;
        }
        if (func_0207a510(other, player)) {
            continue;
        }
        body = other->body;
        pos.x = body->pos.x;
        pos.y = body->pos.y;
        dist = func_01fff15c(this, (MatchPlayerBody *)&data_020c4920, &pos);
        if (!(flags & 0x10000) && dist < 0x20000) {
            continue;
        }
        if (!func_02084350(pos.x, pos.y)) {
            continue;
        }
        if (!func_01ffe75c(this, player, other, &pos, flags, &unk)) {
            continue;
        }
        if (flags & 0x800000) {
            score = Random_RandB(100);
        } else {
            score = func_020678d0(player, flags, other, &target, dist, bestDist);
        }
        if (best < 0 || score > bestScore) {
            best = other->unk_f4;
            bestScore = score;
            bestDist = dist;
            target = pos;
        }
    }
    other = func_ov015_02130ae8(best);
    lead = FX_Mul(bestDist, 0x266);
    if (flags & 0x4000) {
        func_ov087_0217877c(this, other, &target, &target, 0x10000, lead);
    } else if (flags & 0x2000) {
        target.x += FX_Mul(lead, FX_CosIdx(player->body->direction >> 4));
        target.y += FX_Mul(lead, FX_SinIdx(player->body->direction >> 4));
    } else if (flags & 0x1000) {
        target.y += func_01ffe4b4(this, side, lead);
    }
    *id = best;
    *out = target;
    return *id >= 0;
}
#pragma pop
#else
asm BOOL MatchEngine::func_02067aec(MatchPlayer *player, MatchPoint *out, int *id, u16 *ids, int count, u32 flags)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x40
    mov r9, r1
    mov r10, r0
    mov r0, r9
    str r2, [sp, #0xc]
    str r3, [sp, #0x10]
    ldr r8, [sp, #0x70]
    mvn r6, #0
    bl func_ov015_021319b0
    mov r0, r9
    bl func_ov015_02131970
    ldr r3, [r9, #0xe8]
    ldrh r1, [r9, #0xf0]
    ldr r2, [r3]
    mov r11, #0
    str r0, [sp, #0x18]
    sub r0, r11, #0x80000001
    str r2, [sp, #0x38]
    ldr r2, [r3, #4]
    tst r1, #0x40
    str r0, [sp, #0x14]
    movne r0, #1
    moveq r0, r11
    str r2, [sp, #0x3c]
    cmp r0, #0
    beq @L_02067b70
    mov r0, r10
    bl _ZN11MatchEngine13func_0206c110Ev
    cmp r0, #0
    addeq sp, sp, #0x40
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02067b70:
    and r0, r8, #0x10000
    str r0, [sp, #0x20]
    and r0, r8, #0x800000
    str r0, [sp, #0x24]
    ldr r0, [sp, #0x68]
    mov r5, #0
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x6c]
    str r0, [sp, #0x28]
    b @L_02067cbc
@L_02067b98:
    ldr r0, [sp, #0x1c]
    mov r1, r5, lsl #1
    ldrh r0, [r0, r1]
    mov r1, #0
    bl func_ov015_02130b14
    movs r4, r0
    beq @L_02067cb8
    bl func_02080b38
    cmp r0, #0
    bne @L_02067cb8
    mov r0, r10
    mov r1, r4
    mov r2, r9
    bl _ZN11MatchEngine13func_0207a510EP11MatchPlayerS1_
    cmp r0, #0
    bne @L_02067cb8
    ldr r3, [r4, #0xe8]
    ldr r1, =data_020c4920
    ldr r2, [r3]
    mov r0, r10
    str r2, [sp, #0x30]
    ldr r3, [r3, #4]
    add r2, sp, #0x30
    str r3, [sp, #0x34]
    bl func_01fff15c
    mov r7, r0
    ldr r0, [sp, #0x20]
    cmp r0, #0
    bne @L_02067c14
    cmp r7, #0x20000
    blt @L_02067cb8
@L_02067c14:
    ldr r0, [sp, #0x30]
    ldr r1, [sp, #0x34]
    bl func_02084350
    cmp r0, #0
    beq @L_02067cb8
    str r8, [sp]
    add r0, sp, #0x2c
    str r0, [sp, #4]
    mov r0, r10
    mov r1, r9
    mov r2, r4
    add r3, sp, #0x30
    bl func_01ffe75c
    cmp r0, #0
    beq @L_02067cb8
    ldr r0, [sp, #0x24]
    cmp r0, #0
    beq @L_02067c68
    mov r0, #0x64
    bl Random_RandB
    b @L_02067c8c
@L_02067c68:
    add r0, sp, #0x38
    stmia sp, {r0, r7}
    ldr r0, [sp, #0x14]
    mov r1, r9
    str r0, [sp, #8]
    mov r0, r10
    mov r2, r8
    mov r3, r4
    bl _ZN11MatchEngine13func_020678d0EP11MatchPlayermS1_P10MatchPointii
@L_02067c8c:
    cmp r6, #0
    blt @L_02067c9c
    cmp r0, r11
    ble @L_02067cb8
@L_02067c9c:
    ldrsh r6, [r4, #0xf4]
    mov r11, r0
    ldr r1, [sp, #0x30]
    ldr r0, [sp, #0x34]
    str r7, [sp, #0x14]
    str r1, [sp, #0x38]
    str r0, [sp, #0x3c]
@L_02067cb8:
    add r5, r5, #1
@L_02067cbc:
    ldr r0, [sp, #0x28]
    cmp r5, r0
    blt @L_02067b98
    mov r0, r6
    bl func_ov015_02130ae8
    ldr r1, [sp, #0x14]
    ldr r2, =0x266
    mov r3, r1, asr #0x1f
    umull r5, r4, r1, r2
    mla r4, r3, r2, r4
    adds r1, r5, #0x800
    adc r3, r4, #0
    mov r2, r1, lsr #0xc
    orr r2, r2, r3, lsl #20
    mov r1, r0
    tst r8, #0x4000
    mov r4, #0
    mov r3, #0x800
    beq @L_02067d24
    mov r0, #0x10000
    stmia sp, {r0, r2}
    add r2, sp, #0x38
    mov r0, r10
    mov r3, r2
    bl func_ov087_0217877c
    b @L_02067dbc
@L_02067d24:
    tst r8, #0x2000
    beq @L_02067d9c
    ldr r1, [r9, #0xe8]
    ldr r0, =FX_SinCosTable_
    ldrh r8, [r1, #0x18]
    ldr r7, [sp, #0x38]
    ldr r5, [sp, #0x3c]
    mov r8, r8, asr #4
    mov r8, r8, lsl #1
    add r8, r8, #1
    mov r8, r8, lsl #1
    ldrsh r8, [r0, r8]
    smull r9, r8, r2, r8
    adds r9, r9, r3
    adc r8, r8, r4
    mov r9, r9, lsr #0xc
    orr r9, r9, r8, lsl #20
    add r7, r7, r9
    str r7, [sp, #0x38]
    ldrh r1, [r1, #0x18]
    mov r1, r1, asr #4
    mov r1, r1, lsl #2
    ldrsh r0, [r0, r1]
    smull r1, r0, r2, r0
    adds r1, r1, r3
    adc r0, r0, r4
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #20
    add r0, r5, r1
    b @L_02067db8
@L_02067d9c:
    tst r8, #0x1000
    beq @L_02067dbc
    ldr r1, [sp, #0x18]
    mov r0, r10
    bl func_01ffe4b4
    ldr r1, [sp, #0x3c]
    add r0, r1, r0
@L_02067db8:
    str r0, [sp, #0x3c]
@L_02067dbc:
    ldr r0, [sp, #0x10]
    str r6, [r0]
    ldr r1, [sp, #0x38]
    ldr r0, [sp, #0xc]
    str r1, [r0]
    ldr r1, [sp, #0x3c]
    str r1, [r0, #4]
    ldr r0, [sp, #0x10]
    ldr r0, [r0]
    cmp r0, #0
    movlt r0, #0
    movge r0, #1
    add sp, sp, #0x40
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

BOOL MatchEngine::func_02067e00(MatchPlayer *player, MatchPoint *out, int *id, u32 flags)
{
    u8 buffer[0x18];
    int n;

    func_ov015_021319b0(player);
    n = func_02078bc0(player, buffer, 11, 0x20001, 0);
    return func_02067aec(player, out, id, (u16 *)buffer, n, flags);
}

BOOL MatchEngine::func_02067e78(MatchPlayer *player, MatchPoint *out, int *id)
{
    u8 buffer[0x18];
    int n;

    func_ov015_021319b0(player);
    n = func_02078bc0(player, buffer, 11, 0x60010, 0);
    if (n == 0) {
        return FALSE;
    }
    func_0207f634((u16 *)buffer, n, 0xA1, 1);   // (buffer: the ids func_02078bc0 found)
    if (!func_0206dedc()) {
        if (n > 3) {
            n = 3;
        }
    } else {
        if (n > 2) {
            n = 2;
        }
    }
    return func_02067aec(player, out, id, (u16 *)buffer, n, 0x81080F);
}

// (the point goes to func_02084350 through a reference: its x and y are loaded again for the call)
static inline BOOL MatchPoint_func_02084350(const MatchPoint &p)
{
    return func_02084350(p.x, p.y);
}

int MatchEngine::func_02067f44(MatchPlayer *player, int angle)
{
    MatchPoint near;
    MatchPoint far;
    int score = 100000;
    fx32 d;

    func_020687cc((MatchPoint *)&data_020c4920.pos, angle, 0x32000, &near);
    func_020687cc((MatchPoint *)&data_020c4920.pos, angle, 0x96000, &far);
    if (func_01ffe4c4(this, player, near.x, near.y, 0x10011)) {
        score = 1;
    }
    if (func_01ffed20(this, player, far.y)) {
        d = player->body->pos.y - far.y;
        if (d < 0) {
            d = -d;
        }
        score += d >> 12;
    } else {
        d = player->body->pos.y - far.y;
        if (d < 0) {
            d = -d;
        }
        score -= d >> 12;
    }
    if (!MatchPoint_func_02084350(far)) {
        score += 10;
    }
    return score;
}

#pragma push
#pragma optimization_level 2
BOOL MatchEngine::func_02068028(MatchPlayer *player, MatchPoint *out, int a, fx32 dist)
{
    int i;
    u16 bestDir;
    u16 dir;
    int best;
    int score;
    MatchPoint pos;
    int side;

    if (MatchPlayer_HasFlag(player, 0x40) && !func_0206c110()) {
        if (out != NULL) {
            func_020841d8(out);
        }
        return FALSE;
    }
    if (dist <= 0) {
        dist = 0x8C000;
    }
    side = func_ov015_02131970(player);
    bestDir = 0xC000;
    if (side) {
        bestDir = 0x4000;
    }
    i = best = 0;
    for (; i < 16; i++) {
        dir = i << 12;
        score = func_02067f44(player, dir);
        if (score > best) {
            bestDir = dir;
            best = score;
        }
    }
    func_020687cc((MatchPoint *)&data_020c4920.pos, bestDir, dist, &pos);
    out->x = pos.x;
    out->y = pos.y;
    return TRUE;
}
#pragma pop

BOOL MatchEngine::func_0206811c(u16 *action)
{
    BOOL result = FALSE;
    u16 i = *action + 0xFFFD;

    if (i <= 11 && ((1 << i) & 0x921)) {
        result = TRUE;
    }
    return result ? TRUE : FALSE;
}

void MatchEngine::func_0206815c(MatchPoint *pos, MatchPoint *a, MatchPoint *b, fx32 percent)
{
    fx32 ax = a->x;
    fx32 bx = b->x;
    fx32 ay = a->y;
    fx32 by = b->y;

    pos->x = ax + FX_Mul(bx - ax, percent) / 100;
    pos->y = ay + FX_Mul(by - ay, percent) / 100;
}

// (nonmatching: the loads are scheduled differently)
#ifdef NONMATCHING
void MatchEngine::func_020681d8(MatchPoint *from, int angle, fx32 distance, MatchPoint *pos)
{
    fx32 cos = FX_CosIdx(angle >> 4);
    fx32 sin = FX_SinIdx(angle >> 4);
    fx32 x = from->x;
    fx32 y = from->y;

    pos->x = x + FX_Mul(distance, cos);
    pos->y = y + FX_Mul(distance, sin);
}
#else
asm void MatchEngine::func_020681d8(MatchPoint *from, int angle, fx32 distance, MatchPoint *pos)
{
    stmdb sp!, {r4, lr}
    mov r0, r2, asr #4
    mov r4, r0, lsl #1
    add r0, r4, #1
    ldr r2, =FX_SinCosTable_
    mov r12, r0, lsl #1
    mov r0, r4, lsl #1
    ldrsh r12, [r2, r12]
    ldrsh r2, [r2, r0]
    ldr r0, [r1]
    smull r12, lr, r3, r12
    adds r4, r12, #0x800
    smull r12, r2, r3, r2
    adc lr, lr, #0
    adds r3, r12, #0x800
    mov r4, r4, lsr #0xc
    orr r4, r4, lr, lsl #20
    adc r2, r2, #0
    mov r3, r3, lsr #0xc
    ldr r12, [sp, #8]
    add r4, r0, r4
    ldr r0, [r1, #4]
    orr r3, r3, r2, lsl #20
    str r4, [r12]
    add r0, r0, r3
    str r0, [r12, #4]
    ldmia sp!, {r4, pc}
}
#endif

// (can player pass from (x0, y0) to (x1, y1)? not when func_01ffecec says so of y1; always with
// direct; else the path, lengthened by twice func_ov015_02142824, must cross player's side's line
// (func_0206707c, the field's width and 4 more on both ends) where func_02068434 and
// func_01ffe4c4 allow it)
BOOL MatchEngine::func_02068248(MatchPlayer *player, fx32 x0, fx32 y0, fx32 x1, fx32 y1, BOOL direct)
{
    MatchPoint hit;
    fx32 line[4];
    fx32 segment[4];

    if (!func_0206de54(func_02083e34(player))) {
        return FALSE;
    }
    if (MatchPlayerBody_HasFlag(player, 0x1000)) {
        return FALSE;
    }
    if (func_01ffecec(this, y1, y0, func_ov015_02131970(player))) {
        return FALSE;
    }
    if (direct) {
        return TRUE;
    }
    line[0] = data_020c4de0.unk_ec[0] - 4 * FX32_ONE;
    line[2] = data_020c4de0.unk_ec[2] + 4 * FX32_ONE;
    fx32 y = func_0206707c(func_02083e34(player), 0);
    line[1] = y;
    line[3] = y;
    segment[0] = x0;
    segment[1] = y0;
    segment[2] = x1;
    segment[3] = y1;
    func_0208363c(segment, func_ov015_02142824(this, player) * 2);
    if (!func_ov087_02179c8c(this, x1, y1, func_02083e34(player))) {
        return FALSE;
    }
    if (!func_02083afc(segment, line, &hit)) {
        return FALSE;
    }
    if (!direct && !func_02068434(player, x0, y0)) {
        return FALSE;
    }
    if (func_01ffe4c4(this, player, hit.x, hit.y, 0x20011) && data_020fa1a5[func_02080b90(player)] == 0) {
        return FALSE;
    }
    return TRUE;
}

// (nonmatching: the ROM keeps dead stores of a 4-word segment (sp+4..0x10: x-0x4000, line, x+0x4000, line) that MWCC drops; only volatile keeps them)
#ifdef NONMATCHING
BOOL MatchEngine::func_02068434(MatchPlayer *player, fx32 x, fx32 y)
{
    MatchArea *area = &data_020c4de0;
    fx32 seg[4];
    fx32 line;
    fx32 dist;

    seg[0] = area->unk_ec[0] - 0x4000;
    seg[2] = area->unk_ec[2] + 0x4000;
    line = func_0206707c(func_02083e34(player), 0);
    seg[1] = line;
    seg[3] = line;
    if (x < area->unk_ec[0]) {
        dist = func_01fff13c(this, x, y, area->unk_ec[0], line);
    } else if (x > area->unk_ec[2]) {
        dist = func_01fff13c(this, x, y, area->unk_ec[2], line);
    } else {
        dist = line - y;
        if (dist < 0) {
            dist = -dist;
        }
    }
    return dist <= func_ov015_02142850(this);
}
#else
asm BOOL MatchEngine::func_02068434(MatchPlayer *player, fx32 x, fx32 y)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    ldr r7, =data_020c4de0
    mov r6, r0
    ldr r4, [r7, #0xec]
    ldr r0, [r7, #0xf4]
    sub lr, r4, #0x4000
    add r12, r0, #0x4000
    mov r0, r1
    mov r5, r2
    mov r4, r3
    str lr, [sp, #4]
    str r12, [sp, #0xc]
    bl func_02083e34
    mov r1, r0
    mov r0, r6
    mov r2, #0
    bl _ZN11MatchEngine13func_0206707cEii
    ldr r1, [r7, #0xec]
    str r0, [sp, #8]
    str r0, [sp, #0x10]
    cmp r5, r1
    bge @L_020684b0
    str r0, [sp]
    ldr r3, [r7, #0xec]
@L_02068498:
    mov r0, r6
    mov r1, r5
    mov r2, r4
    bl func_01fff13c
    mov r4, r0
    b @L_020684d0
@L_020684b0:
    ldr r1, [r7, #0xf4]
    cmp r5, r1
    ble @L_020684c8
    str r0, [sp]
    ldr r3, [r7, #0xf4]
    b @L_02068498
@L_020684c8:
    subs r4, r0, r4
    rsbmi r4, r4, #0
@L_020684d0:
    mov r0, r6
    bl func_ov015_02142850
    cmp r4, r0
    movgt r0, #0
    movle r0, #1
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, pc}
}
#endif

int MatchEngine::func_020684f0(int kind, int a, int b)
{
    void *obj;

    switch (kind) {
    case 1:
        return func_02068548(a, b);
    case 2:
        return func_02068590(a, b);
    }
    obj = func_0206c1fc(kind, a);
    if (obj == NULL) {
        return 0;
    }
    return func_02084470(obj, b);
}

int MatchEngine::func_02068548(int a, int b)
{
    return ((int (*)(MatchPlayerList *, int, int))unk_b80->vtable[8])(unk_b80, a, b);
}

int MatchEngine::func_02068560(int a, int b, int c)
{
    return ((int (*)(MatchPlayerList *, int, int, int))unk_b80->vtable[9])(unk_b80, a, b, c);
}

int MatchEngine::func_02068578(int a, int b, int c)
{
    return ((int (*)(MatchPlayerList *, int, int, int))unk_b80->vtable[10])(unk_b80, a, b, c);
}

int MatchEngine::func_02068590(int a, int b)
{
    return ((int (*)(MatchPlayerList *, int, int))unk_b80->vtable[11])(unk_b80, a, b);
}

BOOL MatchEngine::func_020685a8(int team, int position, BOOL force)
{
    int index = team * 11 + (position - 1);

    if (position < 1 || position > 11) {
        return FALSE;
    }
    if (!force && !((int (*)(MatchPlayerList *))unk_b80->vtable[4])(unk_b80)) {
        return FALSE;
    }
    return unk_117a4[0][index] == 1;
}

// (can player reach the ball kicked toward (x, y)? func_02084470 with the player's body in a
// rectangle of its side)
BOOL MatchEngine::func_02068614(MatchPlayer *player, fx32 x, fx32 y)
{
    MatchBall ball;
    UnkRect_02068614 rect;
    MatchPoint out;

    if (player == NULL) {
        return FALSE;
    }
    MatchPlayerBody *body = player->body;
    if (body == NULL) {
        return FALSE;
    }
    if (!func_0206de54(func_02083e34(player))) {
        return FALSE;
    }
    if (!((BOOL (*)(MatchPlayerList *))unk_b80->vtable[6])(unk_b80)) {
        return FALSE;
    }
    MatchPoint *goal = (MatchPoint *)func_0206c0d8(func_02083e54(player));
    if (goal != NULL && func_01ffed20(this, player, goal->y)) {
        return FALSE;
    }
    MI_CpuCopy8(&data_020c4920, &ball, sizeof(MatchBall));
    if (!func_ov015_0214079c(this, x, y, 0x11, func_0206bfa8(), &ball, 0)) {
        return FALSE;
    }
    func_ov015_0213fde4(this, &ball, func_02083e34(player), 0x1E, &out);
    if (func_02083e34(player) == 0) {
        UnkRect_02068614_Set(&rect, data_020c4de0.unk_13c);
        rect.v[0] = data_020c4de0.unk_fc[0];
        rect.v[2] = data_020c4de0.unk_fc[2];
    } else {
        UnkRect_02068614_Set(&rect, data_020c4de0.unk_12c);
        rect.v[0] = data_020c4de0.unk_ec[0];
        rect.v[2] = data_020c4de0.unk_ec[2];
    }
    return func_02084470(&rect, (int)body);
}

// (nonmatching: the loads are scheduled differently)
#ifdef NONMATCHING
BOOL MatchEngine::func_020687cc(MatchPoint *from, int angle, fx32 distance, MatchPoint *pos)
{
    fx32 cos = FX_CosIdx(angle >> 4);
    fx32 sin = FX_SinIdx(angle >> 4);

    pos->x = from->x - FX_Mul(distance, cos);
    pos->y = from->y - FX_Mul(distance, sin);
    return func_02084350(pos->x, pos->y);
}
#else
asm BOOL MatchEngine::func_020687cc(MatchPoint *from, int angle, fx32 distance, MatchPoint *pos)
{
    stmdb sp!, {r4, lr}
    mov r0, r2, asr #4
    mov r4, r0, lsl #1
    add r0, r4, #1
    ldr r2, =FX_SinCosTable_
    mov r12, r0, lsl #1
    mov r0, r4, lsl #1
    ldrsh r12, [r2, r12]
    ldrsh r2, [r2, r0]
    ldr r0, [r1]
    smull r12, lr, r3, r12
    adds r4, r12, #0x800
    smull r12, r2, r3, r2
    adc lr, lr, #0
    adds r3, r12, #0x800
    mov r4, r4, lsr #0xc
    orr r4, r4, lr, lsl #20
    adc r2, r2, #0
    mov r3, r3, lsr #0xc
    ldr r12, [sp, #8]
    sub r4, r0, r4
    ldr r0, [r1, #4]
    orr r3, r3, r2, lsl #20
    str r4, [r12]
    sub r1, r0, r3
    str r1, [r12, #4]
    ldr r0, [r12]
    bl func_02084350
    ldmia sp!, {r4, pc}
}
#endif

fx32 MatchEngine::func_02068844(int a, fx32 speed, u16 angle, fx32 from, fx32 to, u8 flag, fx32 g)
{
    fx32 h;
    fx32 vy;
    fx16 sin;
    fx32 cos;
    fx32 root;
    fx32 gravity;

    if (speed == 0) {
        return 0;
    }
    if (speed < 0 || angle >= 0x4000) {
        return 0x80000000;
    }
    h = from - to;
    if (flag && from >= to) {
        return 0x80000000;
    }
    sin = FX_SinIdx(angle >> 4);
    if (sin == 0 || (cos = FX_CosIdx(angle >> 4)) == 0) {
        return 0x80000000;
    }
    gravity = g;
    if (gravity == 0) {
        gravity = func_ov015_02140e74(this, a, 2);
    }
    if (speed > func_02068b08(gravity)) {
        return gravity;
    }
    vy = FX_Mul(sin, speed);
    h = FX_Mul(h, cos) + vy * 2;
    root = FX_Sqrt(FX_Mul(h, cos));
    return FX_Div(FX_Mul(data_020aeb64[4], speed), root);
}

// (nonmatching: the stack argument is stored at a different time)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
fx32 MatchEngine::func_0206896c(MatchBall *ball, MatchPoint *pos)
{
    fx32 time = FX_Div(ball->unk_3c, 0x9CCD);

    func_020681d8(&ball->unk_20, ball->unk_52, FX_Mul(ball->unk_38, time), pos);
    return time;
}
#pragma pop
#else
asm fx32 MatchEngine::func_0206896c(MatchBall *ball, MatchPoint *pos)
{
    stmdb sp!, {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r6, r0
    ldr r0, [r5, #0x3c]
    ldr r1, =0x9ccd
    mov r7, r2
    bl FX_Div
    mov r4, r0
    ldr r0, [r5, #0x38]
    ldrh r2, [r5, #0x52]
    smull r3, r1, r0, r4
    str r7, [sp]
    adds r0, r3, #0x800
    adc r12, r1, #0
    mov r3, r0, lsr #0xc
    mov r0, r6
    add r1, r5, #0x20
    orr r3, r3, r12, lsl #20
    bl _ZN11MatchEngine13func_020681d8EP10MatchPointilS1_
    mov r0, r4
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
}
#endif

fx32 MatchEngine::func_020689c4(fx32 speed, u16 angle, fx32 height, u8 flag)
{
    fx16 sin = FX_SinIdx(angle >> 4);
    fx16 cos = FX_CosIdx(angle >> 4);
    fx32 v2 = FX_Mul(speed, speed);
    fx32 b;
    fx32 c = 0;
    fx32 t0;
    fx32 t1;

    if (speed == 0) {
        return 0;
    }
    b = -(FX_Mul(v2, FX_Mul(sin, cos)) * 2);
    if (height != 0) {
        c = -FX_Mul(MatchMul64(v2, height), MatchMul64(cos, cos));
    }
    t0 = func_02083ec4(0x9CCD, b, c, 1);
    t1 = func_02083ec4(0x9CCD, b, c, 0);
    if (flag) {
        if (t0 <= t1) {
            t0 = t1;
        }
        return t0;
    }
    if (t0 >= t1) {
        t0 = t1;
    }
    return t0;
}

s32 MatchEngine::func_02068b08(fx32 value)
{
    return FX_Mul(value, FX_Mul(value, data_020aeb64[7])) / 49 * 10;
}

fx32 MatchEngine::func_02068b5c(MatchPlayer *player, fx32 dist, int c)
{
    int n;
    int value;
    int penalty;
    fx32 result;

    if (dist < 0) {
        return 0;
    }
    n = (dist >> 12) / 10;
    if (n == 0) {
        return 0;
    }
    value = Random_RandB(n) + (player->state->unk_24 >> 1);
    if (func_ov015_02140da4(this, c)) {
        penalty = func_02069344((int)player, 0, 14, 0, 0, 0);
    } else {
        penalty = func_02069344((int)player, 0, 15, 0, 0, 0);
    }
    if (penalty < 0) {
        penalty = 0;
    } else {
        penalty = penalty * 0x52 >> 12;
    }
    value -= penalty;
    if (value < 0) {
        value = 0;
    }
    result = dist >> 1;
    if (value << 12 <= result) {
        result = value << 12;
    }
    return result;
}

// (turns direction toward target, 0x18E3 of angle for each data_020aeb64[5] of amount; gives the
// direction reached, and amount what is left)
u16 MatchEngine::func_02068c28(int direction, int target, int *amount)
{
    int diff = target - direction;
    int dist;

    while (diff > 0x8000) {
        diff -= 0x10000;
    }
    while (diff < -0x8000) {
        diff += 0x10000;
    }
    dist = diff < 0 ? -diff : diff;
    while (dist >= 0x18E3) {
        if (*amount < 0) {
            dist = diff > 0 ? target - dist : target + dist;
            *amount = 0;
            return dist;
        }
        dist -= 0x18E3;
        *amount -= data_020aeb64[5];
    }
    if (*amount < 0) {
        *amount = 0;
    }
    return target;
}

int MatchEngine::func_02068ce4(MatchPlayer *player, int target, int amount)
{
    int left = amount;

    player->body->direction = func_02068c28(player->body->direction, (u16)target, &left);
    return amount - left;
}

void MatchEngine::func_02068d20(MatchPlayer *player, int value)
{
    int max = func_0206a100(player, 0);

    func_02068ed4(max);
    if (value > max) {
        value = max;
    } else if (value < 0) {
        value = 0;
    }
    player->state->unk_10 = value;
    player->state->unk_14 = value;
}

fx32 MatchEngine::func_02068d74(MatchPlayer *player)
{
    MatchPlayerInfo *info = func_020787e8(player);
    fx32 value = func_0206a078(player);
    MatchPlayerState *state;

    value = MatchMul64(value * info->unk_e, 0x19A);
    state = player->state;
    switch (state->unk_2d) {
    case 0:
        value = MatchMul64(value, 0x1000);
        break;
    case 1:
        value = MatchMul64(value, 0x1800);
        break;
    case 2:
        value = MatchMul64(value, 0x1800);
        break;
    case 3:
        value = MatchMul64(value, 0x1400);
        break;
    case 4:
        value = MatchMul64(value, 0x1000);
        break;
    case 5:
        value = MatchMul64(value, 0x800);
        break;
    case 6:
        value = MatchMul64(value, 0x400);
        break;
    case 7:
        value = 0;
        break;
    }
    state->unk_2d = (state->unk_2d + 1) & 7;
    func_02068d20(player, value);
    return value;
}

int MatchEngine::func_02068eb4(MatchPlayer *player)
{
    return func_02068ed4(func_0206a100(player, 0));
}

int MatchEngine::func_02068ed4(int value)
{
    return 0;
}

// (nonmatching: the loads are in a different order)
#ifdef NONMATCHING
BOOL MatchEngine::func_02068edc(MatchPlayer *player, int angle)
{
    MatchPoint *target = (MatchPoint *)&data_020c4920.pos;
    u16 direction;

    if (func_ov015_021429b0(this, &data_020c4920)) {
        target = &data_020c4920.unk_18;
    }
    direction = FX_Atan2Idx(target->y - player->body->pos.y, target->x - player->body->pos.x);
    if (!func_020842b0(player->body->direction, direction, angle)) {
        return FALSE;
    }
    return func_01fff15c(this, player->body, target) < 3 * 0x10000;
}
#else
asm BOOL MatchEngine::func_02068edc(MatchPlayer *player, int angle)
{
    stmdb sp!, {r3, r4, r5, r6, r7, lr}
    ldr r4, =data_020c4920
    mov r6, r1
    mov r1, r4
    mov r7, r0
    mov r5, r2
    bl func_ov015_021429b0
    ldr r1, [r6, #0xe8]
    cmp r0, #0
    ldrne r4, =data_020c4938
    ldr r2, [r1, #4]
    ldr r0, [r4, #4]
    ldr r3, [r1]
    ldr r1, [r4]
    sub r0, r0, r2
    sub r1, r1, r3
    bl FX_Atan2Idx
    ldr r2, [r6, #0xe8]
    mov r1, r0
    ldrh r0, [r2, #0x18]
    mov r2, r5
    bl func_020842b0
    cmp r0, #0
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, pc}
    ldr r1, [r6, #0xe8]
    mov r0, r7
    mov r2, r4
    bl func_01fff15c
    cmp r0, #0x30000
    movlt r0, #1
    movge r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
}
#endif

fx32 MatchEngine::func_02068f68(fx32 value)
{
    return FX_Mul(value, 0x266);
}

// (nonmatching: r0/r1 swapped in the ball-holder test)
#ifdef NONMATCHING
int MatchEngine::func_02068f90(MatchPlayer *player)
{
    MatchPlayerInfo *info;
    int max;
    int min;
    int value;
    BOOL flag;

    info = func_020787e8(player);
    flag = FALSE;
    max = func_0206a100(player, 0);
    min = func_02068ed4(max);
    value = player->state->unk_10;
    if (value < max) {
        if (!func_0206811c((u16 *)info)) {
            if (player->body->unk_16 & 0x20) {
                flag = TRUE;
            }
            if (!flag) {
                goto other;
            }
        }
        if (func_02068edc(player, 0x4000) && data_020c4920.unk_4c >= 0 && data_020c4920.unk_4c != player->unk_f4
            && func_ov015_02131854(data_020c4920.unk_4c, player->unk_f4) && data_020c4920.unk_48 < 0) {
            if (value != max) {
                value = max;
            }
            goto clamp;
        }
    other:
        if (info->unk_12 & 0x200) {
            value = max;
        } else if (info->unk_12 & 0x100) {
            value = max;
        } else {
            value += func_02068f68(max);
        }
    }
clamp:
    if (value > max) {
        value = max;
    } else if (value < min) {
        value = min;
    }
    return value;
}
#else
asm int MatchEngine::func_02068f90(MatchPlayer *player)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r10, r0
    mov r9, r1
    bl _ZN11MatchEngine13func_020787e8EP11MatchPlayer
    mov r8, #0
    mov r4, r0
    mov r0, r10
    mov r1, r9
    mov r2, r8
    bl _ZN11MatchEngine13func_0206a100EP11MatchPlayeri
    mov r5, r0
    mov r0, r10
    mov r1, r5
    bl _ZN11MatchEngine13func_02068ed4Ei
    ldr r1, [r9, #0xec]
    mov r6, r0
    ldr r7, [r1, #0x10]
    cmp r7, r5
    bge @L_02069088
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_0206811cEPt
    cmp r0, #0
    bne @L_02069008
    ldr r0, [r9, #0xe8]
    ldrh r0, [r0, #0x16]
    tst r0, #0x20
    movne r8, #1
    cmp r8, #0
    beq @L_0206905c
@L_02069008:
    mov r0, r10
    mov r1, r9
    mov r2, #0x4000
    bl _ZN11MatchEngine13func_02068edcEP11MatchPlayeri
    cmp r0, #0
    beq @L_0206905c
    ldr r8, =data_020c4920
    ldr r0, [r8, #0x4c]
    cmp r0, #0
    blt @L_0206905c
    ldrsh r1, [r9, #0xf4]
    cmp r0, r1
    beq @L_0206905c
    bl func_ov015_02131854
    cmp r0, #0
    ldrne r0, [r8, #0x48]
    cmpne r0, #0
    bge @L_0206905c
    cmp r7, r5
    movne r7, r5
    b @L_02069088
@L_0206905c:
    ldrh r0, [r4, #0x12]
    tst r0, #0x200
    movne r7, r5
    bne @L_02069088
    tst r0, #0x100
    movne r7, r5
    bne @L_02069088
    mov r0, r10
    mov r1, r5
    bl _ZN11MatchEngine13func_02068f68El
    add r7, r7, r0
@L_02069088:
    cmp r7, r5
    movgt r7, r5
    bgt @L_0206909c
    cmp r7, r6
    movlt r7, r6
@L_0206909c:
    mov r0, r7
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
#endif

BOOL MatchEngine::func_020690a8(int a, int b)
{
    switch (a) {
    case 1:
        return b == 4;
    case 2:
        return b == 1;
    case 3:
        return b == 2;
    case 4:
        return b == 3;
    }
    return FALSE;
}

BOOL MatchEngine::func_02069110(MatchPlayer *player)
{
    UnkPair_020621b4 *pair = func_ov015_02143664(this);

    if (pair == NULL) {
        return FALSE;
    }
    if (pair->unk_c == player->unk_f4) {
        func_020739cc(pair->unk_8);
        func_ov015_02130ae8(pair->unk_d);
    } else if (pair->unk_d == player->unk_f4) {
        func_020739cc(pair->unk_a);
        func_ov015_02130ae8(pair->unk_c);
    } else {
        return FALSE;
    }
    return FALSE;
}

// (a score for player in the current duel record (func_0207620c) when it leads one side of it:
// func_0206c0c0(1) for each other player of its side, (14) when func_02078fa4 and func_0207903c
// agree, and (2) or (3) when one or two of them are of player's func_02080c6c group)
int MatchEngine::func_02069184(MatchPlayer *player)
{
    UnkRecord_02076168 *record;
    int i;
    int count;
    int score;
    MatchPlayer *other;

    record = func_0207620c();
    count = 0;
    score = 0;

    if (record == NULL) {
        return 0;
    }
    if (record->unk_4[0] == player->unk_f4) {
        func_ov015_02130ae8(record->unk_7[0]);
        func_020739cc(record->unk_0[0]);
        for (i = 1; i < record->unk_10; i++) {
            other = func_ov015_02130ae8(record->unk_4[i]);
            if (other != NULL && func_02080c6c(other) != 0 && func_02080c6c(other) == func_02080c6c(player)) {
                count++;
            }
        }
        score += (record->unk_10 - 1) * func_0206c0c0(1);
    } else if (record->unk_7[0] == player->unk_f4) {
        func_ov015_02130ae8(record->unk_4[0]);
        func_020739cc(record->unk_0[1]);
        for (i = 1; i < record->unk_11; i++) {
            other = func_ov015_02130ae8(record->unk_7[i]);
            if (other != NULL && func_02080c6c(other) != 0 && func_02080c6c(other) == func_02080c6c(player)) {
                count++;
            }
        }
        score += (record->unk_11 - 1) * func_0206c0c0(1);
    } else {
        return count;
    }
    if (func_02078fa4(player) && func_0207903c(player)) {
        score += func_0206c0c0(14);
    }
    if (count == 1) {
        score += func_0206c0c0(2);
    } else if (count == 2) {
        score += func_0206c0c0(3);
    }
    return score;
}

int MatchEngine::func_02069344(int a, int b, int c, int d, u8 e, int f)
{
    return func_02069394((MatchPlayer *)a, func_020739cc(b), c, d, e, (MatchPlayer *)f);
}

// (0x84 bytes: a table the function copies and never reads)
struct UnkTable_020aedc8 {
    s32 v[33];
};

// (value times the percentage of a talent's move record)
static inline int func_02069394_Percent(int value, u8 *move)
{
    return value * move[6] / 100;
}

// (the value of an action: player's stats and move (power plus its level bonus) weighed by the
// row of unitcalc.dat, a random part (mode 0: Random_RandB, 1: half the range, 2: Random_RandA),
// the element against rival's, the shot's charge and the talents (unk_f8))
#pragma push
#pragma opt_rotateloops off
#pragma opt_lifetimes off
int MatchEngine::func_02069394(MatchPlayer *player, u8 *move, int row, int charge, u8 mode, MatchPlayer *rival)
{
    int sum = 0;
    UnitCalcRow *calc;
    UnitCalcRow factors;
    u16 ids[11];
    int n;
    int i;
    MatchPlayer *other;
    int power;
    s16 j;
    int value;
    int base;
    u8 *talent;
    u32 roll;
    int range;
    int own;
    int opp;
    int diff;
    s16 up;
    s16 down;
    s32 table[33];

    if (player == NULL) {
        return 0;
    }
    calc = &unk_bc4[row];
    memcpy(&factors, calc, sizeof(UnitCalcRow));
    n = data_020e88a0.func_02078c70(func_02080b90(player), ids, 0x10, FALSE, 0x80);
    for (i = 0; i < n; i++) {
        other = func_ov015_02130b14(ids[i], 0);
        if ((func_0206deec() && (other->unk_ba & 0x4000))
            || (!func_0206deec() && !func_0206df08() && (other->unk_ba & 0x2000))
            || (func_0206df08() && (other->unk_ba & 0x8000))) {
            int pos = func_0208130c(other, 0);

            if (pos >= 0 && pos <= 12) {
                switch (func_020802a0(other)) {
                case 1:
                    if (func_02081484(player) > 120) {
                        factors.power += 13;
                    } else {
                        factors.power += (s16)(func_02081484(player) / 10);
                    }
                    break;
                case 2:
                    if (func_02081438(player) > 120) {
                        factors.stats[1] += 13;
                    } else {
                        factors.stats[1] += (s16)(func_02081438(player) / 10);
                    }
                    break;
                case 3:
                    if (func_02081568(player) > 120) {
                        factors.stats[3] += 13;
                    } else {
                        factors.stats[3] += (s16)(func_02081568(player) / 10);
                    }
                    break;
                case 4:
                    if (func_020815b4(player) > 120) {
                        factors.stats[0] += 13;
                    } else {
                        factors.stats[0] += (s16)(func_020815b4(player) / 10);
                    }
                    break;
                }
            }
        }
    }
    if (calc->power != 0 && move != NULL && (power = (s8)move[6]) != 0) {
        for (j = 0; j < 6; j++) {
            if (move == func_020739cc(player->unk_98[j])) {
                power += func_01fff06c(this, move, player->unk_a4[j]);
                break;
            }
        }
        sum += power * factors.power;
    }
    if (calc->stats[0] != 0) {
        sum += factors.stats[0] * func_020815b4(player);
    }
    if (calc->stats[1] != 0) {
        sum += factors.stats[1] * func_02081484(player);
    }
    if (calc->stats[2] != 0) {
        sum += factors.stats[2] * func_02081438(player);
    }
    if (calc->stats[3] != 0) {
        sum += factors.stats[3] * func_02081568(player);
    }
    if (calc->stats[4] != 0) {
        sum += factors.stats[4] * func_02081600(player);
    }
    if (calc->stats[5] != 0) {
        sum += factors.stats[5] * func_020814d0(player);
    }
    if (calc->stats[6] != 0) {
        sum += factors.stats[6] * func_0208151c(player);
    }
    value = sum * 41 / 4096;
    value += calc->base;
    if (calc->random != 0) {
        if (mode == 0) {
            value += Random_RandB(calc->random);
        } else if (mode == 1) {
            value += calc->random >> 1;
        } else if (mode == 2) {
            value += Random_RandA(calc->random);
        }
    }
    if (calc->teamBonus != 0 && ((unk_117d6[func_ov015_021319b0(player)] & 1) ? TRUE : FALSE)) {
        value += calc->teamBonus;
    }
    if (calc->charge != 0 && charge != 0) {
        value += calc->charge * charge;
    }
    base = value;
    if (calc->flags & 2) {
        value += func_02069110(player);
    }
    if (calc->flags & 1) {
        value += func_02069184(player);
    }
    if (rival != NULL && !(player->unk_f8 & 0x8000) && !(rival->unk_f8 & 0x8000)) {
        if (func_020690a8(func_02080c6c(player), func_02080c6c(rival))) {
            if (player->unk_f8 & 0x800) {
                talent = func_020739cc(0x3E);
                value += talent[6] * func_0206c0c0(5) / 100;
            } else {
                value += func_0206c0c0(5);
            }
        } else if (func_020690a8(func_02080c6c(rival), func_02080c6c(player))) {
            value -= func_0206c0c0(5);
        }
    }
    if (move != NULL && move[8] != 0 && move[8] == func_02080c6c(player)) {
        value += func_0206c0c0(6);
    }
    if (func_ov015_0213178c() && (calc->flags & 4) && GetTeamInfo(func_02080b90(player))[0x3C] == 2) {
        value += base * 5 / 100;
    }
    if (calc->max != 0 && value > calc->max) {
        value = calc->max;
    }
    *(UnkTable_020aedc8 *)table = *(UnkTable_020aedc8 *)data_020aedc8;
    {
        if (rival != NULL) {
            if ((rival->unk_f8 & 0x80) && player->unk_52 == 1) {
                value = func_02069394_Percent(value, func_020739cc(0x3A));
            }
            if ((rival->unk_f8 & 0x100) && player->unk_52 == 2) {
                value = func_02069394_Percent(value, func_020739cc(0x3B));
            }
        }
    }
    if (player->unk_f8 & 1) {
        talent = func_020739cc(0x33);
        if (row == 7) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 8) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 10) {
            value = func_02069394_Percent(value, talent);
        }
    }
    if (player->unk_f8 & 4) {
        talent = func_020739cc(0x35);
        if (row == 9) {
            value = func_02069394_Percent(value, talent);
        }
    }
    if (player->unk_f8 & 8) {
        talent = func_020739cc(0x36);
        if (row == 3) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 12) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 27) {
            value = func_02069394_Percent(value, talent);
        }
    }
    if (player->unk_f8 & 0x10) {
        talent = func_020739cc(0x37);
        if (row == 1) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 2) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 11) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 25) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 26) {
            value = func_02069394_Percent(value, talent);
        }
    }
    if (player->unk_f8 & 0x400) {
        value = func_02069394_Percent(value, func_020739cc(0x3D));
    }
    if ((player->unk_f8 & 0x4000) && mode != 1) {
        talent = func_020739cc(0x41);
        if (mode == 0) {
            roll = Random_RandB(100);
        } else {
            roll = Random_RandA(100);
        }
        if (roll < 10) {
            value = func_02069394_Percent(value, talent);
        }
    }
    if ((player->unk_f8 & 0x10000) && mode != 1) {
        range = func_020739cc(0x43)[6] - 100;
        range = MATH_ABS(range);
        if (mode == 0) {
            roll = Random_RandB(range);
        } else {
            roll = Random_RandA(range);
        }
        value += (int)(value * roll) / 100;
    }
    if ((player->unk_f8 & 0x20000) && mode != 1) {
        range = func_020739cc(0x44)[6] - 100;
        range = MATH_ABS(range);
        if (mode == 0) {
            roll = Random_RandB(range);
        } else {
            roll = Random_RandA(range);
        }
        value -= (int)(value * roll) / 100;
        if (value < 0) {
            value = 0;
        }
    }
    if (player->unk_f8 & 0x80000) {
        talent = func_020739cc(0x46);
        if (row == 9) {
            value = func_02069394_Percent(value, talent);
        }
    }
    if (player->unk_f8 & 0x100000) {
        talent = func_020739cc(0x47);
        if (row == 3) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 12) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 27) {
            value = func_02069394_Percent(value, talent);
        }
    }
    if (player->unk_f8 & 0x200000) {
        talent = func_020739cc(0x48);
        if (row == 1) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 2) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 11) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 25) {
            value = func_02069394_Percent(value, talent);
        }
        if (row == 26) {
            value = func_02069394_Percent(value, talent);
        }
    }
    if (player->unk_f8 & 0x400000) {
        talent = func_020739cc(0x49);
        {
            int mine;
            int theirs;

            if (func_02080b90(player) == 0) {
                mine = gGameState.unk_07c[0xA];
                theirs = gGameState.unk_07c[0xB];
            } else {
                mine = gGameState.unk_07c[0xB];
                theirs = gGameState.unk_07c[0xA];
            }
            if (mine < theirs) {
                value = func_02069394_Percent(value, talent);
            }
        }
    }
    if (player->unk_f8 & 0x800000) {
        talent = func_020739cc(0x4A);
        if (func_02080b90(player) == 0) {
            own = gGameState.unk_07c[0xA];
            opp = gGameState.unk_07c[0xB];
        } else {
            own = gGameState.unk_07c[0xB];
            opp = gGameState.unk_07c[0xA];
        }
        if (own > opp) {
            diff = own - opp;
            for (up = 0; up < diff; up++) {
                value = func_02069394_Percent(value, talent);
            }
        }
        if (own < opp) {
            diff = opp - own;
            for (down = 0; down < diff; down++) {
                value = value * 100 / talent[6];
            }
            if (value < 0) {
                value = 0;
            }
        }
    }
    if (player->unk_f8 & 0x1000000) {
        talent = func_020739cc(0x4B);
        if (func_02080b90(player) == 0) {
            own = gGameState.unk_07c[0xA];
            opp = gGameState.unk_07c[0xB];
        } else {
            own = gGameState.unk_07c[0xB];
            opp = gGameState.unk_07c[0xA];
        }
        if (own > opp) {
            diff = own - opp;
            for (up = 0; up < diff; up++) {
                value = func_02069394_Percent(value, talent);
            }
        }
        if (own < opp) {
            diff = opp - own;
            for (down = 0; down < diff; down++) {
                value = value * 100 / talent[6];
            }
            if (value < 0) {
                value = 0;
            }
        }
    }
    if (func_0207a394(player) && !((unk_117d6[func_ov015_021319b0(player)] & 1) ? TRUE : FALSE)) {
        value = value * 7 / 10;
    }
    return value;
}
#pragma pop

fx32 MatchEngine::func_0206a078(MatchPlayer *player)
{
    s32 v;

    if (player == NULL) {
        return 0;
    }
    v = func_02081600(player);
    if (v < unk_11928) {
        v = unk_11928;
    } else if (v > unk_1192c) {
        v = unk_1192c;
    }
    // (the sine of 0-90 degrees, read as 16 bits: ldrh)
    return unk_1191c + FX_Mul(unk_11924, FX_SinIdx(((v << 14) / unk_1192c) >> 4) & 0xFFFF);
}

// (player's speed: func_0206a078 scaled by the items func_020739cc(0x34) and (0x45) when its
// flags have them, then by its info's unk_f (fast: a or body flag 0x10) or unk_e; half when
// func_0207a394, 0.7 when func_0207a350; double when it runs at the ball's holder of the other
// team from behind; 0.8 when its unk_94 is under 40% of unk_d0)
// (nonmatching: 131 words: the ROM keeps value apart from speed, keeps the 64-bit products'
// zero high words in registers (r4 from the start, then r8 and r11) and multiplies by 0x800 in
// full; a chase = FALSE before func_0207a394 gives the r8 one)
#ifdef NONMATCHING
fx32 MatchEngine::func_0206a100(MatchPlayer *player, int fast)
{
    fx32 speed = func_0206a078(player);
    MatchPlayerInfo *info = func_020787e8(player);
    fx32 value;
    BOOL chase;

    if (player->unk_f8 & 2) {
        speed = speed * func_020739cc(0x34)[6] / 100;
    }
    if (player->unk_f8 & 0x40000) {
        speed = speed * func_020739cc(0x45)[6] / 100;
    }
    value = speed;
    if (fast != 0 || MatchPlayerBody_HasFlag(player, 0x10)) {
        return MatchMul64(value * info->unk_f, 0x19A);
    }
    value = MatchMul64(value * info->unk_e, 0x19A);
    chase = FALSE;
    if (func_0207a394(player)) {
        return MatchMul64(value, 0x800);
    }
    if (func_0207a350(player)) {
        return MatchMul64(value, 0xB33);
    }
    if (func_0206811c((u16 *)info) || (MatchPlayerBody_HasFlag(player, 0x20) ? (chase = TRUE) : chase)) {
        if (func_02068edc(player, 0x4000) && data_020c4920.unk_4c >= 0 && data_020c4920.unk_4c != player->unk_f4 &&
            func_ov015_02131854(data_020c4920.unk_4c, player->unk_f4) && data_020c4920.unk_48 < 0 &&
            func_020842b0(player->body->direction, func_02063e4c(player->body->pos.x, player->body->pos.y), 0x4000)) {
            value = MatchMul64(speed, 0x2000);
        }
    }
    if (player->unk_94 * 100 < player->unk_d0 * 40) {
        value = MatchMul64(value, 0xCCD);
    }
    return value;
}
#else
asm fx32 MatchEngine::func_0206a100(MatchPlayer *player, int fast)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r10, r0
    mov r9, r1
    mov r8, r2
    mov r4, #0
    bl _ZN11MatchEngine13func_0206a078EP11MatchPlayer
    mov r5, r0
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_020787e8EP11MatchPlayer
    ldr r1, [r9, #0xf8]
    mov r7, r0
    tst r1, #2
    beq @L_0206a15c
    mov r0, r10
    mov r1, #0x34
    bl _ZN11MatchEngine13func_020739ccEi
    ldrb r0, [r0, #6]
    ldr r1, =0x51eb851f
    mul r2, r5, r0
    smull r0, r5, r1, r2
    mov r0, r2, lsr #0x1f
    add r5, r0, r5, asr #5
@L_0206a15c:
    ldr r0, [r9, #0xf8]
    tst r0, #0x40000
    beq @L_0206a18c
    mov r0, r10
    mov r1, #0x45
    bl _ZN11MatchEngine13func_020739ccEi
    ldrb r0, [r0, #6]
    ldr r1, =0x51eb851f
    mul r2, r5, r0
    smull r0, r5, r1, r2
    mov r0, r2, lsr #0x1f
    add r5, r0, r5, asr #5
@L_0206a18c:
    mov r6, r5
    cmp r8, #0
    bne @L_0206a1b4
    ldr r0, [r9, #0xe8]
    ldrh r0, [r0, #0x16]
    tst r0, #0x10
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_0206a1e4
@L_0206a1b4:
    ldrb r1, [r7, #0xf]
    ldr r0, =0x19a
    mul r1, r6, r1
    umull r3, r2, r1, r0
    mla r2, r1, r4, r2
    mov r1, r1, asr #0x1f
    mla r2, r1, r0, r2
    adds r3, r3, #0x800
    adc r1, r2, r4
    mov r0, r3, lsr #0xc
    orr r0, r0, r1, lsl #20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0206a1e4:
    ldrb r2, [r7, #0xe]
    ldr r1, =0x19a
    mov r0, r10
    mul r2, r6, r2
    umull r4, r3, r2, r1
    mov r2, r2, asr #0x1f
    adds r4, r4, #0x800
    mla r3, r2, r1, r3
    mov r1, r9
    adc r2, r3, #0
    mov r6, r4, lsr #0xc
    orr r6, r6, r2, lsl #20
    mov r8, #0
    mov r4, #0x800
    bl _ZN11MatchEngine13func_0207a394EP11MatchPlayer
    cmp r0, #0
    beq @L_0206a24c
    umull r2, r1, r6, r4
    mla r1, r6, r8, r1
    mov r0, r6, asr #0x1f
    mla r1, r0, r4, r1
    adds r2, r2, r4
    adc r1, r1, r8
    mov r0, r2, lsr #0xc
    orr r0, r0, r1, lsl #20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0206a24c:
    mov r0, r10
    mov r1, r9
    mov r11, r8
    bl _ZN11MatchEngine13func_0207a350EP11MatchPlayer
    cmp r0, #0
    beq @L_0206a28c
    ldr r0, =0xb33
    mov r1, r6, asr #0x1f
    umull r3, r2, r6, r0
    mla r2, r6, r8, r2
    mla r2, r1, r0, r2
    adds r3, r3, r4
    adc r1, r2, r8
    mov r0, r3, lsr #0xc
    orr r0, r0, r1, lsl #20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0206a28c:
    mov r0, r10
    mov r1, r7
    bl _ZN11MatchEngine13func_0206811cEPt
    cmp r0, #0
    bne @L_0206a2b8
    ldr r0, [r9, #0xe8]
    ldrh r0, [r0, #0x16]
    tst r0, #0x20
    movne r8, #1
    cmp r8, #0
    beq @L_0206a358
@L_0206a2b8:
    mov r4, #0x4000
    mov r0, r10
    mov r1, r9
    mov r2, r4
    bl _ZN11MatchEngine13func_02068edcEP11MatchPlayeri
    cmp r0, #0
    beq @L_0206a358
    ldr r7, =data_020c4920
    ldr r0, [r7, #0x4c]
    cmp r0, #0
    blt @L_0206a358
    ldrsh r1, [r9, #0xf4]
    cmp r0, r1
    beq @L_0206a358
    bl func_ov015_02131854
    cmp r0, #0
    ldrne r0, [r7, #0x48]
    cmpne r0, #0
    bge @L_0206a358
    ldr r1, [r9, #0xe8]
    mov r0, r10
    ldr r2, [r1, #4]
    ldr r1, [r1]
    bl _ZN11MatchEngine13func_02063e4cEll
    ldr r2, [r9, #0xe8]
    mov r1, r0
    ldrh r0, [r2, #0x18]
    mov r2, r4
    bl func_020842b0
    cmp r0, #0
    beq @L_0206a358
    mov r0, #0x2000
    umull r3, r2, r5, r0
    mla r2, r5, r11, r2
    mov r1, r5, asr #0x1f
    adds r3, r3, #0x800
    mla r2, r1, r0, r2
    adc r0, r2, r11
    mov r6, r3, lsr #0xc
    orr r6, r6, r0, lsl #20
@L_0206a358:
    ldrsh r3, [r9, #0xd0]
    ldrsh r2, [r9, #0x94]
    mov r0, #0x64
    mov r1, #0x28
    smulbb r2, r2, r0
    smulbb r0, r3, r1
    cmp r2, r0
    bge @L_0206a39c
    ldr r0, =0xccd
    mov r1, r6, asr #0x1f
    umull r3, r2, r6, r0
    mla r2, r6, r11, r2
    adds r3, r3, #0x800
    mla r2, r1, r0, r2
    adc r0, r2, r11
    mov r6, r3, lsr #0xc
    orr r6, r6, r0, lsl #20
@L_0206a39c:
    mov r0, r6
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (nonmatching, 8 words: with x reused for the second call the registers match, but the ROM loads pos again with ldm r0, {r2, r3} for it; reloading both x and y moves player to r7 and this to r4)
#ifdef NONMATCHING
BOOL MatchEngine::func_0206a3b8(MatchPlayer *player)
{
    fx32 dist;
    BOOL result;
    fx32 y;
    fx32 x;

    if (MatchPlayer_HasFlag(player, 0x40) && !func_0206c110()) {
        return FALSE;
    }
    if (!func_0206de54(func_ov015_02131970(player))) {
        return FALSE;
    }
    y = player->body->pos.y;
    x = player->body->pos.x;
    if (!func_ov087_02179c3c(this, x, y, func_02083e54(player))) {
        return FALSE;
    }
    result = TRUE;
    func_ov087_0217d034(this, player->unk_f4, x, player->body->pos.y, &dist, 1, player->unk_f4);
    if (dist >= 0x20000) {
        result = FALSE;
    }
    return result;
}
#else
asm BOOL MatchEngine::func_0206a3b8(MatchPlayer *player)
{
    stmdb sp!, {r3, r4, r5, r6, r7, lr}
    sub sp, sp, #0x10
    mov r4, r1
    ldrh r1, [r4, #0xf0]
    mov r5, r0
    tst r1, #0x40
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_0206a3f8
    mov r0, r5
    bl _ZN11MatchEngine13func_0206c110Ev
    cmp r0, #0
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, pc}
@L_0206a3f8:
    mov r0, r4
    bl func_ov015_02131970
    mov r1, r0
    mov r0, r5
    bl _ZN11MatchEngine13func_0206de54Ei
    cmp r0, #0
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, pc}
    ldr r1, [r4, #0xe8]
    mov r0, r4
    ldr r6, [r1, #4]
    ldr r7, [r1]
    bl func_02083e54
    mov r3, r0
    mov r0, r5
    mov r1, r7
    mov r2, r6
    bl func_ov087_02179c3c
    cmp r0, #0
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, pc}
    add r0, sp, #0xc
    str r0, [sp]
    mov r6, #1
    ldrsh r1, [r4, #0xf4]
    str r6, [sp, #4]
    ldr r0, [r4, #0xe8]
    str r1, [sp, #8]
    ldmia r0, {r2, r3}
    mov r0, r5
    bl func_ov087_0217d034
    ldr r0, [sp, #0xc]
    cmp r0, #0x20000
    movge r6, #0
    mov r0, r6
    add sp, sp, #0x10
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
}
#endif

// whether the player covers the ball's way to point before the ball gets there (FALSE while
// ball flag 1 is set)
BOOL MatchEngine::func_0206a494(MatchPlayer *player, MatchPoint *point)
{
    MatchBall *ball;
    fx32 dist;
    fx32 speed;
    int steps;
    int reach;
    BOOL result;

    if (MatchBall_HasFlag(&data_020c4920, 1)) {
        return FALSE;
    }
    ball = &data_020c4920;
    dist = func_01fff15c(this, (MatchPlayerBody *)ball, point);
    speed = ball->unk_38;
    if (dist <= 0 || speed <= 0) {
        return FALSE;
    }
    steps = dist / speed - 1;
    if (steps <= 0) {
        return FALSE;
    }
    dist = func_01fff15c(this, (MatchPlayerBody *)ball, point);
    result = FALSE;
    reach = func_0206a100(player, 0);
    if (reach <= 0) {
        return result;
    }
    if (reach * steps > dist) {
        result = TRUE;
    }
    return result;
}

BOOL MatchEngine::func_0206a54c(MatchPlayer *player)
{
    if (func_0206bfec()) {
        return FALSE;
    }
    if (player->state->unk_1c != 0x12) {
        return FALSE;
    }
    return (player->body->unk_16 & 0x10) ? TRUE : FALSE;
}

// how many players of player's team (func_02079f98 aside) are within radius of (x, y)
// (nonmatching: register allocation: the ROM keeps player in r7 and leaves a in its stack slot, this spills player and keeps a in r11)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
int MatchEngine::func_0206a590(fx32 x, fx32 y, fx32 radius, MatchPlayer *player, int a)
{
    int team = func_ov015_021319b0(player);
    int i;
    int count = 0;

    for (i = 0; i < 11; i++) {
        MatchPlayer *other = func_02079e90(team, i);
        if (other != NULL && !func_02079f98(other, a, player)) {
            fx32 dy = other->body->pos.y - y;
            fx32 dx;

            if (dy < 0) {
                dy = -dy;
            }
            if (dy <= radius) {
                dx = other->body->pos.x - x;
                if (dx < 0) {
                    dx = -dx;
                }
                if (dx <= radius && func_01fff184(this, dx, dy) <= radius) {
                    count++;
                }
            }
        }
    }
    return count;
}
#pragma pop
#else
asm int MatchEngine::func_0206a590(fx32 x, fx32 y, fx32 radius, MatchPlayer *player, int a)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    ldr r7, [sp, #0x28]
    mov r9, r1
    ldr r1, [sp, #0x2c]
    mov r10, r0
    mov r0, r7
    mov r11, r2
    mov r8, r3
    str r1, [sp, #0x2c]
    bl func_ov015_021319b0
    mov r6, #0
    str r0, [sp]
    mov r5, r6
@L_0206a5c4:
    ldr r1, [sp]
    mov r0, r10
    mov r2, r5
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r4, r0
    beq @L_0206a634
    ldr r2, [sp, #0x2c]
    mov r0, r10
    mov r1, r4
    mov r3, r7
    bl _ZN11MatchEngine13func_02079f98EP11MatchPlayeriS1_
    cmp r0, #0
    bne @L_0206a634
    ldr r1, [r4, #0xe8]
    ldr r0, [r1, #4]
    subs r2, r0, r11
    rsbmi r2, r2, #0
    cmp r2, r8
    bgt @L_0206a634
    ldr r0, [r1]
    subs r1, r0, r9
    rsbmi r1, r1, #0
    cmp r1, r8
    bgt @L_0206a634
    mov r0, r10
    bl func_01fff184
    cmp r0, r8
    addle r6, r6, #1
@L_0206a634:
    add r5, r5, #1
    cmp r5, #0xb
    blt @L_0206a5c4
    mov r0, r6
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// how many players of the other team (func_02079f98 aside) are within radius of (x, y)
// (nonmatching: register allocation, as func_0206a590: the ROM keeps player in r7 and leaves a in its stack slot)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
int MatchEngine::func_0206a648(fx32 x, fx32 y, fx32 radius, MatchPlayer *player, int a)
{
    int team = func_02083e54(player);
    int i;
    int count = 0;

    for (i = 0; i < 11; i++) {
        MatchPlayer *other = func_02079e90(team, i);
        if (other != NULL && !func_02079f98(other, a, player)) {
            fx32 dy = other->body->pos.y - y;
            fx32 dx;

            if (dy < 0) {
                dy = -dy;
            }
            if (dy <= radius) {
                dx = other->body->pos.x - x;
                if (dx < 0) {
                    dx = -dx;
                }
                if (dx <= radius && func_01fff184(this, dx, dy) <= radius) {
                    count++;
                }
            }
        }
    }
    return count;
}
#pragma pop
#else
asm int MatchEngine::func_0206a648(fx32 x, fx32 y, fx32 radius, MatchPlayer *player, int a)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    ldr r7, [sp, #0x28]
    mov r9, r1
    ldr r1, [sp, #0x2c]
    mov r10, r0
    mov r0, r7
    mov r11, r2
    mov r8, r3
    str r1, [sp, #0x2c]
    bl func_02083e54
    mov r6, #0
    str r0, [sp]
    mov r5, r6
@L_0206a67c:
    ldr r1, [sp]
    mov r0, r10
    mov r2, r5
    bl _ZN11MatchEngine13func_02079e90Eii
    movs r4, r0
    beq @L_0206a6ec
    ldr r2, [sp, #0x2c]
    mov r0, r10
    mov r1, r4
    mov r3, r7
    bl _ZN11MatchEngine13func_02079f98EP11MatchPlayeriS1_
    cmp r0, #0
    bne @L_0206a6ec
    ldr r1, [r4, #0xe8]
    ldr r0, [r1, #4]
    subs r2, r0, r11
    rsbmi r2, r2, #0
    cmp r2, r8
    bgt @L_0206a6ec
    ldr r0, [r1]
    subs r1, r0, r9
    rsbmi r1, r1, #0
    cmp r1, r8
    bgt @L_0206a6ec
    mov r0, r10
    bl func_01fff184
    cmp r0, r8
    addle r6, r6, #1
@L_0206a6ec:
    add r5, r5, #1
    cmp r5, #0xb
    blt @L_0206a67c
    mov r0, r6
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

BOOL MatchEngine::func_0206a700(int value)
{
    u32 i = value - 1;

    if (i > 8) {
        return TRUE;
    }
    return (1 << i) & 0x1C1 ? FALSE : TRUE;
}

BOOL MatchEngine::func_0206a720(int value)
{
    BOOL result = FALSE;
    u32 i = value - 29;

    if (i <= 20 && ((1 << i) & 0x10000F)) {
        result = TRUE;
    }
    return result;
}

MatchState *MatchEngine::func_0206a748(int n)
{
    int i;

    if (n >= unk_c70) {
        return NULL;
    }
    i = unk_c74 - n;
    if (i < 0) {
        i += 90;
    }
    return &unk_c7c[i];
}

BOOL MatchEngine::func_0206a774(int a)
{
    return TRUE;
}

BOOL MatchEngine::func_0206a77c(MatchState *state)
{
    int phase;

    if (func_ov015_021317c8()) {
        return FALSE;
    }
    if (!func_0206ace8()) {
        phase = state->unk_0;
    } else {
        phase = func_0206abfc(state);
    }
    if ((state->flags & 3) || (phase == 6 && func_0206a774(state->unk_1))) {
        return TRUE;
    }
    return FALSE;
}

// with convert, moves n on (at most to 89) past the states that func_0206a77c accepts
int MatchEngine::func_0206a7f0(int n, BOOL convert)
{
    MatchState *state;

    if (func_ov015_021317c8()) {
        return convert ? 1 : 0;
    }
    if (!convert) {
        return n;
    }
    state = func_0206a748(n);
    if (state == NULL) {
        return n;
    }
    while (func_0206a77c(state)) {
        if (n + 1 >= 90) {
            return n;
        }
        n++;
        state = func_0206a748(n);
        if (state == NULL) {
            return n - 1;
        }
    }
    return n;
}

u8 *MatchEngine::func_0206a890(int n, BOOL convert)
{
    int i;

    if (n >= unk_c70) {
        return NULL;
    }
    if (convert) {
        n = func_0206a7f0(n, convert);
    }
    i = unk_c74 - n;
    if (i < 0) {
        i += 90;
    }
    return unk_f4c[i];
}

u8 *MatchEngine::func_0206a8d8(int player, int n, BOOL convert)
{
    int i;

    if (n >= unk_c70) {
        return NULL;
    }
    if ((u32)player >= 22) {
        return NULL;
    }
    if (convert) {
        n = func_0206a7f0(n, convert);
    }
    i = unk_c74 - n;
    if (i < 0) {
        i += 90;
    }
    return unk_1ec4[i * 22 + player];
}

s32 MatchEngine::func_0206a93c()
{
    if (func_ov015_021317c8()) {
        return 0;
    }
    return unk_c78 < 0 ? 0 : unk_c78;
}

u8 *MatchEngine::GetTeamInfo(int i)
{
    return unk_17c[i];
}

MatchState *MatchEngine::func_0206a970()
{
    if (!func_0206ace8()) {
        return &unk_b84;
    }
    return func_0206a748(func_0206a93c());
}

u8 *MatchEngine::func_0206a9a4(int a, int b)
{
    return func_0206a8d8(a, func_0206a93c(), b);
}

u8 *MatchEngine::func_0206a9d0(int team, BOOL convert)
{
    int i;

    for (i = 0; i < 22; i++) {
        MatchPlayer *player = func_02079d2c(i);
        if (player != NULL && player->unk_f4 == team) {
            break;
        }
    }
    if (i == 22) {
        return NULL;
    }
    return func_0206a9a4(i, convert);
}

u8 *MatchEngine::func_0206aa30(int a)
{
    return func_0206a890(func_0206a93c(), a);
}

void MatchEngine::func_0206aa54()
{
    unk_1189b = 1;
    func_0206ac44();
}

// sets unk_c78 (at most unk_c70): cut back to before a state that went back to the latest one's
// unk_2, unk_3 or unk_7 after leaving it, then past the states func_0206a77c accepts
void MatchEngine::func_0206aa6c(int phase, int count, BOOL flag)
{
    MatchState *state;
    int i;
    s8 a;
    s8 b;
    BOOL changedA = FALSE;
    BOOL changedB = FALSE;
    BOOL changedC = FALSE;
    s8 c;

    if (!gConfig.GetInt(data_020af178)) {
        return;
    }
    if (func_0206ace8()) {
        return;
    }
    unk_c78 = count;
    unk_ba0 = phase;
    if (flag) {
        unk_1189a = 1;
    }
    unk_1189b = 0;
    if (unk_c78 > unk_c70) {
        unk_c78 = unk_c70;
    }
    if (func_ov015_021317c8()) {
        return;
    }
    state = func_0206a748(0);
    a = state->unk_2;
    b = state->unk_3;
    c = state->unk_7;
    for (i = 1; i < unk_c78; i++) {
        state = func_0206a748(i);
        if (changedA) {
            if (state->unk_2 == a) {
                unk_c78 = i - 1;
                break;
            }
        } else if (state->unk_2 != a) {
            changedA = TRUE;
        }
        if (changedB) {
            if (state->unk_3 == b) {
                unk_c78 = i - 1;
                break;
            }
        } else if (state->unk_3 != b) {
            changedB = TRUE;
        }
        if (changedC) {
            if (state->unk_7 == c) {
                unk_c78 = i - 1;
                break;
            }
        } else if (state->unk_7 != c) {
            changedC = TRUE;
        }
    }
    while (unk_c78 > 0) {
        state = func_0206a748(unk_c78);
        if (state != NULL && !func_0206a77c(state)) {
            break;
        }
        unk_c78--;
    }
    if (unk_c78 < 0x59) {
        unk_c78++;
    }
}

int MatchEngine::func_0206abfc(MatchState *state)
{
    BOOL both;

    if (state == NULL) {
        return 0;
    }
    both = FALSE;
    if (state->unk_0 == 6 && state->unk_1 == 6) {
        both = TRUE;
    }
    if (func_0206acfc(state->unk_0) && !both) {
        return state->unk_0;
    }
    return 0;
}

void MatchEngine::func_0206ac44()
{
    MatchState *state;

    if (unk_1189b != 0) {
        unk_c78 = -1;
    } else {
        if (unk_c78 < 0) {
            return;
        }
        if (!func_ov015_021317c8()) {
            unk_c78--;
        }
    }
    if (unk_c78 >= 0) {
        state = func_0206a970();
        func_0206bff4(func_0206abfc(state));
        func_0206c004(state->unk_1);
    } else {
        func_0206bff4(unk_ba0);
        func_0206c004(0);
        unk_ba0 = 0;
    }
}

BOOL MatchEngine::func_0206ace8()
{
    return unk_c78 >= 0;
}

BOOL MatchEngine::func_0206acfc(int value)
{
    BOOL result = FALSE;
    u32 i = value;

    if (i <= 6 && ((1 << i) & 0x61)) {
        result = TRUE;
    }
    return result;
}

void MatchEngine::func_0206ad1c()
{
    unk_c74 = 0;
    if (func_ov015_021317c8()) {
        unk_c70 = 2;
    } else {
        unk_c70 = 0;
    }
    unk_1189a = 1;
    unk_b84.unk_2 = 0;
    unk_b84.unk_3 = 0;
    unk_b84.flags = 0;
    unk_c78 = -1;
}

void MatchEngine::func_0206ad68(BOOL a, BOOL b)
{
    unk_1189a = a;
    if (a && b) {
        unk_b84.flags |= 2;
    } else {
        unk_b84.flags &= ~2;
    }
}

// (saves the ball and the 22 players in the states (func_0206b050, func_0206b018), both of them
// when func_ov015_021317c8 says so, else counting unk_c70 and unk_c74 on; force: even when
// unk_1189a is not set; b: bit 0 of unk_b84.flags while it runs)
#pragma push
#pragma optimization_level 2
void MatchEngine::func_0206ad94(int force, int b)
{
    int i;
    u8 phase;
    BOOL both = func_ov015_021317c8() ? TRUE : FALSE;

    if (force == 0 && unk_1189a == 0) {
        return;
    }
    unk_1189a = 0;
    if (b) {
        unk_b84.flags |= 1;
    } else {
        unk_b84.flags &= ~1;
    }
    if (!func_0206f058()) {
        return;
    }
    if (!both) {
        if (++unk_c70 >= 0x5A) {
            unk_c70 = 0x5A;
        }
        if (++unk_c74 >= 0x5A) {
            unk_c74 = 0;
        }
    }
    MatchBall_Save((MatchBallSnapshot *)func_0206a890(0, FALSE), &data_020c4920);
    if (both) {
        MatchBall_Save((MatchBallSnapshot *)func_0206a890(1, FALSE), &data_020c4920);
    }
    for (i = 0; i < 22; i++) {
        MatchPlayer *player = func_02079d2c(i);
        func_0206b018(func_0206a8d8(i, 0, FALSE), player);
        if (both) {
            func_0206b018(func_0206a8d8(i, 1, FALSE), player);
        }
    }
    phase = func_0206bfec();
    func_0206b1a0(func_0206a748(0), phase);
    unk_b84.flags = 0;
}
#pragma pop

// copies the player's body
void MatchEngine::func_0206b018(void *body, MatchPlayer *player)
{
    if (body == NULL || player == NULL || player->body == NULL) {
        return;
    }
    func_0207a304(player);
    MIi_CpuCopy32(player->body, body, 0x20);
}

void MatchEngine::func_0206b050()
{
    MatchBall_Save((MatchBallSnapshot *)func_0206a890(0, FALSE), &data_020c4920);
    if (!func_ov015_021317c8()) {
        return;
    }
    MatchBall_Save((MatchBallSnapshot *)func_0206a890(1, FALSE), &data_020c4920);
}

void MatchEngine::func_0206b1a0(MatchState *state, u8 value)
{
    MI_CpuCopy8(&unk_b84, state, sizeof(MatchState));
    state->unk_0 = value;
}

s32 MatchEngine::func_0206b1c4(int i)
{
    return unk_c10[i];
}

s32 MatchEngine::func_0206b1d0(int i)
{
    return unk_c18[i];
}

// (nonmatching: the start index (r8) and the count (r5) in each other's registers; no order of the declarations fixes it)
#ifdef NONMATCHING
int MatchEngine::func_0206b1dc(int side)
{
    s32 last = unk_c18[side];
    int index;
    int n;
    int count;
    int i;
    u8 *entry;

    if (last < 0) {
        return 0;
    }
    index = unk_c08[side];
    n = last + 0x20 - index;
    n = (n + 1) % 0x20;
    if (n == 0) {
        n = 0x20;
    }
    count = 0;
    for (i = 0; i < n; i++) {
        if (index >= 0x20) {
            index = 0;
        }
        entry = func_0206b3a4(side, index);
        if (entry != NULL && entry[8] != 0xD && entry[8] != 0xC) {
            count++;
        }
        index++;
    }
    return count;
}
#else
asm int MatchEngine::func_0206b1dc(int side)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r10, r0
    mov r9, r1
    add r1, r10, r9, lsl #2
    ldr r0, [r1, #0xc18]
    cmp r0, #0
    movlt r0, #0
    ldmltia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    ldr r8, [r1, #0xc08]
    add r0, r0, #0x20
    sub r0, r0, r8
    add r0, r0, #1
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #27
    adds r5, r1, r0, ror #27
    moveq r5, #0x20
    mov r6, #0
    mov r7, r6
    cmp r5, #0
    ble @L_0206b26c
    mov r4, r6
@L_0206b230:
    cmp r8, #0x20
    movge r8, r4
    mov r0, r10
    mov r1, r9
    mov r2, r8
    bl _ZN11MatchEngine13func_0206b3a4Eim
    cmp r0, #0
    ldrneb r0, [r0, #8]
    add r7, r7, #1
    add r8, r8, #1
    cmpne r0, #0xd
    cmpne r0, #0xc
    addne r6, r6, #1
    cmp r7, r5
    blt @L_0206b230
@L_0206b26c:
    mov r0, r6
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
#endif

BOOL MatchEngine::func_0206b274(int team, int value)
{
    if ((u32)value >= 0x40) {
        return FALSE;
    }
    unk_c10[team] = value;
    if (value == 0 && unk_c08[team] == -1) {
        unk_c08[team] = 0;
    } else if (value == unk_c08[team]) {
        unk_c08[team] = (value + 1) % 32;
    }
    return TRUE;
}

u8 *MatchEngine::func_0206b2c8(int team)
{
    func_0206b274(team, (unk_c10[team] + 1) % 32);
    return func_0206b3a4(team, unk_c10[team]);
}

u8 *MatchEngine::func_0206b308()
{
    u8 *a = func_0206b390(0);
    u8 *b = func_0206b390(1);

    if (a == NULL && b == NULL) {
        return NULL;
    }
    if (a != NULL && b == NULL) {
        return a;
    }
    if (a == NULL && b != NULL) {
        return b;
    }
    if (a[8] > b[8]) {
        return a;
    }
    if (a[8] < b[8]) {
        return b;
    }
    if (*(u32 *)a > *(u32 *)b) {
        return a;
    }
    return b;
}

u8 *MatchEngine::func_0206b390(int side)
{
    return func_0206b3a4(side, unk_c10[side]);
}

u8 *MatchEngine::func_0206b3a4(int side, u32 index)
{
    if (index >= 32) {
        return NULL;
    }
    if (side == 1) {
        index += 32;
    }
    return unk_bcc[index];
}

void MatchEngine::func_0206b3c4(int a, int b)
{
    unk_117fc = a;
    unk_117fe = b;
}

u8 MatchEngine::func_0206b3dc(int i)
{
    return unk_1188c[i];
}

u8 MatchEngine::func_0206b3ec(int i)
{
    return unk_1188e[i];
}

void MatchEngine::func_0206b3fc()
{
    unk_1188c[0] = func_020841c8(0);
    unk_1188c[1] = func_020841c8(1);
    MI_CpuCopy8(&unk_554, &unk_56c, sizeof(UnkRecord_0206b3fc));
    unk_1188e[0] = unk_554.unk_0[0];
    unk_1188e[1] = unk_554.unk_0[1];
    unk_c18[0] = unk_c10[0];
    unk_c18[1] = unk_c10[1];
}

void MatchEngine::func_0206b464(u8 value)
{
    unk_11913 = value;
}

u8 MatchEngine::func_0206b470()
{
    return unk_11913;
}

int MatchEngine::func_0206b47c(BOOL invert)
{
    if (invert == FALSE) {
        return gGameState.unk_07c[0xC];
    } else {
        return gGameState.unk_07c[0xC] == 0;
    }
}

int MatchEngine::func_0206b4a8(int a)
{
    return func_ov015_0213192c(a);
}

int MatchEngine::func_0206b4b8(int a)
{
    return func_0207ff44(a, 0x25, 0);
}

u8 *MatchEngine::func_0206b4cc(int i)
{
    return unk_15c[i];
}

void MatchEngine::func_0206b4d8()
{
    unk_ba8 = 0;
    unk_ba4 = 0;
    if (func_0206bfec() != 13) {
        return;
    }
    func_0206bff4(unk_b9c);
}

BOOL MatchEngine::func_0206b508(MatchPoint *out, BOOL force)
{
    UnkPair_020621b4 *pair = func_ov015_02143664(this);

    func_020841d8(out);
    if (UnkPair_020621b4_HasFlag(pair, 0x10)) {
        force = TRUE;
    }
    if (!func_0206ace8() && !force) {
        return FALSE;
    }
    if (UnkPair_020621b4_HasFlag(pair, 0x10) && !func_02084788(&pair->pos)) {
        out->x = pair->pos.x;
        out->y = pair->pos.y;
        return TRUE;
    }
    return FALSE;
}

// puts the ball at pos and starts the play (func_0206ac44 when func_0206ace8 or
// func_ov015_021317c8)
// (nonmatching: the ROM loads pos->y before storing x (ldr r2, [r6]; ldr r1, [r6, #4]; str; str), this stores x first; loading both first gives ldm/stm)
#ifdef NONMATCHING
void MatchEngine::func_0206b5a0(MatchPoint *pos)
{
    UnkPair_020621b4 *pair = func_ov015_02143664(this);

    if (!func_0206ace8() && !func_ov015_021317c8()) {
        data_020c4920.pos.x = pos->x;
        data_020c4920.pos.y = pos->y;
        pair->unk_10 |= 0x10;
        func_ov087_0217aba0(this, func_ov015_02131994(pair->unk_c));
        func_0206ad94(1, 1);
    } else {
        func_0206ac44();
    }
}
#else
asm void MatchEngine::func_0206b5a0(MatchPoint *pos)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r4, r0
    mov r6, r1
    bl func_ov015_02143664
    mov r5, r0
    mov r0, r4
    bl _ZN11MatchEngine13func_0206ace8Ev
    cmp r0, #0
    bne @L_0206b618
    bl func_ov015_021317c8
    cmp r0, #0
    bne @L_0206b618
    ldr r2, [r6]
    ldr r0, =data_020c4920
    ldr r1, [r6, #4]
    str r2, [r0]
    str r1, [r0, #4]
    ldrb r0, [r5, #0x10]
    orr r0, r0, #0x10
    strb r0, [r5, #0x10]
    ldrsb r0, [r5, #0xc]
    bl func_ov015_02131994
    mov r1, r0
    mov r0, r4
    bl func_ov087_0217aba0
    mov r1, #1
    mov r0, r4
    mov r2, r1
    bl _ZN11MatchEngine13func_0206ad94Eii
    ldmia sp!, {r4, r5, r6, pc}
@L_0206b618:
    mov r0, r4
    bl _ZN11MatchEngine13func_0206ac44Ev
    ldmia sp!, {r4, r5, r6, pc}
}
#endif

// (where the line from player to the ball's holder leaves the field: the nearest to player of the
// crossings with the 4 sides of the rectangle func_ov015_02130e80 gives (0x100 by 0xC0 from its
// corner) goes to out; which side (1-4), 0 when there is none or the two are too far apart)
// (nonmatching: holder->body loaded once for the distances, the loop not entered by its test, the edges' registers)
#ifdef NONMATCHING
static inline void UnkSegment_0206b628_Set(fx32 *s, fx32 x0, fx32 y0, fx32 x1, fx32 y1)
{
    s[0] = x0;
    s[1] = y0;
    s[2] = x1;
    s[3] = y1;
}

#pragma push
#pragma optimization_level 4
#pragma opt_loop_invariants off
int MatchEngine::func_0206b628(MatchPlayer *player, MatchPoint *out)
{
    fx32 edge[4];
    fx32 path[4];
    fx32 x;
    fx32 y;
    MatchPoint hit;
    MatchPlayerBody *body;
    MatchPlayer *holder = func_ov015_02130ae8(data_020c4920.unk_48);
    int found = 0;
    fx32 best = 0x7FFFFFFF;

    if (func_0206bfa8() != 0) {
        return 0;
    }
    if (out != NULL) {
        func_020841d8(out);
    }
    if (player == NULL || holder == NULL) {
        return 0;
    }
    body = player->body;
    if (body == NULL) {
        return 0;
    }
    if (!MatchPlayer_HasFlag(holder, 0x20)) {
        return 0;
    }
    if (gGameState.unk_000[0x1B] == 0) {
        if (!MatchPlayer_HasFlag(player, 0x20)) {
            return 0;
        }
    } else if (func_02080b90(player) != func_ov015_021319bc()) {
        return 0;
    }
    fx32 dx = body->pos.x - holder->body->pos.x;
    fx32 dy = body->pos.y - holder->body->pos.y;
    dx = MATH_ABS(dx);
    dy = MATH_ABS(dy);
    if (dy > 0xC8000 || dx > 0xC8000) {
        return 0;
    }
    if (func_01fff184(this, dx, dy) > 0xC8000) {
        return 0;
    }
    func_ov015_02130e80(0, 0, &x, &y);
    UnkSegment_0206b628_Set(path, body->pos.x, body->pos.y, holder->body->pos.x, holder->body->pos.y);
    for (int i = 1; i < 5; i++) {
        switch (i) {
        case 1:
            UnkSegment_0206b628_Set(edge, x, y, x + 0x100000, y);
            break;
        case 3:
            UnkSegment_0206b628_Set(edge, x, y + 0xC0000, x + 0x100000, y + 0xC0000);
            break;
        case 2:
            UnkSegment_0206b628_Set(edge, x, y, x, y + 0xC0000);
            break;
        case 4:
            UnkSegment_0206b628_Set(edge, x + 0x100000, y, x + 0x100000, y + 0xC0000);
            break;
        }
        if (func_02083afc(path, edge, &hit)) {
            fx32 d = func_01fff15c(this, body, &hit);
            if (found == 0 || d < best) {
                found = i;
                best = d;
                out->x = hit.x;
                out->y = hit.y;
            }
        }
    }
    return found;
}
#pragma pop
#else
asm int MatchEngine::func_0206b628(MatchPlayer *player, MatchPoint *out)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x30
    ldr r3, =data_020c4920
    mov r9, r0
    ldr r0, [r3, #0x48]
    mov r7, r1
    mov r8, r2
    bl func_ov015_02130ae8
    mov r10, r0
    mov r5, #0
    mov r0, r9
    sub r6, r5, #0x80000001
    bl _ZN11MatchEngine13func_0206bfa8Ev
    cmp r0, #0
    addne sp, sp, #0x30
    movne r0, r5
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r8, #0
    beq @L_0206b67c
    mov r0, r8
    bl func_020841d8
@L_0206b67c:
    cmp r7, #0
    cmpne r10, #0
    addeq sp, sp, #0x30
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r4, [r7, #0xe8]
    cmp r4, #0
    addeq sp, sp, #0x30
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrh r0, [r10, #0xf0]
    tst r0, #0x20
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    addeq sp, sp, #0x30
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, =gGameState
    ldrb r0, [r0, #0x1b]
    cmp r0, #0
    bne @L_0206b6f8
    ldrh r0, [r7, #0xf0]
    tst r0, #0x20
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_0206b718
    add sp, sp, #0x30
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0206b6f8:
    mov r0, r7
    bl func_02080b90
    mov r7, r0
    bl func_ov015_021319bc
    cmp r7, r0
    addne sp, sp, #0x30
    movne r0, #0
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0206b718:
    ldr r1, [r10, #0xe8]
    ldr r2, [r10, #0xe8]
    ldr r0, [r4]
    ldr r1, [r1]
    ldr r2, [r2, #4]
    subs r1, r0, r1
    ldr r0, [r4, #4]
    rsbmi r1, r1, #0
    subs r2, r0, r2
    rsbmi r2, r2, #0
    cmp r2, #0xc8000
    cmple r1, #0xc8000
    addgt sp, sp, #0x30
    movgt r0, #0
    ldmgtia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r9
    bl func_01fff184
    cmp r0, #0xc8000
    addgt sp, sp, #0x30
    mov r0, #0
    ldmgtia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    add r2, sp, #0xc
    add r3, sp, #8
    mov r1, r0
    bl func_ov015_02130e80
    ldr r0, [r10, #0xe8]
    ldr r1, [r4, #4]
    ldmia r0, {r2, r3}
    ldr r0, [r4]
    mov r7, #1
    str r0, [sp, #0x10]
    str r1, [sp, #0x14]
    str r2, [sp, #0x18]
    str r3, [sp, #0x1c]
    add r11, sp, #0x10
    add r10, sp, #0
    b @L_0206b880
@L_0206b7ac:
    cmp r7, #4
    addls pc, pc, r7, lsl #2
    b @L_0206b82c
    b @L_0206b82c
    b @L_0206b7cc
    b @L_0206b7fc
    b @L_0206b7e8
    b @L_0206b80c
@L_0206b7cc:
    ldr r0, [sp, #0xc]
    ldr r2, [sp, #8]
    add r1, r0, #0x100000
@L_0206b7d8:
    str r0, [sp, #0x20]
    str r2, [sp, #0x24]
    str r1, [sp, #0x28]
    b @L_0206b828
@L_0206b7e8:
    ldr r0, [sp, #0xc]
    ldr r2, [sp, #8]
    add r1, r0, #0x100000
    add r2, r2, #0xc0000
    b @L_0206b7d8
@L_0206b7fc:
    ldr r1, [sp, #8]
    ldr r0, [sp, #0xc]
    add r2, r1, #0xc0000
    b @L_0206b81c
@L_0206b80c:
    ldr r1, [sp, #8]
    ldr r0, [sp, #0xc]
    add r2, r1, #0xc0000
    add r0, r0, #0x100000
@L_0206b81c:
    str r0, [sp, #0x20]
    str r1, [sp, #0x24]
    str r0, [sp, #0x28]
@L_0206b828:
    str r2, [sp, #0x2c]
@L_0206b82c:
    mov r0, r11
    add r1, sp, #0x20
    mov r2, r10
    bl func_02083afc
    cmp r0, #0
    beq @L_0206b87c
    mov r0, r9
    mov r1, r4
    mov r2, r10
    bl func_01fff15c
    cmp r5, #0
    beq @L_0206b864
    cmp r0, r6
    bge @L_0206b87c
@L_0206b864:
    ldr r1, [sp]
    mov r5, r7
    str r1, [r8]
    ldr r1, [sp, #4]
    mov r6, r0
    str r1, [r8, #4]
@L_0206b87c:
    add r7, r7, #1
@L_0206b880:
    cmp r7, #5
    blt @L_0206b7ac
    mov r0, r5
    add sp, sp, #0x30
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (nonmatching, 16 words: player is spilled and dir kept in a register; the ROM keeps player in r10, spills dir to sp+8 and reloads player->state->unk_86 at the top of the loop)
#ifdef NONMATCHING
#pragma push
#pragma opt_common_subs off
int MatchEngine::func_0206b89c(MatchPlayer *player, MatchPoint *target)
{
    int total = 0;
    int i = player->state->unk_84 + 1;
    u16 dir;
    MatchPoint from;
    MatchPoint to;
    fx32 dy;
    fx32 dx;
    int amount;

    if (player == NULL || target == NULL) {
        return 0x80000000;
    }
    dir = player->body->direction;
    from = *(MatchPoint *)&player->body->pos;
    for (; i <= player->state->unk_86; i++) {
        if (i == player->state->unk_86) {
            to = *target;
        } else {
            to = *(MatchPoint *)player->state->unk_34[i];
        }
        dx = to.x - from.x;
        dy = to.y - from.y;
        amount = 0x7FFFFFFF;
        dir = func_02068c28(dir, FX_Atan2Idx(dy, dx), &amount);
        total += 0x7FFFFFFF - amount;
        if (dx < 0) {
            dx = -dx;
        }
        if (dy < 0) {
            dy = -dy;
        }
        total += FX_Sqrt((FX_Mul(dx, dx) >> 4) + (FX_Mul(dy, dy) >> 4)) << 2;
        from = to;
    }
    return total;
}
#pragma pop
#else
asm int MatchEngine::func_0206b89c(MatchPlayer *player, MatchPoint *target)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x10
    movs r10, r1
    ldr r1, [r10, #0xec]
    str r0, [sp]
    ldrb r0, [r1, #0x84]
    str r2, [sp, #4]
    mov r4, #0
    add r5, r0, #1
    beq @L_0206b8cc
    movs r0, r2
    bne @L_0206b8d8
@L_0206b8cc:
    add sp, sp, #0x10
    mov r0, #0x80000000
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0206b8d8:
    ldrsh r0, [r1, #0x86]
    ldr r1, [r10, #0xe8]
    cmp r5, r0
    ldrh r0, [r1, #0x18]
    str r0, [sp, #8]
    ldmia r1, {r0, r1}
    bgt @L_0206b9b8
    mvn r11, #0x80000000
@L_0206b8f8:
    ldr r3, [r10, #0xec]
    ldrsh r2, [r3, #0x86]
    cmp r5, r2
    ldreq r2, [sp, #4]
    ldmeqia r2, {r6, r7}
    addne r2, r3, #0x34
    addne r3, r2, r5, lsl #3
    ldmneia r3, {r6, r7}
    sub r8, r6, r0
    sub r9, r7, r1
    mov r0, r9
    mov r1, r8
    str r11, [sp, #0xc]
    bl FX_Atan2Idx
    mov r2, r0
    ldr r0, [sp]
    ldr r1, [sp, #8]
    add r3, sp, #0xc
    bl _ZN11MatchEngine13func_02068c28EiiPi
    str r0, [sp, #8]
    ldr r0, [sp, #0xc]
    cmp r8, #0
    sub r0, r11, r0
    rsblt r8, r8, #0
    add r4, r4, r0
    cmp r9, #0
    smull r1, r0, r8, r8
    rsblt r9, r9, #0
    adds r8, r1, #0x800
    adc r3, r0, #0
    smull r2, r1, r9, r9
    adds r2, r2, #0x800
    mov r0, r8, lsr #0xc
    adc r1, r1, #0
    mov r2, r2, lsr #0xc
    orr r2, r2, r1, lsl #20
    orr r0, r0, r3, lsl #20
    mov r1, r2, asr #4
    add r0, r1, r0, asr #4
    bl FX_Sqrt
    ldr r2, [r10, #0xec]
    add r4, r4, r0, lsl #2
    ldrsh r2, [r2, #0x86]
    add r5, r5, #1
    mov r0, r6
    mov r1, r7
    cmp r5, r2
    ble @L_0206b8f8
@L_0206b9b8:
    mov r0, r4
    add sp, sp, #0x10
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (how many steps the ball takes to cover distance; -1 if it stops first)
int MatchEngine::func_0206b9c4(MatchBall *ball, fx32 distance)
{
    MatchBall copy = *ball;
    int n = 0;

    while (distance > 0) {
        if (copy.unk_38 <= 0) {
            return -1;
        }
        distance -= FX_Mul(copy.unk_38, unk_11920);
        func_ov015_021422a0(this, &copy, copy.pos.x, copy.pos.y);
        func_ov015_021422d0(this, &copy, copy.pos.x, copy.pos.y, 0, 1);
        n++;
    }
    return n;
}

// the players of player's team (func_02083e54) within 3 tiles in front of player that are not
// on the bench (func_02078fa4): their ids in ids, their number returned; *angle: how far the
// nearest is from player's direction, *best: the best func_02069394 of those of player's
// level, *level: 0 when there is one, -1 when one is higher (and the search stops there)
int MatchEngine::func_0206ba84(MatchPlayer *player, u16 *ids, int max, int *best, int *angle, s8 *level)
{
    MatchPlayer *other;
    int i;
    int own;
    fx32 nearest;     // (never set before its first test, in the ROM too)
    u16 a;
    int team;
    fx32 x;
    fx32 y;
    u16 dir;
    int n = 0;

    own = func_0207f3e0(player);
    x = player->body->pos.x;
    y = player->body->pos.y;
    dir = player->body->direction + 0x8000;
    *best = 0;
    team = func_02083e54(player);
    for (i = 0; i < 11; i++) {
        other = func_02079e90(team, i);
        if (other == NULL || func_02078fa4(other)) {
            continue;
        }
        fx32 dx = other->body->pos.x - x;
        fx32 ax = dx < 0 ? -dx : dx;
        fx32 dy = other->body->pos.y - y;
        fx32 ay = dy < 0 ? -dy : dy;
        if (ax > 0x30000 || ay > 0x30000) {
            continue;
        }
        a = FX_Atan2Idx(dy, dx);
        if (!func_020842b0(a, dir, 0x6000)) {
            continue;
        }
        fx32 d = func_01fff184(this, ax, ay);
        if (d > 0x30000) {
            continue;
        }
        s8 l = func_0207f3e0(other);
        if (l > own) {
            *level = -1;
            break;
        }
        if (l == own) {
            *level = 0;
            int v = func_02069394(other, NULL, 0x1E, 0, 0, player);
            if (v > *best) {
                *best = v;
            }
        }
        ids[n++] = other->unk_42;
        if (nearest > d) {
            nearest = d;
            *angle = dir - a;
            if (*angle < -0x8000) {
                *angle += 0x10000;
            } else if (*angle > 0x8000) {
                *angle -= 0x10000;
            }
        }
    }
    return n;
}

// (the player index's call to its teammates in front (func_0206ba84): when none of them is of a
// higher level, a draw between twice its own func_02069394 and the others' decides; when it
// wins they all take it up (func_02063550) and the body goes to state 5, else to 6)
// (nonmatching: 150 words: the ROM keeps nearest (0x7fffffff, never changed) in a stack slot
// and tests it, and stores a 0 in the fourth outgoing stack slot of the func_0206ba84 call (a
// 7th argument?); with a volatile nearest and a 7th argument 112 words differ (the zero
// register, the order of the stack slots))
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
void MatchEngine::func_0206bc70(int index)
{
    MatchPlayer *player = func_ov015_02130ae8(index);
    s8 level = 1;
    int nearest = 0x7FFFFFFF;
    u16 ids[11];
    int best;
    int angle;
    int count;
    int score;
    int i;
    MatchPlayerBody *body;

    u8 st = player->body->unk_1d;

    if (st == 3 || st == 2) {
        return;
    }
    if (player->state->unk_30[0] != 0) {
        return;
    }
    if (func_0207a350(player)) {
        return;
    }
    MI_CpuClear8(ids, sizeof(ids));
    count = func_0206ba84(player, ids, 11, &best, &angle, &level);
    score = func_02069394(player, NULL, 0x1D, 0, 0, NULL);
    if (level == -1) {
        score = 0;
    }
    if (count < 0) {
        return;
    }
    if (level == 0) {
        int t = (count - 1) * (best + score) * func_0206c0c0(7) / 100;
        score = score * 2 - t;
        best = best * 2 + t;
        if (score > 0) {
            level = Random_RandB(score + best) < score ? 1 : -1;
        }
    }
    if (level == 1) {
        for (i = 0; i < count; i++) {
            MatchPlayer *other = func_ov015_02130b14(ids[i], 0);
            if (other != NULL) {
                func_02063550(other, 0x1E, TRUE, 0, TRUE);
            }
        }
        if (nearest < 0x7FFFFFFF) {
            if (angle < 0) {
                func_ov015_0213a75c(g3DFieldSprite, player, 3, player->body->unk_1a, 0);
            } else {
                func_ov015_0213a75c(g3DFieldSprite, player, 2, player->body->unk_1a, 0);
            }
        }
        body = player->body;
        if (body != NULL) {
            body->unk_1c = 5;
            body->unk_12 = 0x1E;
            body->unk_14 = 0;
        }
    } else {
        body = player->body;
        if (body != NULL) {
            body->unk_1c = 6;
            body->unk_12 = 0x1E;
            body->unk_14 = 0;
        }
    }
    func_02080b00(player, (s16)(player->unk_94 - 5));
    player->state->unk_30[0] = 0x1E;
}
#pragma pop
#else
asm void MatchEngine::func_0206bc70(int index)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x38
    mov r10, r0
    mov r0, r1
    bl func_ov015_02130ae8
    mov r1, #1
    mov r7, r0
    strb r1, [sp, #0x14]
    ldr r0, [r7, #0xe8]
    mov r4, #0
    ldrb r1, [r0, #0x1d]
    sub r0, r4, #0x80000001
    str r0, [sp, #0x10]
    cmp r1, #3
    cmpne r1, #2
    addeq sp, sp, #0x38
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [r7, #0xec]
    ldrb r0, [r0, #0x30]
    cmp r0, #0
    addne sp, sp, #0x38
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    mov r1, r7
    bl _ZN11MatchEngine13func_0207a350EP11MatchPlayer
    cmp r0, #0
    addne sp, sp, #0x38
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    add r5, sp, #0x20
    mov r1, r4
    mov r0, r5
    mov r2, #0x16
    bl MI_CpuFill8
    add r0, sp, #0x1c
    str r0, [sp]
    add r1, sp, #0x18
    str r1, [sp, #4]
    add r0, sp, #0x14
    str r0, [sp, #8]
    mov r0, r10
    mov r1, r7
    mov r2, r5
    str r4, [sp, #0xc]
    mov r3, #0xb
    bl _ZN11MatchEngine13func_0206ba84EP11MatchPlayerPtiPiS3_Pa
    str r4, [sp]
    str r4, [sp, #4]
    mov r5, #0x1d
    mov r9, r0
    str r4, [sp, #8]
    mov r0, r10
    mov r1, r7
    mov r2, r4
    mov r3, r5
    bl _ZN11MatchEngine13func_02069394EP11MatchPlayerPhiihS1_
    mov r6, r0
    sub r0, r5, #0x1e
    ldrsb r1, [sp, #0x14]
    mov r5, #0
    cmp r1, r0
    moveq r6, r4
    cmp r9, #0
    addlt sp, sp, #0x38
    ldmltia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrsb r0, [sp, #0x14]
    cmp r0, #0
    bne @L_0206bddc
    mov r4, #7
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_0206c0c0Em
    ldr r8, [sp, #0x1c]
    sub r2, r9, #1
    add r1, r8, r6
    mul r1, r2, r1
    mul r3, r1, r0
    ldr r2, =0x51eb851f
    mov r0, r3, lsr #0x1f
    smull r1, r3, r2, r3
    add r3, r0, r3, asr #5
    rsb r6, r3, r6, lsl #1
    add r0, r3, r8, lsl #1
    str r0, [sp, #0x1c]
    cmp r6, #0
    ble @L_0206bddc
    add r0, r6, r0
    bl Random_RandB
    cmp r0, r6
    movlo r0, #1
    subhs r0, r4, #8
    strb r0, [sp, #0x14]
@L_0206bddc:
    ldrsb r0, [sp, #0x14]
    cmp r0, #1
    bne @L_0206beac
    mov r8, #0
    mov r4, #1
    mov r11, #0x1e
    add r6, sp, #0x20
    b @L_0206be30
@L_0206bdfc:
    mov r0, r8, lsl #1
    ldrh r0, [r6, r0]
    mov r1, r5
    bl func_ov015_02130b14
    movs r1, r0
    beq @L_0206be2c
    str r5, [sp]
    mov r0, r10
    mov r2, r11
    mov r3, r4
    str r4, [sp, #4]
    bl _ZN11MatchEngine13func_02063550EP11MatchPlayertihi
@L_0206be2c:
    add r8, r8, #1
@L_0206be30:
    cmp r8, r9
    blt @L_0206bdfc
    ldr r0, [sp, #0x10]
    cmn r0, #0x80000001
    bge @L_0206be88
    ldr r0, [sp, #0x18]
    cmp r0, #0
    ldr r0, [r7, #0xe8]
    ldrb r3, [r0, #0x1a]
    bge @L_0206be70
    ldr r0, =g3DFieldSprite
    str r5, [sp]
    mov r1, r7
    ldr r0, [r0]
    mov r2, #3
    b @L_0206be84
@L_0206be70:
    ldr r0, =g3DFieldSprite
    str r5, [sp]
    ldr r0, [r0]
    mov r1, r7
    mov r2, #2
@L_0206be84:
    bl func_ov015_0213a75c
@L_0206be88:
    ldr r1, [r7, #0xe8]
    cmp r1, #0
    beq @L_0206bec8
    mov r0, #5
    strb r0, [r1, #0x1c]
    mov r0, #0x1e
    strh r0, [r1, #0x12]
    strh r5, [r1, #0x14]
    b @L_0206bec8
@L_0206beac:
    ldr r1, [r7, #0xe8]
    cmp r1, #0
    movne r0, #6
    strneb r0, [r1, #0x1c]
    movne r0, #0x1e
    strneh r0, [r1, #0x12]
    strneh r5, [r1, #0x14]
@L_0206bec8:
    ldrsh r1, [r7, #0x94]
    mov r0, r7
    sub r1, r1, #5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02080b00
    ldr r1, [r7, #0xec]
    mov r0, #0x1e
    strb r0, [r1, #0x30]
    add sp, sp, #0x38
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

void MatchEngine::func_0206befc(MatchPoint *a, MatchPoint *b)
{
    MatchPoint tmp;

    if (a == NULL || b == NULL) {
        return;
    }
    tmp = *a;
    *a = *b;
    *b = tmp;
}

BOOL MatchEngine::func_0206bf2c(MatchPlayer *player)
{
    if (player == NULL) {
        return FALSE;
    }
    if (player->state != NULL) {
        player->state->unk_84 = 0;
        player->state->unk_85 = 0;
        player->state->unk_86 = -1;
    }
    if (func_020787e8(player)->unk_0 == 10) {
        player->state->unk_2f = 1;
    }
    return TRUE;
}

void MatchEngine::func_0206bf88()
{
    unk_1189b = 1;
}

u8 MatchEngine::func_0206bf98()
{
    return unk_b8f;
}

void MatchEngine::func_0206bfa0(u8 value)
{
    unk_b8f = value;
}

s8 MatchEngine::func_0206bfa8()
{
    return unk_b8e;
}

void MatchEngine::func_0206bfb4(int value)
{
    if (value == 0) {
        unk_11895 = 0;
    }
    if (value == 1 && func_0206c644()) {
        value = 8;
    }
    unk_b8e = value;
}

u8 MatchEngine::func_0206bfec()
{
    return unk_b84.unk_0;
}

void MatchEngine::func_0206bff4(int phase)
{
    unk_b84.unk_0 = phase;
}

u8 MatchEngine::func_0206bffc()
{
    return unk_b84.unk_1;
}

void MatchEngine::func_0206c004(u8 value)
{
    unk_b84.unk_1 = value;
}

u8 *MatchEngine::func_0206c00c(int i)
{
    return unk_74[i];
}

u8 *MatchEngine::func_0206c018(int i)
{
    return unk_74[i];
}

u8 *MatchEngine::func_0206c024(MatchPlayer *player)
{
    if (gGameState.unk_000[0x1A] == 0) {
        return unk_74[func_02080b90(player)];
    }
    return unk_74[func_02080be4(player)];
}

MatchPlayer *MatchEngine::func_0206c064(int team)
{
    int i;

    for (i = 0; i < 11; i++) {
        MatchPlayer *player = func_02079e90(team, i);
        if (player != NULL && MatchPlayer_HasFlag(player, 0x80)) {
            return player;
        }
    }
    return NULL;
}

s16 MatchEngine::func_0206c0c0(u32 i)
{
    if (i >= 32) {
        return 0;
    }
    return unk_bc8[i];
}

u8 *MatchEngine::func_0206c0d8(int team)
{
    MatchPlayer *player = func_0206c064(team);

    if (player == NULL) {
        return NULL;
    }
    return func_0206a9d0(player->unk_f4, FALSE);
}

void MatchEngine::func_0206c104(u8 value)
{
    unk_11898 = value;
}

BOOL MatchEngine::func_0206c110()
{
    if (func_0206bfa8() || unk_11895) {
        return TRUE;
    }
    return (unk_11898 & 1) == 0;
}

BOOL MatchEngine::func_0206c148()
{
    if (func_0206bfa8() || unk_11895) {
        return TRUE;
    }
    return (unk_11898 & 2) == 0;
}

void *MatchEngine::func_0206c180(int kind)
{
    switch (kind) {
    case 3:
        return &unk_4[0];
    case 4:
        return &unk_4[1];
    case 6:
        return &unk_4[5];
    case 5:
    case 7:
        return &unk_4[4];
    case 8:
        return &unk_4[2];
    case 9:
        return &unk_4[3];
    case 10:
        return data_020c4ebc;
    }
    return NULL;
}

void *MatchEngine::func_0206c1fc(int kind, int i)
{
    switch (kind) {
    case 1:
        return data_020c4f0c[i];
    case 2:
        return data_020c4eec[i];
    }
    return func_0206c180(kind);
}

void MatchEngine::func_0206c23c(MatchSegment *area, fx32 inset, fx32 extra, u8 flag)
{
    MatchArea *field = &data_020c4de0;
    fx32 limit;

    area->a.x = field->minX;
    area->a.y = field->minY;
    area->b.x = field->maxX;
    area->b.y = field->maxY;
    area->a.x += inset;
    area->b.x -= inset;
    if (inset < 0 || !flag || !func_0206de54(1)) {
        area->a.y += inset;
    }
    if (inset < 0 || !flag || !func_0206de54(0)) {
        area->b.y -= inset;
    }
    if (func_ov087_02182248(field, 1)) {
        limit = field->limits[1] + extra;
        if (limit > area->a.y) {
            area->a.y = limit;
        }
    }
    if (func_ov087_02182248(field, 3)) {
        limit = field->limits[3] - extra;
        if (limit < area->b.y) {
            area->b.y = limit;
        }
    }
    if (func_ov087_02182248(field, 0)) {
        limit = field->limits[0] + extra;
        if (limit > area->a.x) {
            area->a.x = limit;
        }
    }
    if (func_ov087_02182248(field, 2)) {
        limit = field->limits[2] - extra;
        if (limit < area->b.x) {
            area->b.x = limit;
        }
    }
}

// sets up the six areas of the field (func_0206c23c)
void MatchEngine::func_0206c37c()
{
    func_0206c23c(&unk_4[0], 0, 6 * FX32_ONE, TRUE);
    func_0206c23c(&unk_4[1], 6 * FX32_ONE, 6 * FX32_ONE, TRUE);
    func_0206c23c(&unk_4[5], -20 * FX32_ONE, 6 * FX32_ONE, TRUE);
    func_0206c23c(&unk_4[4], 1, 6 * FX32_ONE, TRUE);
    func_0206c23c(&unk_4[2], -30 * FX32_ONE, 1, TRUE);
    func_0206c23c(&unk_4[3], -20 * FX32_ONE, 6 * FX32_ONE, FALSE);
}

BOOL MatchEngine::func_0206c42c(int team)
{
    u8 kind;
    u32 time;
    u32 count;
    int chance;

    if (func_01ff9684(this)) {
        return FALSE;
    }
    if (func_0206c644()) {
        return FALSE;
    }
    if (!(unk_117d8[team] < 1 ? TRUE : FALSE)) {
        return FALSE;
    }
    if (gGameState.unk_000[0x1A] != 0) {
        return FALSE;
    }
    if (!func_0206df68(team)) {
        return FALSE;
    }
    if (unk_117c4[team] > 0 ? TRUE : FALSE) {
        return FALSE;
    }
    if (team == func_ov015_021319bc()) {
        return func_0209e220(unk_117c0);
    }
    kind = gGameState.unk_07c[2];
    time = *(u32 *)gGameState.unk_000;
    if (kind == 1 && time < 18000) {
        return FALSE;
    }
    if (kind == 4 && time > 36000) {
        return FALSE;
    }
    count = ++*(u32 *)unk_117c0;
    if (!(count % 100 == 0 ? TRUE : FALSE)) {
        return FALSE;
    }
    chance = (gGameState.unk_07c[0xA] - gGameState.unk_07c[0xB]) * 4 + 2;
    if (chance < 0) {
        chance = 0;
    }
    if (chance > 12) {
        chance = 12;
    }
    return (int)Random_RandB(100) < chance ? TRUE : FALSE;
}

BOOL MatchEngine::func_0206c5b0(int team, int index)
{
    if (func_01ff9684(this)) {
        return FALSE;
    }
    if (func_0206c644()) {
        return FALSE;
    }
    if (unk_117cc[index] >= unk_117d0[index]) {
        return FALSE;
    }
    if (unk_117c4[team] > 0 ? TRUE : FALSE) {
        return FALSE;
    }
    if (team != func_ov015_021319bc()) {
        return FALSE;
    }
    return func_0209e220(unk_117c0);
}

BOOL MatchEngine::func_0206c644()
{
    BOOL result = gGameState.unk_07c[0x2] == 13 || gGameState.unk_07c[0x2] == 12;

    return result ? TRUE : FALSE;
}

void MatchEngine::func_0206c670(u8 value)
{
    unk_11910 = value;
}

void MatchEngine::func_0206c67c(u8 value)
{
    unk_11912 = value;
}

u8 MatchEngine::func_0206c688()
{
    return unk_11912;
}

// (nonmatching: at optimization level 2, 6 words: the ROM loads g3DFieldSprite last for func_ov015_0213a75c (after player->body->unk_1a), the rebuild loads it before)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
void MatchEngine::func_0206c694()
{
    MatchPlayer *player;
    int i;

    if (func_0206ace8()) {
        return;
    }
    for (i = 0; i < 0x20; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 8)) {
            func_020654cc(player, 0, -1, NULL, NULL, 0);
            func_ov015_0213a75c(g3DFieldSprite, player, 0, player->body->unk_1a, 0);
        }
    }
    func_0206ad94(1, 0);
}
#pragma pop
#else
asm void MatchEngine::func_0206c694()
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    mov r10, r0
    bl _ZN11MatchEngine13func_0206ace8Ev
    cmp r0, #0
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r9, #0
    mov r11, r9
    mov r7, #1
    mov r6, r9
    mvn r5, #0
    ldr r4, =g3DFieldSprite
    b @L_0206c734
@L_0206c6cc:
    mov r0, r9
    bl func_ov015_02130ae8
    movs r8, r0
    beq @L_0206c730
    ldrh r0, [r8, #0xf0]
    tst r0, #8
    movne r0, r7
    moveq r0, r11
    cmp r0, #0
    beq @L_0206c730
    str r6, [sp]
    str r6, [sp, #4]
    mov r0, r10
    mov r1, r8
    mov r2, r6
    mov r3, r5
    str r6, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    ldr r0, [r8, #0xe8]
    mov r1, r8
    ldrb r3, [r0, #0x1a]
    mov r2, r6
    str r6, [sp]
    ldr r0, [r4]
    bl func_ov015_0213a75c
@L_0206c730:
    add r9, r9, #1
@L_0206c734:
    cmp r9, #0x20
    blt @L_0206c6cc
    mov r0, r10
    mov r1, #1
    mov r2, #0
    bl _ZN11MatchEngine13func_0206ad94Eii
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

void MatchEngine::func_0206c758(MatchPlayer *player)
{
    if (player == NULL) {
        return;
    }
    if (!MatchPlayer_HasFlag(player, 8)) {
        return;
    }
    if (func_0206ace8()) {
        return;
    }
    func_020654cc(player, 0, -1, NULL, NULL, 0);
    func_01ff9490(this, player, 1);
}

BOOL MatchEngine::func_0206c7d8()
{
    return FALSE;
}

BOOL MatchEngine::func_0206c7e0(int value)
{
    return value == 0 || value == 2 || value == 45;
}

BOOL MatchEngine::func_0206c7f8(int value)
{
    return value == 2 || value == 3;
}

BOOL MatchEngine::func_0206c80c(int value)
{
    return value == 4 || value == 8;
}

BOOL MatchEngine::func_0206c820(int value)
{
    return value == 1 || value == 8;
}

void MatchEngine::func_0206c834()
{
    unk_118a7 = -1;
    unk_118a8 = -1;
    unk_118b0 = 0;
    unk_118b4 = 0;
    unk_118ac = 0;
}

s32 MatchEngine::func_0206c858()
{
    return unk_118ac;
}

void MatchEngine::func_0206c864(u32 value)
{
    if (value >= 5) {
        value = 0;
    }
    unk_118ac = value;
}

s32 MatchEngine::func_0206c878()
{
    return unk_118b0;
}

s32 MatchEngine::func_0206c884()
{
    return unk_118b4;
}

void MatchEngine::func_0206c890(u32 value)
{
    if (value >= 4) {
        value = 0;
    }
    unk_118b0 = value;
}

void MatchEngine::func_0206c8a4(u32 value)
{
    if (value >= 4) {
        value = 0;
    }
    unk_118b4 = value;
}

void MatchEngine::func_0206c8b8(s32 value)
{
    unk_ba8 = value;
}

void MatchEngine::func_0206c8c0(s32 value)
{
    unk_ba4 = value;
}

BOOL MatchEngine::func_0206c8c8(MatchPlayer *player, fx32 x, fx32 y, fx32 *outX, fx32 *outY)
{
    int team;
    BOOL clamped;
    fx32 *area;
    fx32 limit;

    team = func_ov015_02131970(player);
    clamped = FALSE;
    area = (fx32 *)func_0206c180(9);
    if (area != NULL && !func_02084428((u8 *)area, x, y)) {
        clamped = TRUE;
        func_02084900(&x, &y, area, 1);
    }
    limit = func_0206707c(team, 0);
    if (!func_01ffecec(this, y, limit, team)) {
        if (outX != NULL && outY != NULL) {
            *outX = x;
            *outY = y;
        }
        return !clamped;
    }
    if (outX != NULL && outY != NULL) {
        *outX = x;
        *outY = limit;
    }
    return FALSE;
}

BOOL MatchEngine::func_0206c9b0(MatchBall *ball, int kind, fx32 x, fx32 y)
{
    MatchPlayer *player = func_ov015_02130ae8(ball->unk_48);

    if (func_0206ace8()) {
        return TRUE;
    }
    switch (kind) {
    case 7:
        break;
    case 6: {
        func_ov015_021319b0(player);
        int team = func_ov015_02131970(player);
        fx32 limit = func_0206707c(team, 0);
        MatchPoint pt;
        pt.x = x;
        pt.y = y;
        if (func_02068548(team, (int)&pt) || func_01ffecec(this, y, limit, team)) {
            return FALSE;
        }
        break;
    }
    case 4:
    case 8:
        return FALSE;
    }
    return TRUE;
}

void MatchEngine::func_0206caa4()
{
    UnkRecord_02076168 *record;

    if (func_0206ace8()) {
        return;
    }
    record = func_0207620c();
    if (record == NULL) {
        return;
    }
    func_0207577c(record);
}

void MatchEngine::func_0206cad4()
{
    UnkPair_020621b4 *pair;
    u8 *move;
    MatchPlayer *player;
    u8 *info;

    if (func_0206ace8()) {
        return;
    }
    pair = func_ov015_02143664(this);
    if (pair == NULL) {
        return;
    }
    player = func_ov015_02130ae8(pair->unk_c);
    move = func_020739cc(pair->unk_8);
    if (player != NULL) {
        info = func_0206b4cc(func_ov015_021319b0(player));
    }
    if (player == NULL || move == NULL || info == NULL) {
        return;
    }
    if (player != NULL && !MatchPlayerBody_HasFlag(player, 0x4000) && move != NULL) {
        s16 tp = player->unk_96;
        func_02080b1c(player, (s16)(tp - func_02074a18((s16 *)move, player)));
    }
    if (move != NULL && move[0] == 7 && info != NULL) {
        (*(u16 *)(info + 4))++;
    }
}

void MatchEngine::func_0206cbbc()
{
    UnkPair_020621b4 *pair;
    u8 *move;
    MatchPlayer *player;
    u8 *info;

    if (func_0206ace8()) {
        return;
    }
    pair = func_ov015_02143664(this);
    if (pair == NULL) {
        return;
    }
    player = func_ov015_02130ae8(pair->unk_d);
    move = func_020739cc(pair->unk_a);
    if (player != NULL) {
        info = func_0206b4cc(func_ov015_021319b0(player));
    }
    if (player == NULL || move == NULL || info == NULL) {
        return;
    }
    if (player != NULL && !MatchPlayerBody_HasFlag(player, 0x4000) && move != NULL) {
        s16 tp = player->unk_96;
        func_02080b1c(player, (s16)(tp - func_02074a18((s16 *)move, player)));
    }
    if (move != NULL && move[0] == 8 && info != NULL) {
        (*(u16 *)(info + 6))++;
    }
}

void MatchEngine::func_0206cca4(u8 a, s8 b)
{
    ((u8 *)&gGameState)[0x4F1] = a;
    ((u8 *)&gGameState)[0x4F2] = b;
}

// (nonmatching: the ROM loads unk_46 before comparing the mode with 1, the attempt only when it is 1; 3 words)
#ifdef NONMATCHING
int MatchEngine::func_0206ccb8()
{
    int level;

    switch (gGameState.profile.unk_45) {
    case 0:
        level = func_0206b4b8(0) + gGameState.profile.unk_46;
        break;
    case 1:
        level = gGameState.profile.unk_46;
        break;
    }
    if (level <= 0) {
        level = 1;
    }
    if (level > 99) {
        level = 99;
    }
    return level;
}
#else
asm int MatchEngine::func_0206ccb8()
{
    stmdb sp!, {r4, lr}
    ldr r4, =gGameState
    ldrb r1, [r4, #0x4f1]
    cmp r1, #0
    beq @L_0206ccdc
    add r0, r4, #0x400
    cmp r1, #1
    ldrsb r0, [r0, #0xf2]
    b @L_0206ccf0
@L_0206ccdc:
    mov r1, #0
    bl _ZN11MatchEngine13func_0206b4b8Ei
    add r1, r4, #0x400
    ldrsb r1, [r1, #0xf2]
    add r0, r1, r0
@L_0206ccf0:
    cmp r0, #0
    movle r0, #1
    cmp r0, #0x63
    movgt r0, #0x63
    ldmia sp!, {r4, pc}
}
#endif

BOOL MatchEngine::func_0206cd08(int index, void *buffer)
{
    void *p = buffer;

    if (MatchLoadFile(data_020af184, &p, index * 0x30, 0x30) == 0) {
        return FALSE;
    }
    return TRUE;
}

BOOL MatchEngine::func_0206cd78(int index)
{
    MatchSetup setup;
    int i;

    if (!func_0206cd08(index, &setup)) {
        return FALSE;
    }
    MI_CpuCopy8(&setup, unk_1fc, 0x30);
    func_0206cca4(setup.unk_2, setup.unk_3);
    func_0206ce4c(setup.unk_0);
    func_0206ce6c(setup.unk_4);
    func_0206ce8c(setup.unk_a);
    func_0206d690(setup.unk_b);
    for (i = 0; i < 2; i++) {
        if (setup.unk_6[i] != 0) {
            *(u16 *)&unk_17c[i][0x28] = setup.unk_6[i];
        }
    }
    if (setup.unk_14 != 0) {
        data_020d9978.func_02052628(1, 2, setup.unk_14, 0);
    }
    return TRUE;
}

void MatchEngine::func_0206ce4c(u16 value)
{
    *(u16 *)(data_020caae0 + 0xDC) = value;
}

u16 MatchEngine::func_0206ce5c()
{
    return *(u16 *)(data_020caae0 + 0xDC);
}

void MatchEngine::func_0206ce6c(u16 value)
{
    *(u16 *)(data_020caae0 + 0xDA) = value;
}

u16 MatchEngine::func_0206ce7c()
{
    return *(u16 *)(data_020caae0 + 0xDA);
}

void MatchEngine::func_0206ce8c(u8 value)
{
    ((u8 *)&gGameState)[0x4F0] = value;
}

u8 MatchEngine::func_0206ce9c()
{
    return ((u8 *)&gGameState)[0x4F0];
}

u8 MatchEngine::func_0206ceac()
{
    return (*(u8 *)((u8 *)this + 0x23C));
}

u8 MatchEngine::func_0206ceb4()
{
    return (*(u8 *)((u8 *)this + 0x230)) & 1;
}

// (nonmatching: the ROM sets the results to 1 first and clears them (moveq r5, r4), and zeroes r4 before func_0206c644; the || here sets them to 1 at the end)
#ifdef NONMATCHING
BOOL MatchEngine::func_0206cec0()
{
    int kind = gGameState.unk_07c[2];
    int r = 0;
    BOOL result;

    if (func_0206c644()) {
        result = func_0206d094(0) || func_0206d094(1);
        return result ? TRUE : FALSE;
    }
    r = func_0206d358(kind);
    result = kind == 15 || (func_01ff9684(this) && r == 15);
    return result ? TRUE : FALSE;
}
#else
asm BOOL MatchEngine::func_0206cec0()
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =gGameState
    mov r6, r0
    ldrb r5, [r1, #0x7e]
    mov r4, #0
    bl _ZN11MatchEngine13func_0206c644Ev
    cmp r0, #0
    mov r0, r6
    beq @L_0206cf1c
    mov r1, r4
    mov r5, #1
    bl _ZN11MatchEngine13func_0206d094Ei
    cmp r0, #0
    bne @L_0206cf0c
    mov r0, r6
    mov r1, r5
    bl _ZN11MatchEngine13func_0206d094Ei
    cmp r0, #0
    moveq r5, r4
@L_0206cf0c:
    mov r0, #1
    cmp r5, #0
    moveq r0, #0
    ldmia sp!, {r4, r5, r6, pc}
@L_0206cf1c:
    mov r1, r5
    bl _ZN11MatchEngine13func_0206d358Ei
    cmp r5, #0xf
    mov r4, r0
    mov r5, #1
    beq @L_0206cf58
    mov r0, r6
    mov r6, #0
    bl func_01ff9684
    cmp r0, #0
    beq @L_0206cf50
    cmp r4, #0xf
    moveq r6, r5
@L_0206cf50:
    cmp r6, #0
    moveq r5, #0
@L_0206cf58:
    mov r0, #1
    cmp r5, #0
    moveq r0, #0
    ldmia sp!, {r4, r5, r6, pc}
}
#endif

int MatchEngine::func_0206cf6c()
{
    BOOL flag = func_0206cec0();
    int r = 0;

    if (func_0206d188(0, flag)) {
        return 1;
    }
    if (func_0206d188(1, flag)) {
        return 2;
    }
    if (flag) {
        r = 3;
    }
    return r;
}

// whether entry index's team has at least the number of available players (func_0207af84) its
// record asks for
BOOL MatchEngine::func_0206cfc8(int index)
{
    u8 info[0x30];
    u8 rec[0x120];
    UnkTeam_01ffca10 team;
    int i;
    int count;
    u16 id;

    if (!func_0206cd08(index, info)) {
        return FALSE;
    }
    if (!func_01ffb994(this, info[0xA], rec)) {
        return FALSE;
    }
    if (!func_01ffca10(this, *(u16 *)info, &team)) {
        return FALSE;
    }
    count = 0;
    for (i = 0; i < 32; i++) {
        id = team.members[i].id & 0xFFF;
        if (id != 0 && !func_0207af84(0, id)) {
            count++;
        }
    }
    return count >= rec[0xD];
}

BOOL MatchEngine::func_0206d094(int team)
{
    int other = func_02083e44(team);
    UnkShootout_0206d094 s;
    int left;

    func_ov001_02128144(this, &s);
    if (s.round <= 0) {
        return FALSE;
    }
    left = 5 - (s.round - 1);
    if (s.round >= 6) {
        left = 1;
    }
    if (s.kicked[other] != 0) {
        left--;
    }
    return s.score[other] + left < s.score[team];
}

BOOL MatchEngine::func_0206d114(int team)
{
    int other = func_02083e44(team);
    s8 lead = rules.func_0206efb8(team);
    int mine;

    if (rules.func_0206efb0(team) != 1) {
        return FALSE;
    }
    mine = func_020841c8(team);
    if (mine >= lead + func_020841c8(other)) {
        return TRUE;
    }
    return func_0206d094(team);
}

// (whether team has won, or will by the rule in force: rules.func_0206efb0 says which; with flag,
// the rule set in rules.unk_8[7] first gives the win to team 0 or 1 when the other has not)
BOOL MatchEngine::func_0206d188(int team, BOOL flag)
{
    int other = func_02083e44(team);
    s8 lead = rules.func_0206efb8(team);
    if (func_0206c644()) {
        return func_0206d094(team);
    }
    u8 mode;
    if (flag != 0 && (mode = rules.unk_8[7]) != 0) {
        switch (mode) {
        case 1:
            if (team == 0 && !func_0206d188(1, flag)) {
                return TRUE;
            }
            break;
        case 2:
            if (team == 1 && !func_0206d188(0, flag)) {
                return TRUE;
            }
            break;
        }
    }
    switch (rules.func_0206efb0(team)) {
    case 0:
        return FALSE;
    case 7:
        if (flag == 0) {
            return FALSE;
        }
        if (rules.func_0206efb0(other) == 7) {
            return FALSE;
        }
        return !func_0206d188(other, flag);
    case 1:
        if (flag == 0) {
            return FALSE;
        }
        if (func_0206d114(team)) {
            return TRUE;
        }
        break;
    case 6:
        if (func_020841c8(team) >= lead + func_020841c8(other)) {
            return TRUE;
        }
        if (func_0206d094(team)) {
            return TRUE;
        }
        break;
    case 8:
        if (unk_11848[team] >= lead) {
            return TRUE;
        }
        break;
    }
    return FALSE;
}

// (the state that follows kind; 15 when func_0206d188 holds for either team)
int MatchEngine::func_0206d358(int kind)
{
    BOOL flag = (kind == 2 || kind == 5 || kind == 8 || kind == 11 || kind == 14);

    if (func_0206d188(0, FALSE) || func_0206d188(1, FALSE)) {
        return 15;
    }
    switch (kind) {
    case 0:
    case 3:
    case 6:
    case 9:
    case 12:
        return kind;
    case 1:
    case 2:
        if (rules.func_0206eea8()) {
            return 3;
        }
    case 4:
    case 5:
        if ((func_0206d114(0) || func_0206d114(1)) && flag) {
            return 15;
        }
        if (rules.func_0206eebc()) {
            return 6;
        }
    case 7:
    case 8:
        if (rules.func_0206eed0()) {
            return 9;
        }
    case 10:
    case 11:
        if ((func_0206d114(0) || func_0206d114(1)) && flag) {
            return 15;
        }
        if (rules.func_0206eee4()) {
            return 12;
        }
        return 15;
    case 13:
    case 14:
        return 15;
    case 15:
        return kind;
    default:
        return kind + 1;
    }
}

// (the end of a period (gGameState.unk_07c[2]): the next phase, and the kick-off to the other
// team of func_0206ceb4 after periods 1 and 7, to it after 4, to team 0 otherwise; unk_bac adds the
// period's time)
void MatchEngine::func_0206d4ec()
{
    u8 team = func_0206ceb4();

    switch (gGameState.unk_07c[2]) {
    case 1:
        func_0206bff4(8);
        func_0206bfa0(func_02083e44(team));
        break;
    case 4:
        if (func_0206d114(0) || func_0206d114(1)) {
            func_0206bff4(12);
        } else {
            func_0206bff4(9);
        }
        func_0206bfa0(team);
        break;
    case 7:
        func_0206bff4(10);
        func_0206bfa0(func_02083e44(team));
        break;
    case 10:
        if (func_0206d114(0) || func_0206d114(1)) {
            func_0206bff4(12);
        } else {
            func_0206bff4(11);
        }
        func_0206bfa0(0);
        break;
    case 13:
    default:
        func_0206bff4(12);
        func_0206bfa0(0);
        break;
    }
    unk_bac += *(s32 *)&gGameState.unk_000[4];
    int next = func_0206d358(gGameState.unk_07c[2] + 1);
    if (next == 12) {
        func_0206bfa0(0);
    }
    if (next == 15) {
        func_0206bff4(12);
    }
    func_ov001_02122de8(0x38);
    func_ov087_0217e70c(this);
    func_0206bfb4(1);
}

BOOL MatchEngine::func_0206d690(u8 value)
{
    ((u8 *)&gGameState)[0x4F5] = value;
    return FALSE;
}

u8 MatchEngine::func_0206d6a4()
{
    return ((u8 *)&gGameState)[0x4F5];
}

asm void MatchEngine::func_0206d6b4()
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x20
    mov r10, #0
    add r1, sp, #0x10
    add r0, sp, #8
    str r10, [sp, #8]
    str r10, [sp, #0xc]
    str r10, [r1]
    str r10, [r1, #4]
    str r10, [r1, #8]
    str r10, [r1, #0xc]
    mov r8, r10
    mov r11, r10
    mov r6, r10
    bl _ZN17UnkDeque_0207076c13func_020707e4Ev
    mov r9, #1
    sub r5, sp, #4
    and r4, r6, #0xff
    mov r7, r9
@L_0206d700:
    mov r0, r10
    bl func_ov015_02130ae8
    str r0, [sp, #4]
    cmp r0, #0
    beq @L_0206d798
    ldrh r1, [r0, #0xf0]
    tst r1, #0x20
    movne r2, r9
    moveq r2, r8
    cmp r2, #0
    beq @L_0206d74c
    tst r1, #0x40
    movne r1, r7
    moveq r1, r11
    cmp r1, #0
    bne @L_0206d74c
    bl func_ov015_021319b0
    cmp r0, #1
    bne @L_0206d798
@L_0206d74c:
    ldr r0, [sp, #4]
    mov r1, r6
    bl func_0208130c
    cmp r0, #0
    beq @L_0206d798
    ldr r0, [sp, #4]
    mov r1, r6
    bl func_0208130c
    cmp r0, #4
    bgt @L_0206d798
    ldr r0, [sp, #4]
    ldrb r0, [r0, #0x5b]
    cmp r0, #0
    beq @L_0206d798
    strb r4, [r5]
    ldr r2, [r5]
    add r0, sp, #8
    add r1, sp, #4
    bl _ZN17UnkDeque_0207076c13func_0207076cERKm
@L_0206d798:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, asr #0x10
    cmp r10, #0x84
    blt @L_0206d700
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq @L_0206d814
    bl Random_RandB
    add r4, sp, #0x10
    ldr r1, [sp, #8]
    ldr r2, [r4, #4]
    add r5, r0, r1
    ldr r1, [r4, #0xc]
    add r0, r2, r5, lsr #8
    bl _u32_div_f
    ldr r0, [r4]
    add r4, sp, #8
    ldr r1, [r0, r1, lsl #2]
    and r0, r5, #0xff
    ldr r1, [r1, r0, lsl #2]
    mov r0, r4
    str r1, [sp, #4]
    bl _ZN17UnkDeque_0207076c13func_020707e4Ev
    ldr r1, [sp, #4]
    mov r0, r4
    ldrb r4, [r1, #0x5b]
    bl _ZN17UnkDeque_0207076c13func_02070d64Ev
    add sp, sp, #0x20
    mov r0, r4
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0206d814:
    add r0, sp, #8
    bl _ZN17UnkDeque_0207076c13func_02070d64Ev
    mov r0, #0
    add sp, sp, #0x20
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}

BOOL MatchEngine::func_0206d828()
{
    return ((*(u16 *)((u8 *)this + 0x20C)) & 0x1) ? FALSE : TRUE;
}

BOOL MatchEngine::func_0206d840(int kind)
{
    u16 flags = unk_20c;

    switch (kind) {
    case 0: case 1: case 2:
        return !(flags & 2);
    case 3: case 4: case 5:
        return !(flags & 4);
    case 6: case 7: case 8:
        return !(flags & 8);
    case 9: case 10: case 11:
        return !(flags & 0x10);
    case 12: case 13: case 14:
        return FALSE;
    }
    return TRUE;
}

BOOL MatchEngine::func_0206d8e0()
{
    return ((*(u16 *)((u8 *)this + 0x20C)) & 0x20) ? FALSE : TRUE;
}

BOOL MatchEngine::func_0206d8f8()
{
    return ((*(u16 *)((u8 *)this + 0x20C)) & 0x40) ? FALSE : TRUE;
}

BOOL MatchEngine::func_0206d910()
{
    if (func_0206c644()) {
        return FALSE;
    }
    return !(unk_20c & 0x100);
}

BOOL MatchEngine::func_0206d940()
{
    return ((*(u16 *)((u8 *)this + 0x20C)) & 0x80) ? FALSE : TRUE;
}

BOOL MatchEngine::func_0206d958()
{
    return ((*(u16 *)((u8 *)this + 0x21A)) & 0x1) ? TRUE : FALSE;
}

BOOL MatchEngine::func_0206d970()
{
    return ((*(u16 *)((u8 *)this + 0x21A)) & 0x2) ? TRUE : FALSE;
}

BOOL MatchEngine::func_0206d988()
{
    return ((*(u16 *)((u8 *)this + 0x21A)) & 0x10) ? TRUE : FALSE;
}

BOOL MatchEngine::func_0206d9a0()
{
    if (func_02070760() == 0) {
        return FALSE;
    }
    return (unk_21a & 8) != 0;
}

// twice value, times a random 80% to 120%
u32 MatchEngine::func_0206d9d0(int value)
{
    u32 r = Random_RandB(41);

    return 2.0 * value * ((float)(r + 80) / 100.0);
}

u32 MatchEngine::func_0206da44(int value)
{
    u16 v = value * 0.5;
    if (v > 30) {
        v = 30;
    }
    u32 r = Random_RandB(41);

    return (float)v * ((float)(r + 80) / 100.0);
}

BOOL MatchEngine::func_0206dad4(int id)
{
    func_02081740(data_020cacc8, id);
    return TRUE;
}

BOOL MatchEngine::func_0206daec(int id)
{
    int index = func_0207a534(id);
    if (index == 0)
        return FALSE;
    return func_02081894((u8 *)data_020cadf4, index);
}

#pragma push
#pragma optimization_level 2
BOOL MatchEngine::func_0206db10(SaveBody *dst)
{
    MatchPlayer *player;
    int i;
    int n;

    if (dst == NULL) {
        return FALSE;
    }
    MI_CpuCopy8(unk_17c, &dst->unk_3D4C[0], 0x40);
    MI_CpuCopy8(unk_34c, &dst->unk_3D4C[0x40], 0x20);
    MI_CpuCopy8(unk_38c, &dst->unk_3D4C[0x60], 0x20);
    MI_CpuCopy8(unk_3ac, &dst->unk_3D4C[0x80], 0x10);
    MI_CpuCopy8(data_020cb288, &dst->block12, 0x690);
    MI_CpuFill8(dst->unk_118C, 0, 0x2BC0);
    n = 0;
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && func_02080b90(player) == 0) {
            if (n >= 100) {
                return FALSE;
            }
            MI_CpuCopy8((u8 *)player + 0x60, &dst->unk_118C[n * 0x70], 0x70);
            n++;
        }
    }
    return TRUE;
}
#pragma pop

// copies the first team's data (unk_17c[0], unk_38c) and its players (0x70 bytes each from
// offset 0x60, in order) into out
BOOL MatchEngine::func_0206dc34(u8 *out)
{
    int i;
    int n;
    MatchPlayer *player;
    u8 *entry;

    if (out == NULL) {
        return FALSE;
    }
    MI_CpuCopy8(unk_17c[0], out + 0x7D4, 0x40);
    MI_CpuCopy8(unk_38c, out + 0x814, 0x20);
    n = 0;
    for (i = 0; i < 16; i++) {
        player = func_ov015_02130b14(func_02080328(out + 0x814, i), 0);
        if (player != NULL) {
            entry = out + 0xD4 + n * 0x70;
            MI_CpuCopy8((u8 *)player + 0x60, entry, 0x70);
            n++;
            entry[0x57] = entry[0x65];
        }
    }
    return TRUE;
}

BOOL MatchEngine::func_0206dcdc(SaveBody *src)
{
    int i;
    int own = 0;
    int other = 0;
    u8 *entry;

    if (src == NULL) {
        return FALSE;
    }
    gEntryPool.RemoveAll();
    MI_CpuCopy8(&src->unk_3D4C[0], unk_17c, 0x40);
    if (*(u16 *)&unk_17c[0][0x3E] == 0) {
        *(u16 *)&unk_17c[0][0x3E] = *(u16 *)&unk_17c[0][0x22];
    }
    MI_CpuCopy8(&src->unk_3D4C[0x40], unk_34c, 0x20);
    MI_CpuCopy8(&src->unk_3D4C[0x60], unk_38c, 0x20);
    MI_CpuCopy8(&src->unk_3D4C[0x80], unk_3ac, 0x10);
    for (i = 0; i < 100; i++) {
        entry = &src->unk_118C[i * 0x70];
        if (*(u16 *)(entry + 4) != 0) {
            func_01ffde48(this, entry, func_02080368(unk_34c[0], *(u16 *)(entry + 4)) ? own++ : other++ + 0x20);
        }
    }
    return TRUE;
}

void MatchEngine::func_0206ddc8(int i, int flags)
{
    u16 *table = (u16 *)((u8 *)this + 0x11844);

    table[i] = table[i] | (u16)flags;
}

void MatchEngine::func_0206dde8(int i, int flags)
{
    u16 *table = (u16 *)((u8 *)this + 0x11844);

    table[i] = table[i] & (u16)(flags ^ 0xFFFF);
}

BOOL MatchEngine::func_0206de18(int i, u16 flags)
{
    return (flags & ((u16 *)((u8 *)this + 0x11844))[i]) ? TRUE : FALSE;
}

BOOL MatchEngine::func_0206de34(int i)
{
    return func_0206de18(i, 1);
}

u8 *MatchEngine::func_0206de44()
{
    return unk_1fc;
}

MatchRules *MatchEngine::func_0206de4c()
{
    return &rules;
}

BOOL MatchEngine::func_0206de54(int side)
{
    return rules.func_0206ef20(side);
}

int MatchEngine::func_0206de64()
{
    BOOL a = func_0206de54(1);
    BOOL b = func_0206de54(0);

    if (!a && !b) {
        return func_0206b4a8(rules.unk_0[2].unk_0) == 1 ? 10 : 11;
    }
    if (a && !b) {
        return 10;
    }
    if (!a && b) {
        return 11;
    }
    return 1;
}

BOOL MatchEngine::func_0206dedc()
{
    return rules.func_0206ef88();
}

BOOL MatchEngine::func_0206deec()
{
    return data_020c4ab4[0x70] ? TRUE : FALSE;
}

BOOL MatchEngine::func_0206df08()
{
    BOOL result = TRUE;
    if (data_020c4ab4[0x71] == 0 && gGameState.unk_000[0x1B] == 0)
        result = FALSE;
    return result;
}

BOOL MatchEngine::func_0206df34()
{
    return rules.func_0206ef9c();
}

int MatchEngine::func_0206df44()
{
    return func_0209e020((u8 *)this + 0x117C0);
}

void MatchEngine::func_0206df58(int i, u8 value)
{
    ((u8 *)this + 0x117DA)[i] = value;
}

u8 MatchEngine::func_0206df68(int team)
{
    if (((BOOL (*)(MatchPlayerList *))unk_b80->vtable[5])(unk_b80)) {
        return unk_117da[team];
    }
    return 0;
}

void MatchEngine::func_0206df9c(s32 value)
{
    (*(s32 *)((u8 *)this + 0xC20)) = value;
}

int MatchEngine::func_0206dfa4(int team, int mode)
{
    int i;
    int max = 11;

    if (mode == 2 || (mode == 0 && func_0206deec())) {
        max = 4;
    }
    for (i = 1; i <= max; i++) {
        if (func_ov015_02130ce0(team, i, 1, mode) == NULL) {
            return i;
        }
    }
    return 0;
}

// the first free number of the team for a starting position (1 to 11, func_0206e100), else with
// bench a free bench number (12 to 16; never for kind 2, nor for kind 0 when func_0206deec); 0
// when there is none
int MatchEngine::func_0206e018(int team, BOOL bench, int kind)
{
    int n;

    if (kind == 2 || (kind == 0 && func_0206deec())) {
        bench = FALSE;
    }
    for (n = 1; n <= 11; n++) {
        if (func_ov015_02130ce0(team, n, 1, kind) == NULL && func_0206e100(team, n, FALSE, kind)) {
            return n;
        }
    }
    if (!bench) {
        return 0;
    }
    for (n = 12; n <= 16; n++) {
        if (func_ov015_02130ce0(team, n, 1, kind) == NULL) {
            return n;
        }
    }
    return 0;
}

BOOL MatchEngine::func_0206e100(int team, int pos, BOOL bench, int mode)
{
    u32 i = team * 11 + (pos - 1);

    if (bench && pos >= 12 && pos <= 16) {
        return func_0206dedc() == FALSE;
    }
    if (pos == 0 || pos >= 12) {
        return FALSE;
    }
    if (i >= 22) {
        return FALSE;
    }
    return unk_117a4[0][i] != 0;
}

BOOL MatchEngine::func_0206e174(int team, u8 *out, int n)
{
    int i;
    int count = 6;
    BOOL all = TRUE;

    if (n < 6) {
        count = n;
        all = FALSE;
    }
    for (i = 0; i < count; i++) {
        out[i] = unk_118ca[team][i];
    }
    return all;
}

u8 MatchEngine::func_0206e1c4(int i)
{
    return data_020cabf8[i];
}

void MatchEngine::func_0206e1d4(int i, u8 value)
{
    data_020cabf8[i] = value;
}

void MatchEngine::func_0206e1e4(u8 value)
{
    (*(u8 *)((u8 *)this + 0x118BD)) = value;
}

u8 MatchEngine::func_0206e1f0()
{
    return (*(u8 *)((u8 *)this + 0x118BD));
}

int MatchEngine::func_0206e1fc(int a)
{
    BOOL loaded = FALSE;
    int result = 0;
    u8 *data = (u8 *)data_020cb0a0;
    int i;

    if (unk_bd4 == NULL) {
        if (!func_0207efd8()) {
            return loaded;
        }
        loaded = TRUE;
    }
    i = func_ov000_02116e8c(this, a);
    if (i >= 0) {
        result = func_02081f28(data, i);
    }
    if (result == 0) {
        i = func_ov000_02116f2c(this, a);
        if (i >= 0) {
            result = func_02081f50(data, i);
        }
    }
    if (loaded) {
        func_0207f07c();
    }
    return result;
}

int MatchEngine::func_0206e298(int team)
{
    UnkRecord_02076168 *record = func_0207620c();
    MatchPlayer *player;

    if (record == NULL) {
        return 0;
    }
    player = func_ov015_02130ae8(record->unk_4[0]);
    if (player == NULL) {
        return 0;
    }
    if (team == func_02080b90(player)) {
        return func_020764cc((u8 *)record);
    }
    return func_020764e4((u8 *)record);
}

int MatchEngine::func_0206e2e4(int team)
{
    UnkPair_020621b4 *pair = func_ov015_02143664(this);
    MatchPlayer *player;

    if (pair == NULL) {
        return 0;
    }
    player = func_ov015_02130ae8(pair->unk_c);
    if (player == NULL) {
        return 0;
    }
    if (team == func_02080b90(player)) {
        return func_ov015_021443f4(pair);
    }
    return func_ov015_0214440c(pair);
}

BOOL MatchEngine::func_0206e330()
{
    if (unk_c00 != NULL) {
        return TRUE;
    }
    if (MatchLoadFile(data_020af1a0, &unk_c00, 0, 0) != 0x600) {
        return FALSE;
    }
    return TRUE;
}

void MatchEngine::func_0206e3a8()
{
    if (unk_c00 != NULL) {
        gAllocator.Free(unk_c00);
        unk_c00 = NULL;
    }
}

// picks the entry of the table at unk_c00 (48 of 0x20 bytes, by level) for the team's level:
// its index goes to gGameState.profile.unk_2C (-1: none)
#pragma push
#pragma optimization_level 2
void MatchEngine::func_0206e3d4()
{
    BOOL loaded;
    int end;
    u8 *entry;
    int level;
    int entryLevel;
    int best;
    int i;
    int value;
    int found;

    loaded = FALSE;
    if (unk_c00 == NULL) {
        if (!func_0206e330()) {
            return;
        }
        loaded = TRUE;
    }
    level = func_0206b4b8(func_ov015_021319bc());
    if (level > 99) {
        level = 99;
    }
    i = 0;
    for (;;) {
        entry = (u8 *)unk_c00 + i * 0x20;
        for (; i < 0x30; i++, entry += 0x20) {
            if (level >= entry[0]) {
                entryLevel = entry[0];
                break;
            }
        }
        for (end = i; end < 0x30; end++, entry += 0x20) {
            if (entryLevel != entry[0]) {
                break;
            }
        }
        entry = *(u8 **)&unk_c00 + i * 0x20;
        best = 0;
        found = -1;
        for (; i < end; i++, entry += 0x20) {
            if (entry[1] == 0) {
                found = i;
                break;
            }
            value = func_0207fff0(entry[1], 0);
            if (best <= value && value >= *(s32 *)(entry + 4)) {
                best = value;
                found = i;
            }
        }
        if (found != -1) {
            break;
        }
        i = end;
    }
    if (found < 0x30) {
        gGameState.profile.unk_2C = found;
    } else {
        gGameState.profile.unk_2C = -1;
    }
    if (loaded) {
        func_0206e3a8();
    }
}
#pragma pop

// (nonmatching: the second FALSE: the ROM returns an immediate 0 (movhs r0, #0), this reuses the 0 in r2)
#ifdef NONMATCHING
BOOL MatchEngine::func_0206e50c(u32 index, void *buffer)
{
    if (buffer == NULL) {
        return FALSE;
    }
    if (index >= 0x30) {
        return FALSE;
    }
    if (unk_c00 != NULL) {
        MI_CpuCopy8((u8 *)unk_c00 + index * 0x20, buffer, 0x20);
        return TRUE;
    }
    if (MatchLoadFile(data_020af1bc, &buffer, index * 0x20, 0x20) == 0) {
        return FALSE;
    }
    return TRUE;
}
#else
asm BOOL MatchEngine::func_0206e50c(u32 index, void *buffer)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {lr}
    sub sp, sp, #0x14
    ldr r3, [sp, #0x20]
    mov r2, #0
    cmp r3, #0
    addeq sp, sp, #0x14
    moveq r0, r2
    ldmeqia sp!, {lr}
    addeq sp, sp, #0x10
    bxeq lr
    cmp r1, #0x30
    addhs sp, sp, #0x14
    movhs r0, #0
    ldmhsia sp!, {lr}
    addhs sp, sp, #0x10
    bxhs lr
    ldr r0, [r0, #0xc00]
    cmp r0, #0
    beq @L_0206e580
    add r0, r0, r1, lsl #5
    mov r1, r3
    mov r2, #0x20
    bl MI_CpuCopy8
    add sp, sp, #0x14
    mov r0, #1
    ldmia sp!, {lr}
    add sp, sp, #0x10
    bx lr
@L_0206e580:
    ldr r3, =gAllocator
    ldr lr, =data_020af1bc
    ldr r0, [r3]
    cmp r0, #0
    moveq r0, r2
    beq @L_0206e5c0
    mov r1, r1, lsl #5
    str r1, [sp]
    mov r1, #0x20
    stmib sp, {r1, r2}
    mov r12, #1
    str r12, [sp, #0xc]
    add r2, sp, #0x20
    mov r1, lr
    str r12, [sp, #0x10]
    bl _ZN11FileManager4LoadEPKcPPvP8GameHeapiiiih
@L_0206e5c0:
    cmp r0, #0
    moveq r0, #0
    movne r0, #1
    add sp, sp, #0x14
    ldmia sp!, {lr}
    add sp, sp, #0x10
    bx lr
}
#endif

// (nonmatching: the index check's FALSE: the ROM returns an immediate 0 (movhs r0, #0), this reuses r4, the 0 stored to *out)
#ifdef NONMATCHING
BOOL MatchEngine::func_0206e5e4(u32 index, void *out, int size)
{
    UnkEntry_0206e50c entry;

    if (out == NULL || size < 0x13) {
        return FALSE;
    }
    *(u8 *)out = 0;
    if (index >= 0x30) {
        return FALSE;
    }
    if (!func_0206e50c(index, &entry)) {
        return FALSE;
    }
    if (MatchLoadFile(data_020af1d8, &out, entry.unk_1e * 0x20, size) == 0) {
        return FALSE;
    }
    return TRUE;
}
#else
asm BOOL MatchEngine::func_0206e5e4(u32 index, void *out, int size)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x34
    ldr r2, [sp, #0x48]
    mov r5, r3
    cmp r2, #0
    beq @L_0206e608
    cmp r5, #0x13
    bge @L_0206e61c
@L_0206e608:
    add sp, sp, #0x34
    mov r0, #0
    ldmia sp!, {r4, r5, lr}
    add sp, sp, #0x10
    bx lr
@L_0206e61c:
    cmp r1, #0x30
    mov r4, #0
    addhs sp, sp, #0x34
    strb r4, [r2]
    movhs r0, #0
    ldmhsia sp!, {r4, r5, lr}
    addhs sp, sp, #0x10
    bxhs lr
    add r2, sp, #0x14
    bl _ZN11MatchEngine13func_0206e50cEmPv
    cmp r0, #0
    addeq sp, sp, #0x34
    moveq r0, r4
    ldmeqia sp!, {r4, r5, lr}
    addeq sp, sp, #0x10
    bxeq lr
    ldr r3, =gAllocator
    ldrh r2, [sp, #0x32]
    ldr r0, [r3]
    ldr r1, =data_020af1d8
    cmp r0, #0
    mov r2, r2, lsl #5
    beq @L_0206e698
    stmia sp, {r2, r5}
    str r4, [sp, #8]
    mov r12, #1
    str r12, [sp, #0xc]
    add r2, sp, #0x48
    str r12, [sp, #0x10]
    bl _ZN11FileManager4LoadEPKcPPvP8GameHeapiiiih
    mov r4, r0
@L_0206e698:
    mov r0, #0
    cmp r4, #0
    movne r0, #1
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, lr}
    add sp, sp, #0x10
    bx lr
}
#endif

BOOL MatchEngine::func_0206e6bc()
{
    if (unk_c04 != NULL) {
        return TRUE;
    }
    if (MatchLoadFile(data_020af1f4, &unk_c04, 0, 0) == 0) {
        return FALSE;
    }
    return TRUE;
}

BOOL MatchEngine::func_0206e738()
{
    if (unk_c04 == NULL) {
        return TRUE;
    }
    gAllocator.Free(unk_c04);
    unk_c04 = NULL;
    return TRUE;
}

#pragma push
#pragma optimization_level 2
int MatchEngine::func_0206e76c(int mode)
{
    u8 *data = (u8 *)data_020cadf4;
    UnkEntry_0207efd8 *entry;
    int count = 0;
    BOOL loaded = FALSE;
    int i;

    if (unk_bd4 == NULL) {
        if (!func_0207efd8()) {
            return count;
        }
        loaded = TRUE;
    }
    entry = unk_bd4;
    for (i = 0; i < unk_11842; i++, entry++) {
        if (mode == 0) {
            if (entry->unk_30 != 1) {
                continue;
            }
        } else if (mode == 1) {
            if (entry->unk_30 == 0 || entry->unk_30 == 1) {
                continue;
            }
        }
        if (func_02081894(data, i)) {
            count++;
        }
    }
    if (loaded) {
        func_0207f07c();
    }
    return count;
}
#pragma pop

void MatchEngine::func_0206e828(int value)
{
    (*(u16 *)((u8 *)this + 0x11884)) = value & 0xFFF;
}

void MatchEngine::func_0206e840(u16 value)
{
    unk_bb0 = value;
}

u16 MatchEngine::func_0206e84c()
{
    return unk_bb0;
}

// (nonmatching: the table copy and kind - 7 come after the loop guard; i/j registers swapped)
#ifdef NONMATCHING
BOOL MatchEngine::func_0206e858(u32 kind, MatchPlayer **players, int count)
{
    int i;
    int j;
    u8 *move;
    int value;
    UnkLimits_0206e858 t;
    UnkLimits_0206e858 table;

    if (kind == 0) {
        return TRUE;
    }
    if (kind >= 7 && kind <= 8) {
        kind -= 7;
        table = *(UnkLimits_0206e858 *)data_020a71c8;
        for (i = 0; i < count; i++) {
            value = func_0207f7cc(players[i], 0x25, 0);
            t = table;
            if (t.limits[kind] < value) {
                return FALSE;
            }
        }
    } else if (kind >= 5 && kind <= 6) {
        for (i = 0; i < count; i++) {
            if (kind - 4 == players[i]->unk_52) {
                return FALSE;
            }
        }
    } else if (kind >= 1 && kind <= 4) {
        for (i = 0; i < count; i++) {
            if (kind != players[i]->unk_5a) {
                return FALSE;
            }
        }
    } else if (kind >= 9 && kind <= 10) {
        for (i = 0; i < count; i++) {
            for (j = 0; j < 6; j++) {
                if (players[i]->unk_98[j] != 0) {
                    move = data_020e88a0.func_020739cc(players[i]->unk_98[j]);
                    if (move != NULL) {
                        if (kind == 9) {
                            if (move[0] == 7) {
                                return FALSE;
                            }
                        } else if (kind == 10 && move[0] == 8) {
                            return FALSE;
                        }
                    }
                }
            }
        }
    }
    return TRUE;
}
#else
asm BOOL MatchEngine::func_0206e858(u32 kind, MatchPlayer **players, int count)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x10
    movs r5, r1
    mov r4, r0
    mov r10, r2
    mov r9, r3
    mov r11, #0
    addeq sp, sp, #0x10
    moveq r0, #1
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r5, #7
    blo @L_0206e8f8
    cmp r5, #8
    bhi @L_0206e8f8
    cmp r9, #0
    mov r8, r11
    ble @L_0206ea1c
    ldr r0, =data_020a71c8
    sub r5, r5, #7
    ldr r7, [r0]
    ldr r6, [r0, #4]
    str r7, [sp]
    str r6, [sp, #4]
@L_0206e8b4:
    ldr r1, [r10, r8, lsl #2]
    mov r0, r4
    mov r2, #0x25
    mov r3, r11
    bl _ZN11MatchEngine13func_0207f7ccEP11MatchPlayerii
    str r7, [sp, #8]
    str r6, [sp, #0xc]
    add r1, sp, #8
    ldr r1, [r1, r5, lsl #2]
    cmp r1, r0
    addlt sp, sp, #0x10
    movlt r0, r11
    ldmltia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    add r8, r8, #1
    cmp r8, r9
    blt @L_0206e8b4
    b @L_0206ea1c
@L_0206e8f8:
    cmp r5, #5
    blo @L_0206e940
    cmp r5, #6
    bhi @L_0206e940
    cmp r9, #0
    mov r1, #0
    ble @L_0206ea1c
    sub r2, r5, #4
@L_0206e918:
    ldr r0, [r10, r1, lsl #2]
    ldrb r0, [r0, #0x52]
    cmp r2, r0
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    add r1, r1, #1
    cmp r1, r9
    blt @L_0206e918
    b @L_0206ea1c
@L_0206e940:
    cmp r5, #1
    blo @L_0206e984
    cmp r5, #4
    bhi @L_0206e984
    cmp r9, #0
    mov r1, #0
    ble @L_0206ea1c
@L_0206e95c:
    ldr r0, [r10, r1, lsl #2]
    ldrb r0, [r0, #0x5a]
    cmp r5, r0
    addne sp, sp, #0x10
    movne r0, #0
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    add r1, r1, #1
    cmp r1, r9
    blt @L_0206e95c
    b @L_0206ea1c
@L_0206e984:
    cmp r5, #9
    blo @L_0206ea1c
    cmp r5, #0xa
    bhi @L_0206ea1c
    cmp r9, #0
    mov r6, #0
    ble @L_0206ea1c
    ldr r4, =data_020e88a0
@L_0206e9a4:
    mov r7, r11
@L_0206e9a8:
    ldr r0, [r10, r6, lsl #2]
    add r0, r0, r7, lsl #1
    ldrh r1, [r0, #0x98]
    cmp r1, #0
    beq @L_0206ea04
    mov r0, r4
    bl _ZN11MatchEngine13func_020739ccEi
    cmp r0, #0
    beq @L_0206ea04
    cmp r5, #9
    bne @L_0206e9ec
    ldrb r0, [r0]
    cmp r0, #7
    bne @L_0206ea04
    add sp, sp, #0x10
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0206e9ec:
    cmp r5, #0xa
    ldreqb r0, [r0]
    cmpeq r0, #8
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0206ea04:
    add r7, r7, #1
    cmp r7, #6
    blt @L_0206e9a8
    add r6, r6, #1
    cmp r6, r9
    blt @L_0206e9a4
@L_0206ea1c:
    mov r0, #1
    add sp, sp, #0x10
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

void MatchEngine::func_0206ea30(int i, u16 value)
{
    ((u16 *)((u8 *)this + 0x11886))[i] = value;
}

u16 MatchEngine::func_0206ea40(int i)
{
    return ((u16 *)((u8 *)this + 0x11886))[i];
}

void MatchEngine::func_0206ea50(u16 value)
{
    (*(u16 *)((u8 *)this + 0x1188A)) = value;
}

u16 MatchEngine::func_0206ea5c()
{
    return (*(u16 *)((u8 *)this + 0x1188A));
}

// (the group of a name's first letter as on a phone's keys: a-c 0, d-f 1, ..., w-z 7; -1 if it
// does not start with a letter)
int MatchEngine::func_0206ea68(const char *name)
{
    int c;
    u16 letter;

    if (name == NULL || STD_GetStringLength(name) < 2) {
        return -1;
    }
    c = name[0];
    if (c >= 0 && c < 0x80) {
        c = data_020a43f8[c];
    }
    letter = c;
    if (letter < 'a' || letter > 'z') {
        return -1;
    }
    if (letter <= 'c') {
        return 0;
    }
    if (letter <= 'f') {
        return 1;
    }
    if (letter <= 'i') {
        return 2;
    }
    if (letter <= 'l') {
        return 3;
    }
    if (letter <= 'o') {
        return 4;
    }
    if (letter <= 's') {
        return 5;
    }
    if (letter <= 'v') {
        return 6;
    }
    if (letter <= 'z') {
        return 7;
    }
    OS_Terminate();
    return -1;
}

// fills unk_6b0 from the match's state: unk_bcc's 0x40 entries, the teams' data and the first
// 16 players of team 1 (id and position)
#pragma push
#pragma optimization_level 2
void MatchEngine::func_0206eb34()
{
    UnkRecord_0206eb34 *rec = &unk_6b0;
    MI_CpuFill8(rec, 0, sizeof(UnkRecord_0206eb34));
    if (unk_bcc != NULL) {
        MI_CpuCopy8(unk_bcc, rec->unk_0, 0x400);
    }
    func_0209e174(unk_117c0, rec->unk_420, rec->unk_460, rec->unk_462, rec->unk_466);
    MI_CpuCopy8(unk_15c, rec->unk_400, 0x20);
    MI_CpuCopy8(unk_c08, rec->unk_428, 8);
    MI_CpuCopy8(unk_c10, rec->unk_430, 8);
    MI_CpuCopy8(unk_c18, rec->unk_438, 8);
    MI_CpuCopy8(unk_118be, rec->unk_448, 0xC);
    MI_CpuCopy8(unk_118ca, rec->unk_454, 0xC);
    rec->unk_440 = unk_bac;
    rec->unk_444 = unk_118f8;
    rec->unk_464 = gGameState.unk_07c[0xA];
    rec->unk_465 = gGameState.unk_07c[0xB];
    int n = 0;
    for (int i = 0; i < 0x84; i++) {
        MatchPlayer *player = func_ov015_02130ae8(i);
        if (player != NULL && func_02080b90(player) == 1) {
            rec->unk_468[n].id = player->unk_42;
            rec->unk_468[n].x = player->unk_94;
            rec->unk_468[n].y = player->unk_96;
            if (++n == 16) {
                return;
            }
        }
    }
}
#pragma pop

// puts back what func_0206eb34 saved in unk_6b0
#pragma push
#pragma optimization_level 2
#pragma opt_common_subs off     // (it computes each entry's address again after a call)
void MatchEngine::func_0206ecbc()
{
    UnkRecord_0206eb34 *rec = &unk_6b0;
    if (unk_bcc != NULL) {
        MI_CpuCopy8(rec->unk_0, unk_bcc, 0x400);
    }
    func_0209e1c8(unk_117c0, rec->unk_420, rec->unk_460, rec->unk_462, rec->unk_466);
    MI_CpuCopy8(rec->unk_400, unk_15c, 0x20);
    MI_CpuCopy8(rec->unk_428, unk_c08, 8);
    MI_CpuCopy8(rec->unk_430, unk_c10, 8);
    MI_CpuCopy8(rec->unk_438, unk_c18, 8);
    MI_CpuCopy8(rec->unk_448, unk_118be, 0xC);
    MI_CpuCopy8(rec->unk_454, unk_118ca, 0xC);
    unk_bac = rec->unk_440;
    unk_118f8 = rec->unk_444;
    gGameState.unk_07c[0xA] = rec->unk_464;
    gGameState.unk_07c[0xB] = rec->unk_465;
    func_0206b3fc();
    for (int i = 0; i < 16; i++) {
        MatchPlayer *player = func_ov015_02130b14(rec->unk_468[i].id, 0);
        if (player != NULL) {
            func_02080b00(player, rec->unk_468[i].x);
            func_02080b1c(player, rec->unk_468[i].y);
        }
    }
}
#pragma pop

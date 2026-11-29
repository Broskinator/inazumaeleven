#include "match/MatchEngine.hpp"
#include "game/UnkDeque_0207076c.hpp"
#include "nitro/math.h"
#include "nitro/mi.h"
extern "C" int func_0208051c(u8 *entry, u32 id);
extern "C" void func_02080b00(MatchPlayer *player, s16 a);
extern "C" void func_02080b1c(MatchPlayer *player, s16 a);
#include "data/EntryPool.hpp"
extern "C" int func_01ffee1c(MatchEngine *self, u8 a);
extern "C" int func_0208164c(int a, int level);
extern "C" void _ZN9EntryPool6RemoveEi(void);     // (for the asm functions)
#include "system/GameHeap.hpp"
extern "C" int func_ov015_021319b0(MatchPlayer *player);
extern "C" u16 func_0208076c(u8 *entry, u32 i);
extern "C" u16 func_02080328(u8 *entry, u32 i);
extern "C" int func_02080b90(MatchPlayer *player);
extern GameHeap gAllocator;
extern "C" void _ZN8GameHeap4FreeEPv(void);     // (for the asm functions)
extern "C" u8 func_ov015_02130e28(u16 angle);
#include "game/GameState.hpp"
#include "match/MatchBallPhysics.hpp"
#include "match/MatchFile.hpp"
#include "sound/SoundManager.hpp"
static inline void UnkDeque_PopFront(UnkDequeBuffer_0207076c *b)
{
    if (++b->unk_4 == b->unk_c) {
        b->unk_4 = 0;
    }
    --b->size;
}
static inline int MatchWithLevel(int value, int level)
{
    value &= ~0xF000;
    if (level != 0) {
        value |= 0x1000 << (level - 1);
    }
    return value;
}
static inline int MatchAbs(int x)
{
    return x < 0 ? -x : x;
}
extern "C" int Random_RandA(int a);
extern "C" u8 data_020ca78c[];
extern "C" u8 data_020cb6e0[];
extern "C" int func_020808c4(void *team, int i);
extern "C" MatchPlayer *func_ov015_02130b14(int index, int a);


extern "C" void func_0208e9d4(u8 *obj, int i, fx32 x, fx32 y, fx32 toX, fx32 toY, int kind);
extern "C" void func_0208f2d0(u8 *obj);
extern "C" void func_0208f300(u8 *obj, u8 value);
extern "C" s32 func_0208f310(u8 *data, int i, fx32 x, fx32 y, fx32 speed);
extern "C" s32 func_0208f6ac(u8 *data, fx32 x0, fx32 y0, fx32 x1, fx32 y1, fx32 x, fx32 y, fx32 *outX, fx32 *outY);
extern "C" void func_0208e9b8(u8 *obj, int i, BOOL value);
extern "C" void func_02087500(void *chars, int unit, int id, int a, u16 value, int b, u8 c);
extern "C" void func_020877e0(void);     // (for the asm functions)
extern "C" void func_020878ac(void *chars, int id, u16 value, int a, u8 b);
extern "C" void func_020879e4(void *chars, int a);
extern "C" void func_02086164(void *logic, int handle, int a);
extern "C" void func_0208620c(void);     // (for the asm functions)
extern "C" void *func_020864f4(void *logic);
extern "C" VecFx32 func_020864fc(void *logic, int index);
extern "C" void func_02087464(void);     // (for the asm functions)
extern "C" int func_02085228(void *list, int handle);
extern "C" int func_020859c0(void *logic, int id, int a, u16 value, u8 b); // (puts a unit on the map: a handle, or -1)
extern "C" void func_02085b4c(void);     // (for the asm functions)
extern "C" u8 *func_02085ba4(void *logic, int handle);
extern "C" void func_02085bb4(void);     // (for the asm functions)
extern "C" void func_02085be8(void);     // (for the asm functions)
extern "C" int func_02085bfc(void *logic, int handle);
extern "C" void func_02085d88(void);     // (for the asm functions)
extern "C" BOOL func_02085e30(void *logic, int handle, u16 angle);
extern "C" VecFx32 func_02085ec0(void *logic, int handle, fx32 x, fx32 y, fx32 z, BOOL a, BOOL b, BOOL c);
extern "C" int func_02083e34(MatchPlayer *player);
extern "C" u8 func_02083e44(int a);     // (the other side)
extern "C" u8 func_020841c8(int i);
extern "C" void func_020841d8(MatchPoint *point);
extern "C" BOOL func_02084788(MatchPoint *point);
extern "C" BOOL func_020847ec(int value);
extern "C" BOOL func_02084870(MatchPlayer *player);
extern "C" void func_02084cf0(void);     // (for the asm functions)
extern "C" void func_02084e08(u8 *unit, int a);
extern "C" void func_02081f7c(MatchEngine *engine, int index, int a);
extern "C" int func_02082150(MatchEngine *engine, int id, int a);
extern "C" BOOL func_020823a0(MatchEngine *self, u16 id, int a);
extern "C" u16 func_02082604(void *arg0, u16 arg1);
extern "C" BOOL func_02082c8c(void *a, int b);
extern "C" void func_02081b24(u8 *data, int i, int delta);
extern "C" void func_02081b44(u8 *data);
extern "C" s32 func_02081b70(u8 *arg0, u8 *arg1);
extern "C" int func_020802a0(MatchPlayer *player);
extern "C" u8 func_020802ac(MatchPlayer *player);
extern "C" void func_020802b8(u8 *entry);
extern "C" void func_020802cc(u8 *entry, int i, u32 id);
extern "C" u16 func_0208033c(u8 *entry, int i);
extern "C" BOOL func_02080368(u8 *team, int id);
extern "C" s32 func_0208039c(u8 *list, s32 id);
extern "C" int func_02080564(u8 *entry, u32 id);
extern "C" void func_02080730(u8 *entry, int i, u16 id, int a);
extern "C" u16 func_02080780(u8 *entry, u32 i);
extern "C" u16 func_020807ac(u8 *entry);
extern "C" u16 func_020807b4(u8 *entry);
extern "C" s32 func_020807d0(u8 *entry, s32 id);
extern "C" BOOL func_02080804(MatchPlayer *player);
extern "C" void func_02080830(void *player, int i, u16 a, u16 b);
extern "C" u16 func_0208084c(MatchPlayer *player, int slot, int k);   // (the k-th partner set for a move)
extern "C" BOOL func_020808e8(MatchPlayer *player, u16 id);
extern "C" BOOL func_02080964(MatchPlayer *player, int slot, u16 id, int a);
extern "C" void func_020809e8(MatchPlayer *player, int slot);
extern "C" BOOL func_02080a38(MatchPlayer *player, int id);
extern "C" BOOL func_02080a80(void *team, int i);
extern "C" BOOL func_02080abc(MatchPlayer *player);
extern "C" BOOL func_02080b38(MatchPlayer *player);
extern "C" u16 func_02080b74(MatchPlayer *player);
extern "C" void func_02080c64(MatchPlayer *player, int team);
extern "C" u8 func_02080c6c(MatchPlayer *player);
extern "C" int func_02080cb8(MatchPlayer *player);
extern "C" BOOL func_02080cd0(MatchPlayer *player);
extern "C" int func_020812f4(MatchPlayer *player);
extern "C" int func_020812fc(MatchPlayer *player);
extern "C" int func_02081304(MatchPlayer *player);
extern "C" s32 func_0208130c(MatchPlayer *player, s32 a);
extern "C" int func_02081390(MatchPlayer *player, int value);
extern "C" void func_02081398(MatchPlayer *player, int value);
extern "C" int func_020813a0(MatchPlayer *player, int value);
extern "C" s32 func_02081438(MatchPlayer *player);
extern "C" s32 func_02081484(MatchPlayer *player);
extern "C" s32 func_020814d0(MatchPlayer *player);
extern "C" int func_0208151c(MatchPlayer *player);
extern "C" s32 func_02081568(MatchPlayer *player);
extern "C" s32 func_020815b4(MatchPlayer *player);
extern "C" s32 func_02081600(MatchPlayer *player);
extern "C" u8 func_02081678(u8 *table, int level);
extern "C" void _ZN11MatchEngine13func_02080288EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020632b4EP11MatchPlayerS1_Pl(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020640b4EP11MatchPlayerP10MatchPointPiS4_(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206707cEii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ace8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206befcEP10MatchPointS1_(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bf2cEP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206e76cEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020728e0Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020732b0EP11MatchPlayeriPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020738e4EPvi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207620cEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02076424EPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02076460EPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078aacEiPtihi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207aeacEim(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207b160Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207bee8Eiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207c65cEmiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207e6dcEP11MatchPlayerll(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207ef0cEP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207efd8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f07cEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f38cEP11MatchPlayerhi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f3ccEP11MatchPlayerm(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f3e0EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f42cEP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f4bcEP12MatchIdScoreih(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f634EPtiih(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f730Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207f7ccEP11MatchPlayerii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207ff44Eiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine11GetTeamInfoEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206e3d4Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02072fe8EP11MatchPlayerii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020747a0Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020747b4Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020768fcEm(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02076f04Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077e78EPhPv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078450EPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207a78cEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207a820Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207a854EtPa(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207d378EPhi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207d394EPhi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207d3f8EPti(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207d468EPhi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207d494EPhi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207d500EP11MatchPlayeri(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207d538EP11MatchPlayeris(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207d568EP11MatchPlayeri(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207d60cEP11MatchPlayerii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207d6bcEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207d728EP11MatchPlayerii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207da34EP11MatchPlayeri(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207dac0EP11MatchPlayeri(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207dbf4EPhPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207dc10EPhi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207de24EP11MatchPlayeriiPaPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207dec0EP11MatchPlayerPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207e19cEP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207e334EP11MatchPlayeriPii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207e6dcEP11MatchPlayerll(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020685a8Eiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine11GetTeamInfoEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206dedcEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206deecEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206df08Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206e018Eiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206e100Eiiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f70cEt(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f9e0Em(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078aacEiPtihi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078d84EiPtih(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207bdf8Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207bee8Eiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207c178Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207c3d8Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207c478EP11MatchPlayeriii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207c65cEmiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207c720EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207c7f4EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207c8e0Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207cbd8Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207d214Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207d378EPhi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206dfa4Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f98cEt(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077a80Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207a5c0EiPv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207a990Eiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207aa94Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207add4Eim(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207aeacEim(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207af84Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207b160Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207b28cEiiih(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207b708EmP11MatchPlayeriii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207b780EitihPti(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207bdf8Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207bee8Eiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine11GetTeamInfoEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206deecEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f430Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f4acEiPa(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207a534Em(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207a854EtPa(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207add4Eim(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207ae40Eim(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02063550EP11MatchPlayertihi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02068548Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02069344Eiiiihi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020787e8EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078aacEiPtihi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078d84EiPtih(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078f14EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078fa4EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207903cEP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020790e8EP15MatchPlayerBodyt(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02079114EP15MatchPlayerBodyll(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207918cEP11MatchPlayerll(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020791ccEii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207922cEP11MatchPlayerll(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02079d2cEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02079e90Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02079f40Eiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02079f98EP11MatchPlayeriS1_(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207a350EP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine11GetTeamInfoEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bfa8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206e1c4Ei(void);     // (for the asm functions)
extern "C" void func_020764f8(u8 *rec, int value);
extern "C" void func_02076530(u8 *rec, int value);
extern "C" void func_02076568(u8 *rec, int value);
extern "C" void func_020765a0(u8 *rec, int value);
extern "C" void _ZN11MatchEngine13func_020765d4Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020767a4Em(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020768fcEm(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02076ba0Emii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077064Emi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077148EPhPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020771d4EmPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077224EP11MatchPlayermPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077448EP11MatchPlayermi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207765cEP11MatchPlayermiPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020776f8EP11MatchPlayermPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020777e4EP11MatchPlayermmh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077830Eimmh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077b00EP11MatchPlayermi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077d18EPvi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077da8EPvi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077e58EPhm(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077e78EPhPv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077eb8EPhPv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02077f20EPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020782f0Emi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078394Em(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078428EPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078434EPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078450EPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078474EPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020784b8Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078520EiPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02078560EiPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02063550EP11MatchPlayertihi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine11GetTeamInfoEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a970Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ace8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bfa8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bff4Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020739ccEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02075f7cEP11MatchPlayerP18UnkRecord_02076168(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020760e4Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02076168Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207620cEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02076268Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020762c0Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207635cEPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02076370EPhi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207649cEPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020764b4EPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020765d4Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020766e8Em(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020767a4Em(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020767bcEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020768fcEm(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02076ba0Emii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02076ddcEii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02076f04Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02076f34Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02069344Eiiiihi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02069394Eiiiihi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ace8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b4ccEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bfa8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bfecEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bff4Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206de34Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020725acEP11MatchPlayeriiiPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020732b0EP11MatchPlayeriPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020733d4EP11MatchPlayeriiiihPih(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020739ccEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02073fa0EP11MatchPlayeriS1_S1_(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02074210EP11MatchPlayeriiiPii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207436cEP11MatchPlayeriiib(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0207455cEiim(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02074584Eiim(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020745acEiim(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020745d4Eiim(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020745e4EP11MatchPlayeriiih(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02074700EP11MatchPlayeriih(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02074728EP11MatchPlayeriih(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02074750EP11MatchPlayeriih(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02074778EP11MatchPlayeriih(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020747a0Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020749c8EPsii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02074a18EPsP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02074aacEPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02074abcEPh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020751b8EPhP11MatchPlayerS2_S0_S0_(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020665a4EP10MatchPointiPlS2_mP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a8d8Eiii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206a93cEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f500Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f9e0Em(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020728e0Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02072914EP11MatchPlayeriPhi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02072a5cEP11MatchPlayerS1_Ph(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02072bb8EP11MatchPlayerii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020730dcEP11MatchPlayeriih(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020731c4EP11MatchPlayerPhi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020732b0EP11MatchPlayeriPi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020733d4EP11MatchPlayeriiiihPih(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020738e4EPvi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020739a8Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020739ccEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02073a20EPviPt(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02073a9cEP11MatchPlayeriPti(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02073e3cEP11MatchPlayeriS1_h(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02070854Em(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02070e34EPKc(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02070e44Ev(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02070f6cEv(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_020710f0Ev(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_020711fcEv(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02071214Ev(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_020717acEv(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02071978Ev(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02071b00Ev(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02071c68Ev(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02071d38Em(void);     // (for the asm functions)
extern "C" void _ZN23UnkDequeBuffer_0207076c13func_02071df8Ev(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02071e2cEv(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02071ea8Ev(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02071fb0Ev(void);     // (for the asm functions)
extern "C" void _ZN23UnkDequeBuffer_0207076c13func_020720b0Ev(void);     // (for the asm functions)
extern "C" void _ZN25UnkDequeIterator_0207076c13func_020720e4Ei(void);     // (for the asm functions)
extern "C" void _ZNK25UnkDequeIterator_0207076c13func_02072128ERKS_(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_0207219cEv(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02072230Ev(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_020723a8Ev(void);     // (for the asm functions)
extern "C" void _ZN17UnkDeque_0207076c13func_02072478Ev(void);     // (for the asm functions)
extern "C" void _ZN25UnkDequeIterator_0207076c13func_020724f4Ei(void);     // (for the asm functions)
extern "C" void _ZNK25UnkDequeIterator_0207076c13func_02072538ERKS_(void);     // (for the asm functions)
extern "C" UnkSlot_020621b4 *func_ov015_02143750(MatchEngine *self, int id);
extern "C" char data_020af210[];
extern "C" UnkPair_020621b4 *func_ov015_02143664(MatchEngine *self);
extern "C" u8 *data_020c4824;
extern "C" MatchArea data_020c4de0;     // (the field)
extern "C" UnkData_020c4ee0 data_020c4ee0;
extern "C" fx32 data_020c4eec[][4];    // (per side: x0, y0, x1, y1)
extern "C" char data_020c4ef4[];
extern "C" char data_020c6cac[];
extern "C" char data_020c6cad[];
extern "C" char data_020c6cae[];
extern "C" char data_020c6caf[];
extern "C" char data_020c6cb0[];
extern "C" void _ZN11FileManager4LoadEPKcPPvP8GameHeapiiiih(void);
extern "C" void _ZN9EntryPool3GetEi(void);
extern "C" fx32 func_01fff13c(MatchEngine *self, fx32 x, fx32 y, fx32 lineX, fx32 lineY);
extern "C" fx32 FX_Sqrt(fx32 x);
extern "C" void _s32_div_f(void);
extern "C" u32 Random_RandB(u32 max);
extern "C" int func_ov015_02131970(MatchPlayer *player);
extern "C" fx32 func_ov015_02142824(MatchEngine *self, MatchPlayer *player);
// (0x28 bytes: func_ov015_021436c0 gives the current one)
struct UnkState_021436c0 {
    u8 unk_0[0x1D];
    s8 unk_1d;          // (the player who cuts the pass, -1 none)
    s16 unk_1e;         // (with which of his moves)
    u8 unk_20[3];
    s8 unk_23;          // (the passer)
    s16 unk_24;         // (where, in units)
    s16 unk_26;
};
extern "C" UnkState_021436c0 *func_ov015_021436c0(MatchEngine *engine);

extern "C" void _ZN11MatchEngine13func_0206ad68Eii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020704b0Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020705b4Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_02070760Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206707cEii(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine11GetTeamInfoEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206ace8Ev(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b2c8Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b4a8Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206b4ccEi(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bf2cEP11MatchPlayer(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bfa0Eh(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bfb4Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206bff4Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206dedcEv(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f4acEiPa(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f500Ei(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206f8c8Em(void);     // (for the asm functions)
extern "C" void _ZN11MatchEngine13func_0206fed0EP11MatchPlayerllll(void);     // (for the asm functions)
void MatchEngine::func_0206f028(s32 value)
{
    unk_118fc = value;
}

void MatchEngine::func_0206f034()
{
    unk_118fc = (unk_118fc + 1) & 0x7FFFFFFF;
}

u32 MatchEngine::func_0206f04c()
{
    return unk_118fc;
}

u8 MatchEngine::func_0206f058()
{
    return unk_118f4;
}

void MatchEngine::func_0206f064()
{
    if (++unk_bb3 == 1) {
        unk_bb2 = 1;
        unk_bb3 = 0;
    }
}

void MatchEngine::func_0206f08c()
{
    unk_bb2 = 0;
    unk_bb3 = 0;
}
extern "C" char g3DFieldSprite[];
extern "C" u8 data_020cb288[15][0x70];
extern "C" s32 func_ov015_0213a75c(s32 sprite, u8 *player, u8 a, s32 frame, u8 b);
extern "C" void func_ov015_0213b1f0(void *sprite);
extern "C" char data_020aeb84[];
extern "C" char data_020aeb88[];
extern "C" char data_020aeb8c[];
extern "C" char data_020aed90[];
extern "C" char data_020af230[];
extern "C" char data_020af248[];
extern "C" char data_020fc6f8[];
extern "C" char data_020fc6fc[];
extern "C" char data_020fc700[];
extern "C" void _ZdlPv(void);
extern "C" void _Znwm(void);
extern "C" void abort(void);
extern "C" void memmove(void);
extern "C" int func_0201a508(const char *format, ...);    // (printf)
extern "C" void _u32_div_f(void);
// (the formation positions in an order that keeps neighbours close: func_02072bb8)
struct UnkOrder_02072bb8 {
    s32 pos[8];
};
extern "C" UnkOrder_02072bb8 data_020a71d0;
extern "C" char data_020af274[];
extern "C" BOOL func_ov015_021318a4(MatchPlayer *a, MatchPlayer *b);
#include "msl/string.h"
extern "C" u8 data_020c4808[];
extern "C" char data_020fa076[];
extern "C" int data_020fc704;     // (the duel's result: func_02075428)
extern "C" fx32 func_01fff198(MatchEngine *engine, fx32 x0, fx32 y0, fx32 x1, fx32 y1);
extern "C" BOOL func_ov015_021317c8(void);
extern "C" int func_ov015_02131948(int team);
extern "C" int func_ov015_02131994(int index);
extern "C" void func_ov087_0217e70c(MatchEngine *engine);
extern "C" u32 func_ov087_0217e9e8(MatchEngine *self, MatchPlayer *player, int n);
extern "C" char data_020af2c0[];
extern "C" char gWirelessUtil[];
extern "C" void _ZN12SoundManager9PlaySoundEi(void);
extern "C" int func_01ff8ca4(MatchEngine *self, int team, int a, int b, int c, int d);
extern "C" void func_01ff9490(MatchEngine *self, MatchPlayer *player, int a);
extern "C" u16 FX_Atan2Idx(fx32 y, fx32 x);     // (the direction of (x, y))
extern "C" void _ffltu(void);
extern "C" void _ffix(void);
extern "C" void _fadd(void);
extern "C" void _fsub(void);
extern "C" void func_ov015_02131704(int a);
extern "C" BOOL func_ov015_02131854(int a, int b);
extern "C" BOOL func_ov015_02131910(int index);     // (the player has flag 0x20)
extern "C" int func_ov015_021319bc(void);
extern "C" BOOL func_ov015_02131bb4(int team);
extern "C" void func_ov015_02140958(MatchEngine *self, MatchBall *ball, MatchPlayer *player, fx32 speed, int angle, int elevation, int a, int b, int c, int d);
extern "C" fx32 func_ov015_02140e74(MatchEngine *self, MatchPlayer *player, int a);
extern "C" int func_ov087_0217a324(MatchEngine *self, int a, MatchPlayer *player);
extern "C" int func_ov087_0217a640(MatchEngine *self, int a, int b, int c, int d, int e);
extern "C" void func_ov087_0217b3c8(MatchEngine *self, MatchPlayer *player, MatchBall *ball, u8 a, int b);
extern "C" u8 data_020a71f0[][3];  // (kind, lowest and highest level: func_02077fa0, func_02078148)
extern "C" char data_020af2d8[];
extern "C" char data_020af2f4[];
extern "C" char data_020af310[];
extern "C" char data_020af32c[];
extern "C" void _ZN8GameHeap5AllocEiii(void);
extern "C" BOOL func_01ffed54(MatchEngine *self, MatchPlayer *player);
extern "C" void func_ov015_021313d4(MatchPoint *point);
extern "C" BOOL func_ov015_0213178c(void);
extern "C" int func_ov015_021319fc(int a);
extern "C" BOOL func_ov015_02134040(const char *name, void *file, int a, int size, int b);
extern "C" BOOL func_ov087_0217f69c(MatchEngine *self, int a, int b, u8 *data, int team, bool flag, MatchPoint *out);
extern "C" int func_ov087_02181680(MatchEngine *match, MatchPlayer *player);    // (the player's index, 0 to 21)
extern "C" u8 *func_ov087_021816dc(MatchEngine *self, MatchPlayer *player);
extern "C" int rand(void);
extern "C" s32 data_020a7248[];     // (the 16 positions)
extern "C" int data_020c4828;
extern "C" char data_020ca716[];
extern "C" void _ZN9EntryPool12FindFreeSlotEii(void);
extern "C" void _ZN9EntryPool4MoveEii(void);
extern "C" void _ZN9EntryPool4SwapEii(void);
extern "C" void _ZN9EntryPool9DuplicateEii(void);
extern "C" int func_01ffe354(MatchEngine *engine, int a);
extern "C" BOOL func_01ffed20(MatchEngine *engine, MatchPlayer *player, fx32 y);
extern "C" fx32 func_01fff15c(MatchEngine *self, MatchPlayerBody *body, MatchPoint *point);
extern "C" u16 func_0209bf8c(void *obj);     // (obj: gWirelessUtil)
extern "C" MatchPlayer *func_ov015_02130b94(int id);
extern "C" u16 func_ov015_02130e40(u8 dir);
extern "C" BOOL func_ov015_02131a5c(MatchPlayer *player);
extern "C" BOOL func_ov087_0217ea64(MatchEngine *match);
extern "C" char data_020af360[];     // (the players' data file)
extern "C" const char data_020af37c[];
extern "C" char data_020af398[];
extern "C" void *g2DGChar;
extern "C" void *g2DAdventureLogic;
// (what func_0207b00c asks func_01ffe1a4 for)
struct UnkRequest_0207b00c {
    u16 id;
    u8 unk_2;
    u8 unk_3;
    u8 unk_4[4];        // (not set by func_0207b00c)
};
extern "C" int func_01ffe1a4(MatchEngine *engine, int id, int slot, int team, UnkRequest_0207b00c *req, int a, int b, int c);
extern "C" int func_01ffe1e4(MatchEngine *self, int a);
extern "C" int func_01ffe22c(MatchEngine *engine);
extern "C" int func_01ffe3e4(MatchEngine *engine);
extern "C" char data_020a722c[];
#include "game/SceneManager.hpp"
// the different ids of what the player can choose in mode/kind (the ones func_0207436c tries,
// two of func_0207455c, func_02074584, func_020745ac or func_020745d4 first, none of those in
// mode 2): their count, in ids (8)
static inline BOOL Info_HasFlag(UnkPair_020621b4 *info, u8 mask)
{
    return (info->unk_e[1] & mask) ? TRUE : FALSE;
}

// (swaps a and b through tmp, flushing each from the cache after its copy)
#define MATCH_SWAP_FLUSH(a, b, tmp)                 \
    MI_CpuCopy8(a, tmp, sizeof(tmp));               \
    DC_FlushRange(tmp, sizeof(tmp));                \
    MI_CpuCopy8(b, a, sizeof(tmp));                 \
    DC_FlushRange(a, sizeof(tmp));                  \
    MI_CpuCopy8(tmp, b, sizeof(tmp));               \
    DC_FlushRange(b, sizeof(tmp))

// the slots of a duel's players still free get kind (a, b): (3, 4) on both sides when each has
// two or more free, one of them each (at random) when one side has just one, then (5, 6)
static inline void Duel_FillSlots(UnkRecord_02076168 *rec, u8 a, u8 b)
{
    int i;

    for (i = 0; i < 3; i++) {
        if (i < rec->unk_10 && rec->unk_a[i] == 0) {
            rec->unk_a[i] = a;
        }
        if (i < rec->unk_11 && rec->unk_d[i] == 0) {
            rec->unk_d[i] = b;
        }
    }
}

// (a duel record without flag 8)
static inline BOOL Duel_IsOpen(UnkRecord_02076168 *rec)
{
    return (rec->unk_12 & 8) ? FALSE : TRUE;
}

// A player's record in unitstat.dat (docs/ie1_recomp.md)
struct UnkUnitStat_0207e334 {
    u8 unk_0[0x2C];             // (FP, TP and the 7 stats: at level 1, at 99, the curve)
    struct {
        u16 move;
        u8 level;
        u8 unk_3;
    } moves[4];                 // 0x2C: what it learns, and at which level
    u16 cap;                    // 0x3C: of the 7 stats' sum
    u8 unk_3e[0x50 - 0x3E];
};

// (kinds 1, 3, 5 and 7)
static inline BOOL Move_IsOddKind(u8 *move)
{
    u8 kind = move[0];
    BOOL odd = (kind == 1 || kind == 3 || kind == 5 || kind == 7);

    return odd;
}

// (kinds 5 to 8)
static inline BOOL Move_IsKind5To8(u8 *move)
{
    u8 kind = move[0];
    BOOL ok = (kind == 5 || kind == 6 || kind == 7 || kind == 8);

    return ok;
}


// (bit 3 of the record's unk_12 clear: func_02074f90)
static inline BOOL UnkRecord_02076168_IsOpen(UnkRecord_02076168 *record)
{
    return (record->unk_12 & 8) ? FALSE : TRUE;
}

static inline BOOL MatchPlayerBody_HasFlag16(MatchPlayerBody *body, u16 flag)
{
    return (body->unk_16 & flag) ? TRUE : FALSE;
}

static inline BOOL Move_HasFlag(u8 *move, u8 flag)
{
    return (move[0xF] & flag) ? TRUE : FALSE;
}

static inline BOOL Move_IsKind7Flag1(u8 *move)
{
    return move[0] == 7 && (move[0xF] & 1) ? TRUE : FALSE;
}

// the kinds func_0207c7f4 compares (data_020a722c)
struct UnkKinds_0207c7f4 {
    s32 kinds[7];
};

static inline void MatchPlayerState_SetBit_88(MatchPlayerState *state, int bit, BOOL set)
{
    state->unk_88 &= 0xFF - bit;
    if (set) {
        state->unk_88 |= (u8)bit;
    }
}

static inline BOOL UnkEntry_020739cc_HasFlag(u8 *entry, u8 flag)
{
    return (entry[0xF] & flag) ? TRUE : FALSE;
}

extern SceneStartInfo data_020c4ab4;
extern "C" void _Z22EntryPool_CompactFrontv(void);
extern "C" void _ZN10MatchRules13func_0206f014Ev(void);
extern "C" void func_01ffbc80(MatchEngine *self, MatchPlayer *player);
extern "C" void func_01ffbcc8(MatchEngine *self, MatchPlayer *player);
extern "C" BOOL func_ov015_02130ce0(int team, int a, int b, int c);
extern "C" void func_ov087_0218099c(MatchEngine *self, int team, int a, int b);
extern "C" BOOL func_ov087_02181cbc(MatchEngine *self, int team);
extern "C" char data_020c4ebc[];
extern "C" const char data_020af3b4[];
extern "C" char data_020cabe0[];
extern "C" int STD_CopyString(char *dst, const char *src);
extern "C" int STD_GetStringLength(const char *str);
extern "C" void _ll_udiv(void);


BOOL MatchEngine::func_0206f09c(MatchPlayer *player)
{
    s8 stat;
    s8 teamStat;
    u8 *info;
    u8 pos;
    s8 bonus;
    int i;
    int end;
    s16 chance;

    if (player == NULL) {
        return FALSE;
    }
    stat = player->unk_c1[0];
    info = GetTeamInfo(func_ov015_021319b0(player));
    if (info == NULL) {
        return FALSE;
    }
    teamStat = (s8)info[0x36];
    pos = func_02078f14(player);
    i = func_ov015_02131970(player) * 11;
    end = i + 11;
    bonus = 0;
    for (; i < end; i++) {
        if (pos == (u8)data_020c6cac[i * 0x88]) {
            bonus = (s8)data_020c6cad[i * 0x88];
            break;
        }
    }
    chance = stat + teamStat + bonus;
    if (chance > 100) {
        chance = 100;
    }
    return (s8)Random_RandB(100) < (s8)chance;
}

BOOL MatchEngine::func_0206f178(MatchPlayer *player)
{
    s8 stat;
    s8 teamStat;
    u8 *info;
    u8 pos;
    s8 bonus;
    int i;
    int end;
    s16 chance;

    if (player == NULL) {
        return FALSE;
    }
    if (func_02078fa4(player) && func_0207903c(player)) {
        return TRUE;
    }
    stat = player->unk_c1[1];
    info = GetTeamInfo(func_ov015_021319b0(player));
    if (info == NULL) {
        return FALSE;
    }
    teamStat = (s8)info[0x37];
    pos = func_02078f14(player);
    i = func_ov015_02131970(player) * 11;
    end = i + 11;
    bonus = 0;
    for (; i < end; i++) {
        if (pos == (u8)data_020c6cac[i * 0x88]) {
            bonus = (s8)data_020c6cae[i * 0x88];
            break;
        }
    }
    chance = stat + teamStat + bonus;
    if (chance > 100) {
        chance = 100;
    }
    return (s8)Random_RandB(100) < (s8)chance;
}

BOOL MatchEngine::func_0206f278(MatchPlayer *player)
{
    s8 stat;
    s8 teamStat;
    u8 *info;
    u8 pos;
    s8 bonus;
    int i;
    int end;
    s16 chance;

    if (player == NULL) {
        return FALSE;
    }
    stat = player->unk_c1[2];
    info = GetTeamInfo(func_ov015_021319b0(player));
    if (info == NULL) {
        return FALSE;
    }
    teamStat = (s8)info[0x38];
    pos = func_02078f14(player);
    i = func_ov015_02131970(player) * 11;
    end = i + 11;
    bonus = 0;
    for (; i < end; i++) {
        if (pos == (u8)data_020c6cac[i * 0x88]) {
            bonus = (s8)data_020c6caf[i * 0x88];
            break;
        }
    }
    chance = stat + teamStat + bonus;
    if (chance > 100) {
        chance = 100;
    }
    return (s8)Random_RandB(100) < (s8)chance;
}

BOOL MatchEngine::func_0206f354(MatchPlayer *player)
{
    s8 stat;
    s8 teamStat;
    u8 *info;
    u8 pos;
    s8 bonus;
    int i;
    int end;
    s16 chance;

    if (player == NULL) {
        return FALSE;
    }
    stat = player->unk_c1[3];
    info = GetTeamInfo(func_ov015_021319b0(player));
    if (info == NULL) {
        return FALSE;
    }
    teamStat = (s8)info[0x39];
    pos = func_02078f14(player);
    i = func_ov015_02131970(player) * 11;
    end = i + 11;
    bonus = 0;
    for (; i < end; i++) {
        if (pos == (u8)data_020c6cac[i * 0x88]) {
            bonus = (s8)data_020c6cb0[i * 0x88];
            break;
        }
    }
    chance = stat + teamStat + bonus;
    if (chance > 100) {
        chance = 100;
    }
    return (s8)Random_RandB(100) < (s8)chance;
}

void MatchEngine::func_0206f430()
{
    s8 data[0x50];
    int i;
    MatchPlayer *player;

    if (unk_bdc == NULL || unk_bec == NULL) {
        return;
    }
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && func_0207a854(player->unk_64, data)) {
            func_0206f4ac((u16)i, data);
        }
    }
}

void MatchEngine::func_0206f4ac(int index, s8 *data)
{
    MatchPlayer *player = func_ov015_02130ae8(index);

    if (player == NULL || data == NULL) {
        return;
    }
    if (player->unk_c0 != 0) {
        return;
    }
    player->unk_c0 = 1;
    player->unk_c1[0] = data[0x3E];
    player->unk_c1[1] = data[0x40];
    player->unk_c1[2] = data[0x42];
    player->unk_c1[3] = data[0x44];
}

int MatchEngine::func_0206f500(int id)
{
    int i;

    for (i = 0; i < 0x84; i++) {
        PoolEntry *entry = gEntryPool.Get(i);
        if (entry != NULL && (u16)id == *(u16 *)(entry->data1 + 4)) {
            return i;
        }
    }
    return -1;
}

// adds percent % of the player's unk_96 (mode 0) or of its maximum (mode 1) to it, within 0 and the maximum
int MatchEngine::func_0206f550(int id, int percent, int mode)
{
    MatchPlayer *player;
    s16 value;
    s16 base;
    int index = func_0206f500(id);

    if (index < 0) {
        return -1;
    }
    player = func_ov015_02130ae8(index);
    if (player == NULL) {
        return -1;
    }
    value = player->unk_96;
    if (func_0206ace8()) {
        return value;
    }
    switch (mode) {
    case 0:
    default:
        base = value;
        break;
    case 1:
        base = player->unk_d2;
        break;
    }
    value = value + (s16)(base * percent / 100);
    if (value < 0) {
        value = 0;
    }
    if (value > player->unk_d2) {
        value = player->unk_d2;
    }
    func_02080b1c(player, value);
    return value;
}

// adds percent % of the player's unk_94 (mode 0) or of its maximum (mode 1) to it, within 0 and the maximum
int MatchEngine::func_0206f600(int id, int percent, int mode)
{
    MatchPlayer *player;
    s16 value;
    s16 base;
    int index = func_0206f500(id);

    if (index < 0) {
        return -1;
    }
    player = func_ov015_02130ae8(index);
    if (player == NULL) {
        return -1;
    }
    value = player->unk_94;
    if (func_0206ace8()) {
        return value;
    }
    switch (mode) {
    case 0:
    default:
        base = value;
        break;
    case 1:
        base = player->unk_d0;
        break;
    }
    value = value + (s16)(base * percent / 100);
    if (value < 0) {
        value = 0;
    }
    if (value > player->unk_d0) {
        value = player->unk_d0;
    }
    func_02080b00(player, value);
    return value;
}

void MatchEngine::func_0206f6b0(int a, BOOL b)
{
    if (b == FALSE) {
        func_0206bfb4(6);
    } else {
        func_0206bfb4(1);
    }
    func_0206bff4(15);
    if (a == 1) {
        func_0206bfa0(0);
    } else {
        func_0206bfa0(1);
    }
    unk_1189c[3] = 1;
}

u16 MatchEngine::func_0206f70c(u16 id)
{
    int i;

    for (i = 0; i < unk_c24; i++) {
        if (id == unk_be0[i][1]) {
            return unk_be0[i][0];
        }
    }
    return 0;
}

u16 MatchEngine::func_0206f750(u16 id)
{
    int i;

    for (i = 0; i < unk_c24; i++) {
        if (id == unk_be0[i][0]) {
            return unk_be0[i][1];
        }
        if (id == unk_be0[i][1]) {
            return unk_be0[i][0];
        }
    }
    return 0;
}

BOOL MatchEngine::func_0206f7a4()
{
    if (unk_be0 == NULL) {
        u32 size = MatchLoadFile(data_020af210, (void **)&unk_be0, 0, 0);

        if (size == 0) {
            return FALSE;
        }
        unk_c24 = size / 4;
    }
    return TRUE;
}

void MatchEngine::func_0206f824(u32 id, BOOL second)
{
    int i;
    u32 high;
    u32 key;
    u32 other;

    func_0206f8c8(id);
    high = id & ~0xFFF;
    for (i = 0; i < unk_c24; i++) {
        key = id & 0xFFF;
        if (key == unk_be0[i][0] || key == unk_be0[i][1]) {
            other = second ? high | unk_be0[i][1] : high | unk_be0[i][0];
            if (id != 0 && other != 0 && id != other) {
                func_020823a0(this, id, 0);
            }
            return;
        }
    }
}

// (finds id among the pairs of unk_be0 and tries the other of its pair: 0 or 1 for the one found
// in use)
BOOL MatchEngine::func_0206f8c8(u32 id)
{
    u32 a = 0;
    u32 b = 0;
    int i;
    u32 high = id & ~0xFFF;

    for (i = 0; i < unk_c24; i++) {
        if ((id & 0xFFF) == unk_be0[i][0]) {
            a = id;
            b = high | unk_be0[i][1];
            break;
        }
        if ((id & 0xFFF) == unk_be0[i][1]) {
            b = id;
            a = high | unk_be0[i][0];
            break;
        }
    }
    if (a != 0 && func_0206f500(a) >= 0) {
        return FALSE;
    }
    if (b != 0 && func_0206f500(b) >= 0) {
        return TRUE;
    }
    return FALSE;
}

u16 MatchEngine::func_0206f98c(u16 id)
{
    int i;

    for (i = 0; i < unk_c24; i++) {
        if (id == unk_be0[i][0]) {
            id = unk_be0[i][0];
            break;
        }
        if (id == unk_be0[i][1]) {
            id = unk_be0[i][0];
            break;
        }
    }
    return id;
}

u32 MatchEngine::func_0206f9e0(u32 id)
{
    u32 a = 0;
    u32 b = 0;
    int i;
    u32 high = id & ~0xFFF;
    MatchPlayer *player;

    for (i = 0; i < unk_c24; i++) {
        if ((id & 0xFFF) == unk_be0[i][0]) {
            a = id;
            b = high | unk_be0[i][1];
            break;
        }
        if ((id & 0xFFF) == unk_be0[i][1]) {
            b = id;
            a = high | unk_be0[i][0];
            break;
        }
    }
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL) {
            if (a == player->unk_42) {
                return a;
            }
            if (b == player->unk_42) {
                return b;
            }
        }
    }
    return id;
}

BOOL MatchEngine::func_0206faa0(int index)
{
    BOOL r = FALSE;

    if (func_02080cd0(func_ov015_02130b14((u16)index, 0))) {
        r = TRUE;
    }
    return r;
}

void MatchEngine::func_0206facc()
{
}

void MatchEngine::func_0206fad0(int index, int kind, int minutes)
{
    int id;
    MatchPlayer *player;
    int team;
    u8 *entry;

    id = func_0206f500(index);
    player = func_ov015_02130ae8(id);
    if (player == NULL) {
        return;
    }
    team = func_02080b90(player);
    entry = func_0206b2c8(team);
    *(u16 *)(entry + 4) = id;
    entry[6] = team;
    entry[7] = func_0206b4a8(team);
    if (kind == 0) {
        entry[8] = gGameState.unk_07c[2];
        *(s32 *)entry = *(s32 *)gGameState.unk_000;
    } else {
        switch (kind) {
        case 1:
            entry[8] = 1;
            break;
        case 2:
            entry[8] = 4;
            break;
        case 3:
            entry[8] = 7;
            break;
        case 4:
            entry[8] = 10;
            break;
        }
        *(s32 *)entry = minutes * 60;
        *(s32 *)entry *= 30;
    }
    entry[9] = func_020841c8(0);
    entry[10] = func_020841c8(1);
}

void MatchEngine::func_0206fbb4(int i)
{
    u8 *entry = func_0206b4cc(i);

    if (entry != NULL) {
        entry[0xB]++;
    }
}

// unk_11900 from how far the ball is from the middle of player's side's goal line, in bands of
// func_ov015_02142824's range: 0 when there is no player
// (nonmatching: 11 words: special = FALSE is set before the NULL test, and of the identical cases 1 and 2 the ROM keeps case 2's code (case 1 jumps to it))
#ifdef NONMATCHING
void MatchEngine::func_0206fbd0(MatchPlayer *player, u8 *action)
{
    int side;
    fx32 x;
    fx32 y;
    int dist;
    int range;
    int pct;
    int band;
    int value;
    BOOL special;

    if (player == NULL) {
        unk_11900 = 0;
        return;
    }
    side = func_02083e34(player);
    x = (data_020c4eec[side][0] + data_020c4eec[side][2]) / 2;
    y = func_0206707c(side, 0);
    dist = func_01fff13c(this, data_020c4920.pos.x, data_020c4920.pos.y, x, y) / FX32_ONE;
    range = func_ov015_02142824(this, player) / FX32_ONE;
    pct = dist * 100 / range;
    band = (dist - 1) / range;
    if (band < 0) {
        band = 0;
    }
    special = FALSE;
    if (action != NULL) {
        if (action[0] == 7 && (action[0xF] & 1)) {
            special = TRUE;
        }
    }
    if (!special) {
        switch (band) {
        case 0:
            value = (75 - pct) * 20 / 25;
            break;
        case 1:
            value = -pct * 20 / 100;
            break;
        case 2:
            value = -pct * 20 / 100;
            break;
        case 3:
            value = -80 - (pct - 300) * 20 / 100;
            break;
        default:
            value = 0;
            break;
        }
    } else {
        switch (band) {
        case 0:
            value = (75 - pct) * 20 / 25;
            break;
        case 1:
            value = -20 - (pct - 100) * 10 / 100;
            break;
        case 2:
            value = -20 - (pct - 100) * 10 / 100;
            break;
        case 3:
            value = -20 - (pct - 100) * 10 / 100;
            break;
        default:
            value = -50;
            break;
        }
    }
    unk_11900 = (s8)value;
}
#else
asm void MatchEngine::func_0206fbd0(MatchPlayer *player, u8 *action)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    movs r8, r1
    mov r5, r0
    ldr r6, =0x51eb851f
    ldreq r0, =0x11900
    moveq r1, #0
    mov r4, r2
    streqh r1, [r5, r0]
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
    mov r0, r8
    bl func_02083e34
    mov r1, r0
    ldr r2, =data_020c4eec
    ldr r0, =data_020c4ef4
    ldr r3, [r2, r1, lsl #4]
    ldr r2, [r0, r1, lsl #4]
    mov r7, #0
    add r2, r3, r2
    add r3, r2, r2, lsr #31
    mov r0, r5
    mov r2, r7
    mov r9, r3, asr #1
    bl _ZN11MatchEngine13func_0206707cEii
    str r0, [sp]
    ldr r2, =data_020c4920
    mov r3, r9
    mov r0, r5
    ldmia r2, {r1, r2}
    bl func_01fff13c
    mov r2, r0, asr #0xb
    add r0, r0, r2, lsr #20
    mov r1, r8
    mov r8, r0, asr #0xc
    mov r0, r5
    bl func_ov015_02142824
    mov r1, r0, asr #0xb
    add r0, r0, r1, lsr #20
    mov r9, r0, asr #0xc
    mov r0, #0x64
    mul r0, r8, r0
    mov r1, r9
    bl _s32_div_f
    mov r1, r9
    mov r9, r0
    sub r0, r8, #1
    bl _s32_div_f
    cmp r0, #0
    movlt r0, r7
    cmp r4, #0
    mov r1, #0x14
    beq @L_0206fcc0
    ldrb r2, [r4]
    mov r3, #0
    cmp r2, #7
    bne @L_0206fcb8
    ldrb r2, [r4, #0xf]
    tst r2, #1
    movne r3, #1
@L_0206fcb8:
    cmp r3, #0
    bne @L_0206fd34
@L_0206fcc0:
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b @L_0206fd2c
    b @L_0206fcdc
    b @L_0206fcf4
    b @L_0206fcf8
    b @L_0206fd10
@L_0206fcdc:
    rsb r0, r9, #0x4b
    mul r2, r0, r1
    smull r1, r0, r6, r2
    mov r1, r2, lsr #0x1f
    add r0, r1, r0, asr #3
    b @L_0206fd84
@L_0206fcf4:
    b @L_0206fcf8
@L_0206fcf8:
    rsb r0, r9, #0
    mul r2, r0, r1
    smull r1, r0, r6, r2
    mov r1, r2, lsr #0x1f
    add r0, r1, r0, asr #5
    b @L_0206fd84
@L_0206fd10:
    sub r0, r9, #0x12c
    mul r2, r0, r1
    smull r0, r3, r6, r2
    mov r0, r2, lsr #0x1f
    add r3, r0, r3, asr #5
    sub r0, r1, #0x64
    b @L_0206fd70
@L_0206fd2c:
    mov r0, #0
    b @L_0206fd84
@L_0206fd34:
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b @L_0206fd80
    b @L_0206fd50
    b @L_0206fd54
    b @L_0206fd78
    b @L_0206fd7c
@L_0206fd50:
    b @L_0206fcdc
@L_0206fd54:
    mov r0, #0xa
    sub r1, r9, #0x64
    mul r2, r1, r0
    smull r1, r3, r6, r2
    mov r1, r2, lsr #0x1f
    add r3, r1, r3, asr #5
    sub r0, r0, #0x1e
@L_0206fd70:
    sub r0, r0, r3
    b @L_0206fd84
@L_0206fd78:
    b @L_0206fd54
@L_0206fd7c:
    b @L_0206fd54
@L_0206fd80:
    mvn r0, #0x31
@L_0206fd84:
    mov r0, r0, lsl #0x18
    ldr r1, =0x11900
    mov r0, r0, asr #0x18
    strh r0, [r5, r1]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
#endif

s16 MatchEngine::func_0206fdac()
{
    return unk_11900;
}

BOOL MatchEngine::func_0206fdbc(int team, fx32 y)
{
    if (func_0206b4a8(team) == 0) {
        return (data_020c4ee0.unk_72 << 12) + data_020c4de0.unk_d8 > y;
    }
    return -(data_020c4ee0.unk_72 << 12) + data_020c4de0.unk_d8 < y;
}

BOOL MatchEngine::func_0206fe28(int team, fx32 y)
{
    if (func_0206b4a8(team) == 0) {
        return (data_020c4ee0.unk_74 << 12) + data_020c4de0.unk_d8 > y;
    }
    return -(data_020c4ee0.unk_74 << 12) + data_020c4de0.unk_d8 < y;
}

void MatchEngine::func_0206fe94(int delta)
{
    unk_11900 += (s16)delta;
    if (unk_11900 < -90) {
        unk_11900 = -90;
    }
}

void MatchEngine::func_0206fec0(s16 value)
{
    unk_11900 = value;
}

void MatchEngine::func_0206fed0(MatchPlayer *player, fx32 x, fx32 y, fx32 toX, fx32 toY)
{
    UnkPair_020621b4 *info;
    int team;

    func_0208e9d4(data_020c4824, 0, x, y, toX, toY, func_02081568(player));
    func_0208e9b8(data_020c4824, 0, FALSE);
    if (func_0206dedc()) {
        return;
    }
    info = func_ov015_02143664(this);
    team = func_ov015_02131970(player);
    if (func_020739cc(info->unk_8)[0] == 7) {
        return;
    }
    if (team == 0) {
        if (y < data_020c4de0.unk_d8) {
            return;
        }
        func_0208e9b8(data_020c4824, 0, TRUE);
    } else {
        if (y > data_020c4de0.unk_d8) {
            return;
        }
        func_0208e9b8(data_020c4824, 0, TRUE);
    }
}

// (looks for an opponent who can cut player's pass from (x, y) to (toX, toY) with a move (flag 2 or
// 4 and enough TP): the one who gets there first, within the pass (extended by half each way); the
// result goes to func_ov015_021436c0's record and that player is sent there (action 13))
// (nonmatching: 232 words: the rebuild keeps the best interceptor record (0x58: index, move
// slot, time, x, y) in registers and spill slots, where the ROM keeps it in memory, so the frame
// and the registers differ)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
BOOL MatchEngine::func_0206ffe0(MatchPlayer *player, fx32 x, fx32 y, fx32 toX, fx32 toY)
{
    struct {
        s16 index;
        s16 slot;
        s32 time;
        s16 x;
        s16 y;
    } best;
    MatchPoint hit1;
    MatchPoint hit2;
    UnkPair_020621b4 *info;
    int team;
    BOOL home;
    MatchPlayer *other;
    s32 reach;
    fx32 dx;
    fx32 dy;
    fx32 startX;
    fx32 startY;
    fx32 endX;
    fx32 endY;
    int idx;
    fx32 len;
    UnkState_021436c0 *state;
    int i;
    int k;
    int found;
    u8 *move;
    fx32 speed;
    s32 time;
    fx32 d;

    if (!func_02070760()) {
        return FALSE;
    }
    if (player == NULL) {
        return FALSE;
    }
    info = func_ov015_02143664(this);
    team = func_02080b90(player);
    home = team == 0;
    if (toX != (fx32)0x80000000 && toY != (fx32)0x80000000) {
        func_0206fed0(player, x, y, toX, toY);
    }
    other = func_ov015_02130ae8(info->unk_d);
    if (other == NULL) {
        reach = -1;
    } else {
        reach = func_0208f6ac(data_020c4824, x, y, toX, toY, other->body->pos.x, other->body->pos.y, &hit1.x, &hit1.y);
    }
    dx = toX - x;
    dy = toY - y;
    endY = toY + dy / 2;
    startY = y - dy / 2;
    endX = toX + dx / 2;
    startX = x - dx / 2;
    idx = 0;
    len = FX_Sqrt(FX_Mul(dx, dx) + FX_Mul(dy, dy));
    state = func_ov015_021436c0(this);
    best.index = -1;
    best.time = 0x7FFFFFFF;
    if (home) {
        idx = 11;
    }
    for (i = 0; i < 11; i++, idx++) {
        other = func_02079d2c(idx);
        if (other == NULL || team == func_02080b90(other)) {
            continue;
        }
        if (MatchPlayer_HasFlag(other, 0x80) && func_0207903c(other)) {
            continue;
        }
        if (func_02080b38(other) || !func_02080abc(other)) {
            continue;
        }
        found = -1;
        for (k = 0; k < 6; k++) {
            move = func_020739cc(other->unk_98[k]);
            if (move == NULL) {
                continue;
            }
            if (Move_HasFlag(move, 2) || Move_HasFlag(move, 4)) {
                if (other->unk_96 >= func_02074a18((s16 *)move, other)) {
                    found = (s8)other->unk_f4;
                }
                break;
            }
        }
        if (found == -1) {
            continue;
        }
        speed = func_02081438(other) / 5;
        if (speed > 20) {
            speed = 20;
        }
        speed = (speed + 12) << FX32_SHIFT;
        time = func_0208f310(data_020c4824, 0, other->body->pos.x, other->body->pos.y, speed);
        if (time < 0) {
            continue;
        }
        func_0208f6ac(data_020c4824, startX, startY, endX, endY, other->body->pos.x, other->body->pos.y, &hit2.x, &hit2.y);
        d = FX_Sqrt(FX_Mul(hit2.x - x, hit2.x - x) + FX_Mul(hit2.y - y, hit2.y - y));
        if ((reach >= 0 && d >= 0 && d < reach) || (reach < 0 && d < speed + len)) {
            if (best.time > time) {
                best.time = time;
                best.slot = k;
                best.index = other->unk_f4;
                best.x = hit2.x >> FX32_SHIFT;
                best.y = hit2.y >> FX32_SHIFT;
            }
        }
    }
    state->unk_1d = best.index;
    state->unk_23 = player->unk_f4;
    state->unk_1e = best.slot;
    state->unk_24 = best.x;
    state->unk_26 = best.y;
    if (state->unk_1d != -1) {
        if (func_02084870(func_ov015_02130ae8(state->unk_1d))) {
            func_0206bf2c(func_ov015_02130ae8(state->unk_1d));
        }
        func_020654cc(func_ov015_02130ae8(state->unk_1d), 13, -1, NULL, NULL, 0);
        func_ov015_02130ae8(state->unk_1d);
    }
    return state->unk_1d != -1;
}
#pragma pop
#else
asm BOOL MatchEngine::func_0206ffe0(MatchPlayer *player, fx32 x, fx32 y, fx32 toX, fx32 toY)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x64
    ldr r6, [sp, #0x88]
    ldr r5, [sp, #0x8c]
    mov r10, r0
    str r1, [sp, #0x14]
    str r2, [sp, #0x18]
    str r3, [sp, #0x1c]
    bl _ZN11MatchEngine13func_02070760Ev
    cmp r0, #0
    addeq sp, sp, #0x64
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [sp, #0x14]
    cmp r0, #0
    addeq sp, sp, #0x64
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    bl func_ov015_02143664
    mov r7, r0
    ldr r0, [sp, #0x14]
    bl func_02080b90
    mov r4, #1
    cmp r0, #0
    movne r4, #0
    cmp r6, #0x80000000
    str r0, [sp, #0x40]
    cmpne r5, #0x80000000
    beq @L_02070074
    ldr r1, [sp, #0x14]
    str r6, [sp]
    ldr r2, [sp, #0x18]
    ldr r3, [sp, #0x1c]
    mov r0, r10
    str r5, [sp, #4]
    bl _ZN11MatchEngine13func_0206fed0EP11MatchPlayerllll
@L_02070074:
    ldrsb r0, [r7, #0xd]
    bl func_ov015_02130ae8
    cmp r0, #0
    mvneq r11, #0
    beq @L_020700cc
    ldr r1, [r0, #0xe8]
    add r0, sp, #0x50
    ldr r3, [r1]
    ldr r2, [r1, #4]
    add r1, sp, #0x54
    str r5, [sp]
    str r3, [sp, #4]
    str r2, [sp, #8]
    str r0, [sp, #0xc]
    str r1, [sp, #0x10]
    ldr r0, =data_020c4824
    ldr r1, [sp, #0x18]
    ldr r0, [r0]
    ldr r2, [sp, #0x1c]
    mov r3, r6
    bl func_0208f6ac
    mov r11, r0
@L_020700cc:
    ldr r0, [sp, #0x18]
    sub r8, r6, r0
    ldr r0, [sp, #0x1c]
    smull r2, r1, r8, r8
    sub r9, r5, r0
    smull r0, r3, r9, r9
    adds r7, r0, #0x800
    add r0, r9, r9, lsr #31
    add r5, r5, r0, asr #1
    str r5, [sp, #0x24]
    ldr r5, [sp, #0x1c]
    add r8, r8, r8, lsr #31
    sub r0, r5, r0, asr #1
    add r6, r6, r8, asr #1
    str r0, [sp, #0x2c]
    adc r0, r3, #0
    mov r3, r7, lsr #0xc
    str r6, [sp, #0x28]
    ldr r6, [sp, #0x18]
    adds r2, r2, #0x800
    orr r3, r3, r0, lsl #20
    adc r0, r1, #0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #20
    sub r6, r6, r8, asr #1
    add r0, r1, r3
    mov r1, #0
    str r6, [sp, #0x30]
    str r1, [sp, #0x20]
    bl FX_Sqrt
    str r0, [sp, #0x34]
    mov r0, r10
    bl func_ov015_021436c0
    str r0, [sp, #0x38]
    ldr r0, [sp, #0x20]
    cmp r4, #0
    sub r0, r0, #1
    strh r0, [sp, #0x58]
    ldr r0, [sp, #0x20]
    sub r0, r0, #0x80000001
    str r0, [sp, #0x5c]
    movne r0, #0xb
    strne r0, [sp, #0x20]
    mov r0, #0
    str r0, [sp, #0x3c]
    b @L_020703d8
@L_02070184:
    ldr r1, [sp, #0x20]
    mov r0, r10
    bl _ZN11MatchEngine13func_02079d2cEi
    movs r9, r0
    beq @L_020703c0
    bl func_02080b90
    ldr r1, [sp, #0x40]
    cmp r1, r0
    beq @L_020703c0
    ldrh r0, [r9, #0xf0]
    tst r0, #0x80
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_020701d4
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0207903cEP11MatchPlayer
    cmp r0, #0
    bne @L_020703c0
@L_020701d4:
    mov r0, r9
    bl func_02080b38
    cmp r0, #0
    bne @L_020703c0
    mov r0, r9
    bl func_02080abc
    cmp r0, #0
    beq @L_020703c0
    mov r8, #0
    mvn r0, #0
    mov r7, #1
    str r0, [sp, #0x44]
    mov r6, r8
    mov r4, r8
    mov r5, r7
    b @L_02070284
@L_02070214:
    add r0, r9, r8, lsl #1
    ldrh r1, [r0, #0x98]
    mov r0, r10
    bl _ZN11MatchEngine13func_020739ccEi
    cmp r0, #0
    beq @L_02070280
    ldrb r1, [r0, #0xf]
    tst r1, #2
    movne r1, r7
    moveq r1, r6
    cmp r1, #0
    bne @L_0207025c
    ldrb r1, [r0, #0xf]
    tst r1, #4
    movne r1, r5
    moveq r1, r4
    cmp r1, #0
    beq @L_02070280
@L_0207025c:
    ldrsh r4, [r9, #0x96]
    mov r1, r9
    bl _ZN11MatchEngine13func_02074a18EPsP11MatchPlayer
    cmp r4, r0
    ldrgesh r0, [r9, #0xf4]
    movge r0, r0, lsl #0x18
    movge r0, r0, asr #0x18
    strge r0, [sp, #0x44]
    b @L_0207028c
@L_02070280:
    add r8, r8, #1
@L_02070284:
    cmp r8, #6
    blt @L_02070214
@L_0207028c:
    ldr r0, [sp, #0x44]
    cmn r0, #1
    beq @L_020703c0
    mov r0, r9
    bl func_02081438
    ldr r2, =0x66666667
    mov r1, r0, lsr #0x1f
    smull r0, r3, r2, r0
    add r3, r1, r3, asr #1
    cmp r3, #0x14
    movgt r3, #0x14
    add r0, r3, #0xc
    mov r5, r0, lsl #0xc
    ldr r0, [r9, #0xe8]
    mov r7, #0
    ldmia r0, {r2, r3}
    ldr r4, =data_020c4824
    str r5, [sp]
    ldr r0, [r4]
    mov r1, r7
    bl func_0208f310
    movs r6, r0
    bmi @L_020703c0
    ldr r0, [r9, #0xe8]
    add r2, sp, #0x48
    ldmia r0, {r3, r12}
    ldr r0, [sp, #0x24]
    add r1, sp, #0x4c
    stmia sp, {r0, r3, r12}
    str r2, [sp, #0xc]
    str r1, [sp, #0x10]
    ldr r0, [r4]
    ldr r1, [sp, #0x30]
    ldr r2, [sp, #0x2c]
    ldr r3, [sp, #0x28]
    bl func_0208f6ac
    ldr r1, [sp, #0x48]
    ldr r0, [sp, #0x18]
    ldr r3, [sp, #0x4c]
    sub r0, r1, r0
    smull r2, r1, r0, r0
    ldr r0, [sp, #0x1c]
    sub r4, r3, r0
    smull r3, r0, r4, r4
    adds r4, r3, #0x800
    adc r3, r0, r7
    adds r2, r2, #0x800
    mov r0, r4, lsr #0xc
    adc r1, r1, r7
    mov r2, r2, lsr #0xc
    orr r0, r0, r3, lsl #20
    orr r2, r2, r1, lsl #20
    add r0, r2, r0
    bl FX_Sqrt
    cmp r11, #0
    cmpge r0, #0
    blt @L_02070378
    cmp r0, r11
    blt @L_0207038c
@L_02070378:
    cmp r11, #0
    ldrlt r1, [sp, #0x34]
    addlt r1, r5, r1
    cmplt r0, r1
    bge @L_020703c0
@L_0207038c:
    ldr r0, [sp, #0x5c]
    cmp r0, r6
    ble @L_020703c0
    ldrsh r2, [r9, #0xf4]
    ldr r1, [sp, #0x48]
    ldr r0, [sp, #0x4c]
    mov r1, r1, asr #0xc
    mov r0, r0, asr #0xc
    str r6, [sp, #0x5c]
    strh r8, [sp, #0x5a]
    strh r2, [sp, #0x58]
    strh r1, [sp, #0x60]
    strh r0, [sp, #0x62]
@L_020703c0:
    ldr r0, [sp, #0x3c]
    add r0, r0, #1
    str r0, [sp, #0x3c]
    ldr r0, [sp, #0x20]
    add r0, r0, #1
    str r0, [sp, #0x20]
@L_020703d8:
    ldr r0, [sp, #0x3c]
    cmp r0, #0xb
    blt @L_02070184
    ldrsh r1, [sp, #0x58]
    ldr r0, [sp, #0x38]
    ldrsh r3, [sp, #0x5a]
    strb r1, [r0, #0x1d]
    ldr r0, [sp, #0x14]
    ldrsh r2, [sp, #0x60]
    ldrsh r5, [r0, #0xf4]
    ldr r0, [sp, #0x38]
    ldrsh r1, [sp, #0x62]
    strb r5, [r0, #0x23]
    strh r3, [r0, #0x1e]
    strh r2, [r0, #0x24]
    strh r1, [r0, #0x26]
    ldrsb r0, [r0, #0x1d]
    mvn r4, #0
    mov r5, #0
    cmp r0, r4
    beq @L_0207048c
    bl func_ov015_02130ae8
    bl func_02084870
    cmp r0, #0
    beq @L_02070454
    ldr r0, [sp, #0x38]
    ldrsb r0, [r0, #0x1d]
    bl func_ov015_02130ae8
    mov r1, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206bf2cEP11MatchPlayer
@L_02070454:
    ldr r0, [sp, #0x38]
    ldrsb r0, [r0, #0x1d]
    bl func_ov015_02130ae8
    str r5, [sp]
    mov r2, #0xd
    str r5, [sp, #4]
    mov r1, r0
    mov r0, r10
    sub r3, r2, #0xe
    str r5, [sp, #8]
    bl _ZN11MatchEngine13func_020654ccEP11MatchPlayeriiP10MatchPointS3_i
    ldr r0, [sp, #0x38]
    ldrsb r0, [r0, #0x1d]
    bl func_ov015_02130ae8
@L_0207048c:
    ldr r0, [sp, #0x38]
    ldrsb r0, [r0, #0x1d]
    cmp r0, r4
    movne r0, #1
    moveq r0, #0
    add sp, sp, #0x64
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

void MatchEngine::func_020704b0(BOOL a)
{
    UnkSlot_020621b4 *slot = func_ov015_02143750(this, a);

    if (slot == NULL) {
        return;
    }
    if (UnkSlot_020621b4_HasFlag(slot, 1) || a) {
        func_0208f2d0(data_020c4824);
        func_0208f300(data_020c4824, 0);
        if (a) {
            slot->flags = (u8)(slot->flags | 4);
        }
    }
    func_ov015_0213b1f0(*(void **)g3DFieldSprite);
}

void MatchEngine::func_02070548(int id)
{
    UnkSlot_020621b4 *slot = func_ov015_02143750(this, id);
    void *src;

    if (slot == NULL) {
        return;
    }
    if (id == 0) {
        src = func_ov015_02143664(this);
        MI_CpuCopy8(src, slot, sizeof(slot->unk_0));
        slot->unk_18 = src;
        slot->unk_1c = 0;
    } else {
        src = func_0207620c();
        MI_CpuCopy8(src, slot, sizeof(slot->unk_0));
        slot->unk_18 = src;
        slot->unk_1c = 1;
    }
}

void MatchEngine::func_020705b4(int id)
{
    UnkSlot_020621b4 *slot = func_ov015_02143750(this, id);

    if (slot == NULL || slot->unk_1c == 0xFF) {
        return;
    }
    MI_CpuCopy8(slot, slot->unk_18, sizeof(slot->unk_0));
}

void MatchEngine::func_020705dc(int id)
{
    func_020705b4(id);
    func_020704b0(0);
}

void MatchEngine::func_020705f8(u8 value)
{
    unk_11902 = value;
}

u8 MatchEngine::func_02070604()
{
    return unk_11902;
}

void MatchEngine::func_02070610(int amount)
{
    u8 value = unk_11904;
    u8 result;

    if ((value & 3) == 0 && (amount & 1) == 1) {
        amount += amount;
    }
    amount += value;
    if (amount > 120) {
        result = 100;
    } else {
        result = amount;
    }
    unk_11904 = result;
}

BOOL MatchEngine::func_02070644()
{
    return unk_11904 >= 100;
}

void MatchEngine::func_0207065c()
{
    unk_11904 = 0;
}

u8 MatchEngine::func_0207066c()
{
    return unk_11904;
}

void MatchEngine::func_02070678(BOOL value)
{
    unk_11914 = value != FALSE;
    if (unk_11914) {
        return;
    }
    func_0206ad68(TRUE, TRUE);
}

u8 MatchEngine::func_020706a8()
{
    return unk_11914;
}

void MatchEngine::func_020706b4(int index, int frame)
{
    MatchPlayer *player = func_ov015_02130ae8(index);

    if (frame >= 8) {
        frame %= 8;
    }
    if (frame < 0) {
        frame = 0;
    }
    func_ov015_0213a75c(*(s32 *)g3DFieldSprite, (u8 *)player, 0, frame, 1);
}

#pragma push
#pragma optimization_level 2
void MatchEngine::func_0207070c()
{
    s16 i;
    u8 *entry;

    for (i = 0; i < 15; i++) {
        entry = data_020cb288[i];
        if (entry[0x56] == 1) {
            MIi_CpuClearFast(0, entry, 0x70);
        }
    }
}
#pragma pop

s32 MatchEngine::func_02070760()
{
    return unk_11918;
}

void UnkDeque_0207076c::func_0207076c(const u32 &value)
{
    u32 *p;
    u32 capacity = blocks.size == 0 ? 0 : (blocks.size - 1) << 8;

    if (capacity - (start + count) == 0) {
        func_02070854(1);
    }
    p = func_02071d38(count).entry;
    if (p != NULL) {
        *p = value;
    }
    count++;
}

void UnkDeque_0207076c::func_020707e4()
{
    UnkDequeBuffer_0207076c *b = &blocks;

    count = 0;
    while (b->size > 2) {
        operator delete(b->data[b->unk_4]);
        UnkDeque_PopFront(b);
    }
    if (blocks.size != 0) {
        start = 0x80;
    }
}

asm void UnkDeque_0207076c::func_02070854(u32 n)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x13c
    mov r10, r0
    tst r1, #0xff
    mov r6, #0
    movne r0, #1
    moveq r0, r6
    add r7, r0, r1, lsr #8
    add r4, sp, #0x28
    b @L_020708e8
@L_0207087c:
    ldr r1, [r10, #0xc]
    ldr r2, [r10, #8]
    mov r0, r1
    ldr r5, [r2, r1, lsl #2]
    add r1, r0, #1
    ldr r0, [r10, #0x14]
    str r1, [r10, #0xc]
    cmp r1, r0
    streq r6, [r10, #0xc]
    ldr r1, [r10, #0x10]
    ldr r0, [r10, #0xc]
    sub r2, r1, #1
    add r0, r0, r2
    ldr r1, [r10, #0x14]
    sub r0, r0, #1
    str r2, [r10, #0x10]
    bl _u32_div_f
    ldr r2, [r10, #8]
    add r0, r10, #8
    str r5, [r2, r1, lsl #2]
    mov r1, r4
    str r6, [sp, #0x28]
    bl _ZN17UnkDeque_0207076c13func_02070f6cEv
    ldr r0, [r10]
    sub r7, r7, #1
    sub r0, r0, #0x100
    str r0, [r10]
@L_020708e8:
    cmp r7, #0
    beq @L_020708fc
    ldr r0, [r10]
    cmp r0, #0x100
    bhs @L_0207087c
@L_020708fc:
    cmp r7, #0
    addeq sp, sp, #0x13c
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r1, =data_020fc700
    ldr r0, [r1]
    tst r0, #1
    bne @L_02070930
    mov r3, #0x200
    orr r2, r0, #1
    ldr r0, =data_020aeb84
    rsb r3, r3, #0
    str r3, [r0]
    str r2, [r1]
@L_02070930:
    ldr r2, =data_020aeb84
    mov r0, r7, lsl #8
    ldr r1, [r2]
    cmp r1, r7, lsl #8
    blo @L_0207098c
    ldr r1, =data_020fc700
    ldr r3, [r1]
    tst r3, #1
    moveq r4, #0x200
    orreq r3, r3, #1
    rsbeq r4, r4, #0
    streq r3, [r1]
    streq r4, [r2]
    ldr r2, [r10, #0x10]
    ldr r1, =data_020aeb84
    cmp r2, #0
    ldr r3, [r1]
    moveq r1, #0
    subne r1, r2, #1
    movne r1, r1, lsl #8
    sub r0, r3, r0
    cmp r1, r0
    bls @L_02070994
@L_0207098c:
    ldr r0, =data_020af230
    bl _ZN17UnkDeque_0207076c13func_02070e34EPKc
@L_02070994:
    ldr r0, [r10, #0x14]
    mov r1, #0
    cmp r0, #0
    subne r1, r0, #1
    ldr r0, [r10, #0x10]
    add r0, r7, r0
    cmp r0, r1
    bhi @L_02070a28
    cmp r7, #0
    addeq sp, sp, #0x13c
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r4, =data_020aed90
    add r9, sp, #0x24
    mov r5, #0x400
@L_020709cc:
    mov r0, r5
    bl _Znwm
    movs r8, r0
    bne @L_020709e8
    mov r0, r4
    bl func_0201a508
    bl abort
@L_020709e8:
    ldr r2, [r10, #0xc]
    ldr r0, [r10, #0x10]
    ldr r1, [r10, #0x14]
    add r0, r2, r0
    sub r0, r0, #1
    bl _u32_div_f
    ldr r2, [r10, #8]
    add r0, r10, #8
    str r8, [r2, r1, lsl #2]
    mov r1, r9
    str r6, [sp, #0x24]
    bl _ZN17UnkDeque_0207076c13func_02070f6cEv
    subs r7, r7, #1
    bne @L_020709cc
    add sp, sp, #0x13c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02070a28:
    movs r1, #0
    add r4, sp, #0x12c
    str r1, [sp, #0x124]
    str r1, [sp, #0x128]
    str r1, [sp, #0xb4]
    str r1, [sp, #0xb8]
    str r1, [sp, #0xbc]
    str r1, [sp, #0xc0]
    str r1, [r4]
    str r1, [r4, #4]
    str r1, [r4, #8]
    str r1, [r4, #0xc]
    add r8, sp, #0xb4
    beq @L_02070a68
    add r0, r1, r1
    bl _u32_div_f
@L_02070a68:
    ldr r5, [r8]
    ldr r2, [r8, #4]
    ldr r0, [r8, #0xc]
    add r3, r5, r2, lsl #2
    add r2, r5, r0, lsl #2
    add r8, r5, r1, lsl #2
    ldrb r1, [sp, #0x10]
    add r0, sp, #0xc4
    str r8, [sp, #0xc4]
    str r5, [sp, #0xc8]
    str r5, [sp, #0xd8]
    str r3, [sp, #0xcc]
    str r2, [sp, #0xd0]
    str r0, [sp, #4]
    add r0, sp, #0xd4
    strb r1, [sp, #8]
    sub r5, sp, #0xc
    str r3, [sp, #0xd4]
    str r3, [sp, #0xdc]
    str r2, [sp, #0xe0]
    ldmia r0, {r0, r1, r2, r3}
    stmia r5, {r0, r1, r2, r3}
    mov r0, r4
    ldmia r5, {r1, r2, r3}
    bl _ZN17UnkDeque_0207076c13func_0207219cEv
    add r0, sp, #0xb4
    bl _ZN23UnkDequeBuffer_0207076c13func_020720b0Ev
    ldr r0, [r10, #0x10]
    mov r2, #0
    add r0, r7, r0
    add r0, r0, #1
    str r0, [sp, #0x1c]
    ldr r1, [r10, #0x14]
    add r9, sp, #0x12c
    cmp r1, #0
    subne r2, r1, #1
    cmp r0, r2, lsl #1
    addhi r0, sp, #0x1c
    mov r1, r2, lsl #1
    addls r0, sp, #0x20
    str r1, [sp, #0x20]
    ldr r1, [r0]
    mov r0, r9
    bl _ZN17UnkDeque_0207076c13func_02070e44Ev
    add r1, sp, #0x18
    mov r0, r9
    str r6, [sp, #0x18]
    bl _ZN17UnkDeque_0207076c13func_02070f6cEv
    cmp r7, #0
    beq @L_02070b90
    ldr r11, =data_020aed90
    add r4, sp, #0x14
    mov r5, #0x400
@L_02070b3c:
    mov r0, r5
    bl _Znwm
    movs r8, r0
    bne @L_02070b58
    mov r0, r11
    bl func_0201a508
    bl abort
@L_02070b58:
    ldr r2, [r9, #4]
    ldr r0, [r9, #8]
    ldr r1, [r9, #0xc]
    add r0, r2, r0
    sub r0, r0, #1
    bl _u32_div_f
    ldr r2, [r9]
    mov r0, r9
    str r8, [r2, r1, lsl #2]
    mov r1, r4
    str r6, [sp, #0x14]
    bl _ZN17UnkDeque_0207076c13func_02070f6cEv
    subs r7, r7, #1
    bne @L_02070b3c
@L_02070b90:
    ldr r0, [r10, #0x10]
    mov r5, #0
    cmp r0, #0
    beq @L_02070cf8
    ldr r1, [r10, #0x14]
    cmp r1, #0
    moveq r1, r5
    beq @L_02070bc0
    ldr r2, [r10, #0xc]
    ldr r0, [r10, #0x10]
    add r0, r2, r0
    bl _u32_div_f
@L_02070bc0:
    ldr r6, [r10, #8]
    ldr r3, [r10, #0xc]
    add r2, r6, r1, lsl #2
    ldr r0, [r10, #0x14]
    add r4, r6, r3, lsl #2
    add r3, r6, r0, lsl #2
    add r0, sp, #0xa4
    str r2, [sp, #0xa4]
    str r6, [sp, #0xa8]
    str r4, [sp, #0xac]
    str r3, [sp, #0xb0]
    mvn r1, #0
    str r2, [sp, #0xe4]
    str r6, [sp, #0xe8]
    str r4, [sp, #0xec]
    str r3, [sp, #0xf0]
    bl _ZN25UnkDequeIterator_0207076c13func_020720e4Ei
    ldr r1, [r10, #8]
    ldr r7, [sp, #0xa8]
    ldr r6, [sp, #0xac]
    ldr r8, [sp, #0xa4]
    ldr r3, [sp, #0xb0]
    ldr r0, [r10, #0xc]
    ldr r2, [r9]
    add r4, r1, r0, lsl #2
    ldr r0, [r10, #0x14]
    str r7, [sp, #0xf8]
    str r7, [sp, #0x40]
    str r7, [sp, #0x88]
    str r7, [sp, #0x74]
    add r7, r1, r0, lsl #2
    ldr r0, [r9, #4]
    str r6, [sp, #0xfc]
    str r6, [sp, #0x44]
    str r6, [sp, #0x8c]
    str r6, [sp, #0x78]
    add r6, r2, r0, lsl #2
    ldr r0, [r9, #0xc]
    and r5, r5, #0xff
    add r0, r2, r0, lsl #2
    str r3, [sp, #0x100]
    str r1, [sp, #0x108]
    str r3, [sp, #0x48]
    str r1, [sp, #0x30]
    str r3, [sp, #0x90]
    str r3, [sp, #0x7c]
    str r1, [sp, #0x98]
    str r1, [sp, #0x60]
    str r8, [sp, #0x70]
    add r1, sp, #0x4c
    str r2, [sp, #0x118]
    str r2, [sp, #0x50]
    add r2, sp, #0x5c
    str r0, [sp, #0x120]
    str r0, [sp, #0x58]
    add r3, sp, #0x70
    str r7, [sp, #0x68]
    mov r0, r9
    str r4, [sp, #0x5c]
    str r4, [sp, #0x64]
    str r6, [sp, #0x4c]
    str r6, [sp, #0x54]
    str r8, [sp, #0xf4]
    str r4, [sp, #0x104]
    str r4, [sp, #0x10c]
    str r8, [sp, #0x3c]
    str r4, [sp, #0x2c]
    str r4, [sp, #0x34]
    str r8, [sp, #0x84]
    str r4, [sp, #0x94]
    str r4, [sp, #0x9c]
    str r7, [sp, #0x110]
    str r6, [sp, #0x114]
    str r6, [sp, #0x11c]
    str r7, [sp, #0x38]
    str r7, [sp, #0xa0]
    strb r5, [sp]
    bl _ZN17UnkDeque_0207076c13func_02071214Ev
@L_02070cf8:
    ldr r2, [r10, #8]
    ldr r1, [r9]
    add r0, sp, #0x124
    str r1, [r10, #8]
    str r2, [r9]
    ldr r2, [r10, #0xc]
    ldr r1, [r9, #4]
    str r1, [r10, #0xc]
    str r2, [r9, #4]
    ldr r2, [r10, #0x10]
    ldr r1, [r9, #8]
    str r1, [r10, #0x10]
    str r2, [r9, #8]
    ldr r2, [r10, #0x14]
    ldr r1, [r9, #0xc]
    str r1, [r10, #0x14]
    ldr r1, [r9, #8]
    str r2, [r9, #0xc]
    sub r1, r1, r1
    str r1, [r9, #8]
    bl _ZN17UnkDeque_0207076c13func_02071c68Ev
    add sp, sp, #0x13c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}

asm void UnkDeque_0207076c::func_02070d64()
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x24
    mov r5, r0
    ldr r0, [r5, #0x10]
    mov r3, #0
    str r3, [r5, #4]
    cmp r0, #0
    beq @L_02070e20
    ldr r1, [r5, #0x14]
    cmp r1, #0
    beq @L_02070da4
    ldr r2, [r5, #0xc]
    ldr r0, [r5, #0x10]
    add r0, r2, r0
    bl _u32_div_f
    mov r3, r1
@L_02070da4:
    ldr r2, [r5, #8]
    ldr r1, [r5, #0xc]
    ldr r0, [r5, #0x14]
    add r1, r2, r1, lsl #2
    add r0, r2, r0, lsl #2
    add r4, r2, r3, lsl #2
    str r4, [sp, #0x14]
    str r2, [sp, #0x18]
    str r1, [sp, #0x1c]
    str r0, [sp, #0x20]
    str r1, [sp, #4]
    str r2, [sp, #8]
    str r1, [sp, #0xc]
    str r0, [sp, #0x10]
    cmp r1, r4
    beq @L_02070e20
@L_02070de4:
    ldr r0, [sp, #4]
    ldr r0, [r0]
    cmp r0, #0
    beq @L_02070df8
    bl _ZdlPv
@L_02070df8:
    ldr r1, [sp, #4]
    ldr r0, [sp, #0x10]
    add r1, r1, #4
    cmp r1, r0
    ldreq r0, [sp, #8]
    str r1, [sp, #4]
    streq r0, [sp, #4]
    ldr r0, [sp, #4]
    cmp r0, r4
    bne @L_02070de4
@L_02070e20:
    add r0, r5, #8
    bl _ZN23UnkDequeBuffer_0207076c13func_020720b0Ev
    mov r0, r5
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, pc}
}

void UnkDeque_0207076c::func_02070e34(const char *message)
{
    func_0201a508(message);
    abort();
}

asm void UnkDeque_0207076c::func_02070e44()
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x38
    mov r6, r0
    ldr r0, [r6, #0xc]
    cmp r0, #0
    moveq r0, #0
    subne r0, r0, #1
    cmp r1, r0
    addls sp, sp, #0x38
    ldmlsia sp!, {r4, r5, r6, pc}
    mov r4, #0
    add r0, r6, #0xc
    str r0, [sp, #0x34]
    str r4, [sp, #0x24]
    str r4, [sp, #0x28]
    str r4, [sp, #0x2c]
    str r4, [sp, #0x30]
    sub r0, sp, #4
    strb r4, [r0]
    ldr r2, [r0]
    add r0, sp, #0x24
    bl _ZN17UnkDeque_0207076c13func_02071e2cEv
    ldr r1, [r6, #0xc]
    cmp r1, #0
    beq @L_02070ebc
    ldr r2, [r6, #4]
    ldr r0, [r6, #8]
    add r0, r2, r0
    bl _u32_div_f
    mov r4, r1
@L_02070ebc:
    ldr r2, [r6]
    mov r5, #0
    add r0, r2, r4, lsl #2
    str r2, [sp, #8]
    str r0, [sp, #4]
    ldr r0, [r6, #4]
    add r4, sp, #0x24
    add r1, r2, r0, lsl #2
    str r1, [sp, #0xc]
    ldr r0, [r6, #0xc]
    add r0, r2, r0, lsl #2
    str r2, [sp, #0x18]
    str r0, [sp, #0x10]
    str r0, [sp, #0x20]
    str r1, [sp, #0x14]
    str r1, [sp, #0x1c]
    sub r0, sp, #4
    strb r5, [r0]
    ldr r3, [r0]
    add r1, sp, #0x14
    add r2, sp, #4
    mov r0, r4
    bl _ZN17UnkDeque_0207076c13func_02071fb0Ev
    str r5, [r6, #8]
    ldr r1, [r6]
    ldr r0, [sp, #0x24]
    add r3, sp, #0x30
    str r0, [r6]
    str r1, [sp, #0x24]
    ldr r2, [r6, #4]
    ldr r1, [sp, #0x28]
    mov r0, r4
    str r1, [r6, #4]
    ldr r1, [sp, #0x2c]
    str r2, [sp, #0x28]
    str r1, [r6, #8]
    str r5, [sp, #0x2c]
    ldr r2, [r6, #0xc]
    ldr r1, [r3]
    str r1, [r6, #0xc]
    str r2, [r3]
    bl _ZN23UnkDequeBuffer_0207076c13func_02071df8Ev
    add sp, sp, #0x38
    ldmia sp!, {r4, r5, r6, pc}
}

asm void UnkDeque_0207076c::func_02070f6c()
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x38
    mov r6, r0
    ldr r3, [r6, #8]
    mov r4, r1
    ldr r1, [r6, #0xc]
    add r2, r3, #1
    cmp r2, r1
    bhs @L_02070fc0
    ldr r0, [r6, #4]
    add r0, r0, r3
    bl _u32_div_f
    ldr r0, [r6]
    add sp, sp, #0x38
    adds r1, r0, r1, lsl #2
    ldrne r0, [r4]
    strne r0, [r1]
    ldr r0, [r6, #8]
    add r0, r0, #1
    str r0, [r6, #8]
    ldmia sp!, {r4, r5, r6, pc}
@L_02070fc0:
    mov r5, #0
    add r2, r6, #0xc
    mov r1, #1
    str r5, [sp, #0x24]
    str r5, [sp, #0x28]
    str r5, [sp, #0x2c]
    str r5, [sp, #0x30]
    str r2, [sp, #0x34]
    bl _ZN17UnkDeque_0207076c13func_020710f0Ev
    mov r1, r0
    sub r0, sp, #4
    strb r5, [r0]
    ldr r2, [r0]
    add r0, sp, #0x24
    bl _ZN17UnkDeque_0207076c13func_02071e2cEv
    ldr r1, [r6, #8]
    ldr r0, [sp, #0x24]
    str r1, [sp, #0x28]
    adds r1, r0, r1, lsl #2
    ldrne r0, [r4]
    strne r0, [r1]
    ldr r0, [sp, #0x2c]
    add r0, r0, #1
    str r0, [sp, #0x2c]
    ldr r1, [r6, #0xc]
    cmp r1, #0
    moveq r1, #0
    beq @L_02071040
    ldr r2, [r6, #4]
    ldr r0, [r6, #8]
    add r0, r2, r0
    bl _u32_div_f
@L_02071040:
    ldr r2, [r6]
    mov r5, #0
    add r0, r2, r1, lsl #2
    str r2, [sp, #8]
    str r0, [sp, #4]
    ldr r0, [r6, #4]
    add r4, sp, #0x24
    add r1, r2, r0, lsl #2
    str r1, [sp, #0xc]
    ldr r0, [r6, #0xc]
    add r0, r2, r0, lsl #2
    str r2, [sp, #0x18]
    str r0, [sp, #0x10]
    str r0, [sp, #0x20]
    str r1, [sp, #0x14]
    str r1, [sp, #0x1c]
    sub r0, sp, #4
    strb r5, [r0]
    ldr r3, [r0]
    add r1, sp, #0x14
    add r2, sp, #4
    mov r0, r4
    bl _ZN17UnkDeque_0207076c13func_02071ea8Ev
    str r5, [r6, #8]
    ldr r1, [r6]
    ldr r0, [sp, #0x24]
    add r3, sp, #0x30
    str r0, [r6]
    str r1, [sp, #0x24]
    ldr r2, [r6, #4]
    ldr r1, [sp, #0x28]
    mov r0, r4
    str r1, [r6, #4]
    ldr r1, [sp, #0x2c]
    str r2, [sp, #0x28]
    str r1, [r6, #8]
    str r5, [sp, #0x2c]
    ldr r2, [r6, #0xc]
    ldr r1, [r3]
    str r1, [r6, #0xc]
    str r2, [r3]
    bl _ZN23UnkDequeBuffer_0207076c13func_02071df8Ev
    add sp, sp, #0x38
    ldmia sp!, {r4, r5, r6, pc}
}

asm void UnkDeque_0207076c::func_020710f0()
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r3, r4, r5, lr}
    sub sp, sp, #8
    ldr r2, =data_020fc6fc
    mov r5, #0
    ldr r3, [r2]
    tst r3, #1
    orreq r3, r3, #1
    ldreq r1, =data_020aeb88
    mvneq r4, #0xc0000001
    streq r3, [r2]
    streq r4, [r1]
    ldr r1, [r0, #0xc]
    ldr r0, =data_020aeb88
    cmp r1, #0
    subne r5, r1, #1
    ldr r4, [r0]
    ldr r1, [sp, #0x1c]
    sub r0, r4, r5
    cmp r1, r0
    bls @L_02071148
    bl _ZN17UnkDeque_0207076c13func_020711fcEv
@L_02071148:
    ldr r0, =0xaaaaaaab
    umull r0, r1, r4, r0
    mov r1, r1, lsr #1
    cmp r5, r1
    bhs @L_0207119c
    add r1, r5, #1
    ldr r0, =0xcccccccd
    add r1, r1, r1, lsl #1
    umull r0, r2, r1, r0
    mov r2, r2, lsr #2
    ldr r0, [sp, #0x1c]
    str r2, [sp, #4]
    cmp r0, r2
    addhi r0, sp, #0x1c
    addls r0, sp, #4
    ldr r0, [r0]
    add sp, sp, #8
    add r0, r5, r0
    ldmia sp!, {r3, r4, r5, lr}
    add sp, sp, #0x10
    bx lr
@L_0207119c:
    cmp r5, r1, lsl #1
    bhs @L_020711d8
    ldr r0, [sp, #0x1c]
    add r1, r5, #1
    mov r2, r1, lsr #1
    cmp r0, r1, lsr #1
    addhi r0, sp, #0x1c
    str r2, [sp]
    addls r0, sp, #0
    ldr r0, [r0]
    add sp, sp, #8
    add r0, r5, r0
    ldmia sp!, {r3, r4, r5, lr}
    add sp, sp, #0x10
    bx lr
@L_020711d8:
    mov r0, r4
    add sp, sp, #8
    ldmia sp!, {r3, r4, r5, lr}
    add sp, sp, #0x10
    bx lr
}

void UnkDeque_0207076c::func_020711fc()
{
    func_0201a508(data_020af248);
    abort();
}

asm void UnkDeque_0207076c::func_02071214()
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x1b4
    mov r9, r2
    mov r8, r3
    ldrb r2, [r9, #0x10]
    ldrb r7, [r8, #0x10]
    mov r10, r0
    str r1, [sp]
    ldr r0, [r8, #8]
    ldr r1, [r8, #0xc]
    ldr r6, [r9]
    ldr r5, [r9, #4]
    ldr r4, [r9, #8]
    ldr r3, [r9, #0xc]
    ldr r12, [r8]
    ldr r11, [r8, #4]
    str r0, [sp, #0x170]
    str r0, [sp, #0x74]
    str r1, [sp, #0x174]
    str r1, [sp, #0x78]
    add r0, sp, #0x6c
    add r1, sp, #0x58
    str r12, [sp, #0x168]
    str r11, [sp, #0x16c]
    strb r7, [sp, #0x178]
    str r6, [sp, #0x17c]
    str r5, [sp, #0x180]
    strb r2, [sp, #0x18c]
    str r4, [sp, #0x184]
    str r12, [sp, #0x6c]
    str r11, [sp, #0x70]
    strb r7, [sp, #0x7c]
    str r3, [sp, #0x188]
    str r6, [sp, #0x58]
    str r5, [sp, #0x5c]
    str r4, [sp, #0x60]
    str r3, [sp, #0x64]
    strb r2, [sp, #0x68]
    bl _ZNK25UnkDequeIterator_0207076c13func_02072128ERKS_
    movs r4, r0
    addeq sp, sp, #0x1b4
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [sp]
    ldr r3, [r10]
    ldr r1, [r10, #4]
    ldr r2, [r0]
    add r7, r3, r1, lsl #2
    sub r1, r2, r7
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    cmp r2, r7
    mov r5, r0, asr #2
    ldrlo r0, [r10, #0xc]
    mov r6, #0
    addlo r5, r5, r0
    ldr r0, [r10, #0xc]
    cmp r0, #0
    moveq r0, #0
    subne r0, r0, #1
    cmp r4, r0
    ldrls r2, [r10, #8]
    subls r0, r0, r4
    cmpls r2, r0
    bhi @L_020715f0
    str r7, [sp, #0x1a4]
    ldr r6, [r10]
    sub r0, r2, r5
    str r0, [sp, #8]
    str r6, [sp, #0x1a8]
    ldr r1, [sp, #8]
    ldr r0, [r10, #4]
    cmp r5, r1
    add r1, r6, r0, lsl #2
    str r1, [sp, #4]
    str r1, [sp, #0x1ac]
    ldr r1, [r10, #0xc]
    add r11, r6, r1, lsl #2
    str r11, [sp, #0x1b0]
    bhs @L_02071434
    add r0, sp, #0x1a4
    rsb r1, r4, #0
    bl _ZN25UnkDequeIterator_0207076c13func_020720e4Ei
    ldr r0, [r10, #8]
    ldr r3, [sp, #0x1a4]
    ldr r2, [r10]
    add r1, r0, r4
    sub r2, r3, r2
    mov r0, r2, asr #1
    add r0, r2, r0, lsr #30
    mov r0, r0, asr #2
    stmib r10, {r0, r1}
    cmp r5, #0
    beq @L_02071564
    ldr r2, [sp, #0x1b0]
    ldr r10, [sp, #0x1a4]
    ldr r4, [sp, #0x1a8]
    ldr r3, [sp, #0x1ac]
    str r2, [sp, #0x134]
    ldr r2, [sp, #4]
    add r0, sp, #0x48
    mov r1, r5
    str r10, [sp, #0x128]
    str r4, [sp, #0x12c]
    str r3, [sp, #0x130]
    str r7, [sp, #0x48]
    str r6, [sp, #0x4c]
    str r2, [sp, #0x50]
    str r11, [sp, #0x54]
    bl _ZN25UnkDequeIterator_0207076c13func_020720e4Ei
    ldr r2, [r0]
    add r1, sp, #0x148
    str r2, [sp, #0x138]
    ldr r3, [r0, #4]
    add r2, sp, #0x138
    str r3, [sp, #0x13c]
    ldr r4, [r0, #8]
    add r3, sp, #0x128
    str r4, [sp, #0x140]
    ldr r4, [r0, #0xc]
    add r0, sp, #0x158
    str r4, [sp, #0x144]
    ldr r4, [sp, #4]
    str r7, [sp, #0x148]
    str r6, [sp, #0x14c]
    str r4, [sp, #0x150]
    str r11, [sp, #0x154]
    bl _ZN17UnkDeque_0207076c13func_02071b00Ev
    ldr r3, [sp, #0x158]
    ldr r2, [sp, #0x15c]
    ldr r1, [sp, #0x160]
    ldr r0, [sp, #0x164]
    str r3, [sp, #0x1a4]
    str r2, [sp, #0x1a8]
    str r1, [sp, #0x1ac]
    str r0, [sp, #0x1b0]
    b @L_02071564
@L_02071434:
    add r2, r2, r4
    cmp r1, #0
    str r2, [r10, #8]
    moveq r1, #0
    beq @L_02071450
    add r0, r0, r2
    bl _u32_div_f
@L_02071450:
    ldr r5, [r10]
    ldr r2, [r10, #4]
    ldr r0, [r10, #0xc]
    add r3, r5, r2, lsl #2
    add r2, r5, r0, lsl #2
    ldr r0, [sp, #8]
    add r1, r5, r1, lsl #2
    str r1, [sp, #0x1a4]
    str r5, [sp, #0x1a8]
    str r3, [sp, #0x1ac]
    str r2, [sp, #0x1b0]
    cmp r0, #0
    beq @L_02071558
    add r0, sp, #0x28
    str r1, [sp, #0xe8]
    str r1, [sp, #0x28]
    str r5, [sp, #0xec]
    str r3, [sp, #0xf0]
    str r2, [sp, #0xf4]
    str r5, [sp, #0x2c]
    str r3, [sp, #0x30]
    str r2, [sp, #0x34]
    rsb r1, r4, #0
    bl _ZN25UnkDequeIterator_0207076c13func_020720e4Ei
    ldr r2, [r0]
    ldr r1, [sp, #8]
    str r2, [sp, #0xf8]
    ldr r2, [r0, #4]
    add r1, r4, r1
    str r2, [sp, #0xfc]
    ldr r2, [r0, #8]
    ldr r6, [sp, #0x1a4]
    str r2, [sp, #0x100]
    ldr r7, [r0, #0xc]
    ldr r5, [sp, #0x1a8]
    ldr r3, [sp, #0x1ac]
    ldr r2, [sp, #0x1b0]
    add r0, sp, #0x38
    str r7, [sp, #0x104]
    str r6, [sp, #0x38]
    str r5, [sp, #0x3c]
    str r3, [sp, #0x40]
    str r2, [sp, #0x44]
    rsb r1, r1, #0
    bl _ZN25UnkDequeIterator_0207076c13func_020720e4Ei
    ldr r2, [r0]
    add r1, sp, #0x108
    str r2, [sp, #0x108]
    ldr r3, [r0, #4]
    add r2, sp, #0xf8
    str r3, [sp, #0x10c]
    ldr r5, [r0, #8]
    add r3, sp, #0xe8
    str r5, [sp, #0x110]
    ldr r5, [r0, #0xc]
    add r0, sp, #0x118
    str r5, [sp, #0x114]
    bl _ZN17UnkDeque_0207076c13func_02071978Ev
    ldr r0, [sp, #0x118]
    ldr r2, [sp, #0x11c]
    ldr r1, [sp, #0x120]
    str r0, [sp, #0x1a4]
    ldr r0, [sp, #0x124]
    str r2, [sp, #0x1a8]
    str r1, [sp, #0x1ac]
    str r0, [sp, #0x1b0]
@L_02071558:
    add r0, sp, #0x1a4
    rsb r1, r4, #0
    bl _ZN25UnkDequeIterator_0207076c13func_020720e4Ei
@L_02071564:
    ldrb r0, [r8, #0x10]
    ldr r10, [sp, #0x1a4]
    ldr r7, [sp, #0x1a8]
    ldr r6, [sp, #0x1ac]
    ldr r5, [sp, #0x1b0]
    ldr r4, [r8]
    ldr r3, [r8, #4]
    ldr r2, [r8, #8]
    ldr r1, [r8, #0xc]
    strb r0, [sp, #0xc0]
    str r10, [sp, #0xa0]
    str r7, [sp, #0xa4]
    str r6, [sp, #0xa8]
    str r5, [sp, #0xac]
    str r4, [sp, #0xb0]
    str r3, [sp, #0xb4]
    str r2, [sp, #0xb8]
    str r1, [sp, #0xbc]
    ldr r1, [r9]
    add r0, sp, #0xd8
    str r1, [sp, #0xc4]
    ldr r2, [r9, #4]
    add r1, sp, #0xc4
    str r2, [sp, #0xc8]
    ldr r3, [r9, #8]
    add r2, sp, #0xb0
    str r3, [sp, #0xcc]
    ldr r4, [r9, #0xc]
    add r3, sp, #0xa0
    str r4, [sp, #0xd0]
    ldrb r4, [r9, #0x10]
    strb r4, [sp, #0xd4]
    bl _ZN17UnkDeque_0207076c13func_020717acEv
    add sp, sp, #0x1b4
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_020715f0:
    add r2, r10, #0xc
    mov r0, r10
    mov r1, r4
    str r6, [sp, #0x190]
    str r6, [sp, #0x194]
    str r6, [sp, #0x198]
    str r6, [sp, #0x19c]
    str r2, [sp, #0x1a0]
    bl _ZN17UnkDeque_0207076c13func_020710f0Ev
    mov r1, r0
    and r2, r6, #0xff
    sub r0, sp, #4
    strb r2, [r0]
    ldr r2, [r0]
    add r0, sp, #0x190
    bl _ZN17UnkDeque_0207076c13func_02071e2cEv
    ldr r0, [sp, #0x190]
    str r5, [sp, #0x194]
    cmp r4, #0
    add r0, r0, r5, lsl #2
    beq @L_020716a8
@L_02071644:
    ldr r5, [r9]
    ldr r1, [r9, #0xc]
    ldr r3, [r9, #4]
    ldr r2, [r9, #8]
    str r1, [sp, #0x24]
    ldr r1, [r5]
    cmp r0, #0
    strne r1, [r0]
    ldr r1, [sp, #0x198]
    str r2, [sp, #0x20]
    add r1, r1, #1
    str r1, [sp, #0x198]
    ldr r2, [r9]
    ldr r1, [r9, #0xc]
    add r2, r2, #4
    cmp r2, r1
    ldreq r1, [r9, #4]
    str r2, [r9]
    sub r4, r4, #1
    streq r1, [r9]
    str r5, [sp, #0x18]
    str r3, [sp, #0x1c]
    add r0, r0, #4
    cmp r4, #0
    bne @L_02071644
@L_020716a8:
    ldr r1, [r10, #0xc]
    cmp r1, #0
    moveq r1, #0
    beq @L_020716c8
    ldr r2, [r10, #4]
    ldr r0, [r10, #8]
    add r0, r2, r0
    bl _u32_div_f
@L_020716c8:
    ldr r2, [r10]
    add r4, sp, #0x190
    add r0, r2, r1, lsl #2
    str r2, [sp, #0x94]
    str r0, [sp, #0x90]
    ldr r0, [r10, #4]
    sub r1, sp, #4
    add r0, r2, r0, lsl #2
    str r0, [sp, #0x98]
    ldr r0, [r10, #0xc]
    add r0, r2, r0, lsl #2
    str r0, [sp, #0x9c]
    and r0, r6, #0xff
    strb r0, [r1]
    ldr r3, [r1]
    ldr r1, [sp]
    add r2, sp, #0x90
    mov r0, r4
    bl _ZN17UnkDeque_0207076c13func_02071fb0Ev
    ldr r3, [r10]
    ldr r0, [r10, #4]
    sub r1, sp, #4
    add r0, r3, r0, lsl #2
    str r0, [sp, #0x80]
    str r0, [sp, #0x88]
    str r3, [sp, #0x84]
    ldr r2, [r10, #0xc]
    and r0, r6, #0xff
    add r2, r3, r2, lsl #2
    str r2, [sp, #0x8c]
    strb r0, [r1]
    ldr r3, [r1]
    ldr r2, [sp]
    add r1, sp, #0x80
    mov r0, r4
    bl _ZN17UnkDeque_0207076c13func_02071ea8Ev
    str r6, [r10, #8]
    ldr r1, [r10]
    ldr r0, [sp, #0x190]
    add r3, sp, #0x19c
    str r0, [r10]
    str r1, [sp, #0x190]
    ldr r2, [r10, #4]
    ldr r1, [sp, #0x194]
    mov r0, r4
    str r1, [r10, #4]
    ldr r1, [sp, #0x198]
    str r2, [sp, #0x194]
    str r1, [r10, #8]
    str r6, [sp, #0x198]
    ldr r2, [r10, #0xc]
    ldr r1, [r3]
    str r1, [r10, #0xc]
    str r2, [r3]
    bl _ZN23UnkDequeBuffer_0207076c13func_02071df8Ev
    add sp, sp, #0x1b4
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}

asm void UnkDeque_0207076c::func_020717ac()
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x70
    mov r6, r1
    ldr r7, [r6]
    ldr r4, [r2]
    mov r11, r0
    mov r5, r3
    cmp r7, r4
    beq @L_02071950
    mov r0, r2
    bl _ZNK25UnkDequeIterator_0207076c13func_02072128ERKS_
    str r0, [sp, #0xc]
@L_020717dc:
    ldr r2, [r5, #0xc]
    ldr r0, [r5]
    ldr r1, [sp, #0xc]
    sub r2, r2, r0
    mov r0, r2, asr #1
    add r0, r2, r0, lsr #30
    mov r2, r0, asr #2
    cmp r1, r0, asr #2
    addle r0, sp, #0xc
    str r2, [sp, #8]
    addgt r0, sp, #8
    ldr r4, [r0]
    ldr r1, [r6]
    add r0, sp, #0x20
    str r1, [sp, #0x20]
    ldr r2, [r6, #4]
    mov r1, r4
    str r2, [sp, #0x24]
    ldr r2, [r6, #8]
    str r2, [sp, #0x28]
    ldr r2, [r6, #0xc]
    str r2, [sp, #0x2c]
    ldrb r2, [r6, #0x10]
    strb r2, [sp, #0x30]
    bl _ZN25UnkDequeIterator_0207076c13func_020720e4Ei
    ldrb r12, [sp, #0x30]
    ldr r9, [sp, #0x20]
    ldr r8, [sp, #0x24]
    ldr r7, [sp, #0x28]
    ldr lr, [sp, #0x2c]
    ldr r10, [r6]
    ldrb r0, [r6, #0x10]
    ldr r3, [r6, #4]
    ldr r2, [r6, #8]
    ldr r1, [r6, #0xc]
    str r3, [sp, #0x4c]
    strb r12, [sp, #0x6c]
    str r9, [sp, #0x5c]
    str r8, [sp, #0x60]
    str r7, [sp, #0x64]
    str r7, [sp, #0x3c]
    str lr, [sp, #0x68]
    str r9, [sp, #0x34]
    str r8, [sp, #0x38]
    str lr, [sp, #0x40]
    strb r12, [sp, #0x44]
    str r10, [sp, #0x48]
    str r2, [sp, #0x50]
    str r1, [sp, #0x54]
    strb r0, [sp, #0x58]
    cmp r10, r9
    ldr r7, [r5]
    add r3, sp, #0x48
    beq @L_020718fc
@L_020718b4:
    ldr r8, [r3]
    ldr r2, [r3, #4]
    ldr r0, [r3, #0xc]
    add r8, r8, #4
    str r8, [r3]
    cmp r8, r0
    ldr r1, [r3, #8]
    ldr r12, [r10]
    streq r2, [r3]
    str r10, [sp, #0x10]
    ldr r10, [r3]
    str r12, [r7]
    str r2, [sp, #0x14]
    str r1, [sp, #0x18]
    str r0, [sp, #0x1c]
    add r7, r7, #4
    cmp r10, r9
    bne @L_020718b4
@L_020718fc:
    ldr r0, [sp, #0xc]
    sub r1, r4, #1
    sub r0, r0, r4
    str r0, [sp, #0xc]
    ldr r2, [r5]
    ldr r0, [r5, #0xc]
    add r1, r2, r1, lsl #2
    add r1, r1, #4
    cmp r1, r0
    ldreq r0, [r5, #4]
    str r1, [r5]
    streq r0, [r5]
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq @L_02071950
    add r0, sp, #0x5c
    ldmia r0, {r0, r1, r2, r3}
    stmia r6, {r0, r1, r2, r3}
    ldrb r4, [sp, #0x6c]
    strb r4, [r6, #0x10]
    b @L_020717dc
@L_02071950:
    ldr r0, [r5]
    str r0, [r11]
    ldr r0, [r5, #4]
    str r0, [r11, #4]
    ldr r0, [r5, #8]
    str r0, [r11, #8]
    ldr r0, [r5, #0xc]
    str r0, [r11, #0xc]
    add sp, sp, #0x70
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}

asm void UnkDeque_0207076c::func_02071978()
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    mov r9, r1
    mov r8, r2
    ldr r2, [r8]
    ldr r1, [r9]
    mov r10, r0
    mov r7, r3
    cmp r1, r2
    beq @L_02071ad8
    add r4, sp, #8
    mov r11, #0
    mov r5, #1
@L_020719ac:
    ldr r0, [r8, #4]
    mov r6, r5
    cmp r2, r0
    ldreq r0, [r8, #0xc]
    mov r12, #1
    streq r0, [r8]
    ldr r0, [r8]
    sub r0, r0, #4
    str r0, [r8]
    ldr r1, [r7]
    ldr r0, [r7, #4]
    cmp r1, r0
    ldreq r0, [r7, #0xc]
    ldr r1, [r7, #8]
    streq r0, [r7]
    ldr r0, [r7]
    sub r0, r0, #4
    cmp r0, r1
    ldrlo r1, [r7, #4]
    str r0, [r7]
    sub r1, r0, r1
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r0, r0, asr #2
    str r0, [sp, #8]
    ldr r3, [r9]
    ldr r2, [r9, #8]
    ldr r1, [r8, #8]
    cmp r3, r2
    ldr r2, [r8]
    movlo r6, r11
    cmp r2, r1
    movlo r12, #0
    cmp r6, r12
    bne @L_02071a5c
    sub r2, r2, r3
    mov r1, r2, asr #1
    add r1, r2, r1, lsr #30
    mov r2, r1, asr #2
    cmp r0, r1, asr #2
    movlt r0, r4
    str r2, [sp, #4]
    addge r0, sp, #4
    b @L_02071a84
@L_02071a5c:
    cmp r2, r1
    ldrlo r1, [r8, #4]
    sub r2, r2, r1
    mov r1, r2, asr #1
    add r1, r2, r1, lsr #30
    mov r2, r1, asr #2
    cmp r0, r1, asr #2
    movlt r0, r4
    str r2, [sp]
    addge r0, sp, #0
@L_02071a84:
    ldr r6, [r0]
    ldr r1, [r8]
    add r0, r6, #1
    sub r1, r1, r6, lsl #2
    mov r2, r0, lsl #2
    str r1, [r8]
    ldr r3, [r7]
    mov r0, r2, asr #1
    add r0, r2, r0, lsr #30
    add r3, r3, #4
    mov r2, r0, asr #2
    sub r0, r3, r2, lsl #2
    mov r2, r2, lsl #2
    bl memmove
    ldr r0, [r7]
    sub r0, r0, r6, lsl #2
    str r0, [r7]
    ldr r2, [r8]
    ldr r0, [r9]
    cmp r0, r2
    bne @L_020719ac
@L_02071ad8:
    ldr r0, [r7]
    str r0, [r10]
    ldr r0, [r7, #4]
    str r0, [r10, #4]
    ldr r0, [r7, #8]
    str r0, [r10, #8]
    ldr r0, [r7, #0xc]
    str r0, [r10, #0xc]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}

asm void UnkDeque_0207076c::func_02071b00()
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    mov r9, r1
    mov r8, r2
    ldr r2, [r9]
    ldr r1, [r8]
    mov r10, r0
    mov r7, r3
    cmp r2, r1
    beq @L_02071c40
    add r4, sp, #8
    mov r11, #0
    mov r5, #1
@L_02071b34:
    ldr r1, [r7, #0xc]
    ldr r0, [r7]
    mov r6, r5
    sub r1, r1, r0
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r0, r0, asr #2
    str r0, [sp, #8]
    ldr r2, [r9]
    ldr r1, [r9, #8]
    ldr r3, [r8]
    cmp r2, r1
    ldr r1, [r8, #8]
    movlo r6, r11
    cmp r3, r1
    movhs r1, #1
    movlo r1, #0
    cmp r6, r1
    bne @L_02071ba4
    sub r2, r3, r2
    mov r1, r2, asr #1
    add r1, r2, r1, lsr #30
    mov r2, r1, asr #2
    cmp r0, r1, asr #2
    movlt r0, r4
    str r2, [sp, #4]
    addge r0, sp, #4
    b @L_02071bc8
@L_02071ba4:
    ldr r1, [r9, #0xc]
    sub r2, r1, r2
    mov r1, r2, asr #1
    add r1, r2, r1, lsr #30
    mov r2, r1, asr #2
    cmp r0, r1, asr #2
    movlt r0, r4
    str r2, [sp]
    addge r0, sp, #0
@L_02071bc8:
    ldr r6, [r0]
    mov r1, r6, lsl #2
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r0, r0, asr #2
    mov r2, r0, lsl #2
    ldr r1, [r9]
    ldr r0, [r7]
    bl memmove
    ldr r1, [r9]
    sub r0, r6, #1
    add r1, r1, r0, lsl #2
    add r2, r1, #4
    ldr r1, [r9, #0xc]
    str r2, [r9]
    cmp r2, r1
    ldreq r1, [r9, #4]
    streq r1, [r9]
    ldr r2, [r7]
    ldr r1, [r7, #0xc]
    add r0, r2, r0, lsl #2
    add r0, r0, #4
    str r0, [r7]
    cmp r0, r1
    ldreq r0, [r7, #4]
    streq r0, [r7]
    ldr r1, [r9]
    ldr r0, [r8]
    cmp r1, r0
    bne @L_02071b34
@L_02071c40:
    ldr r0, [r7]
    str r0, [r10]
    ldr r0, [r7, #4]
    str r0, [r10, #4]
    ldr r0, [r7, #8]
    str r0, [r10, #8]
    ldr r0, [r7, #0xc]
    str r0, [r10, #0xc]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}

asm void UnkDeque_0207076c::func_02071c68()
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x24
    mov r5, r0
    ldr r0, [r5, #0x10]
    mov r3, #0
    str r3, [r5, #4]
    cmp r0, #0
    beq @L_02071d24
    ldr r1, [r5, #0x14]
    cmp r1, #0
    beq @L_02071ca8
    ldr r2, [r5, #0xc]
    ldr r0, [r5, #0x10]
    add r0, r2, r0
    bl _u32_div_f
    mov r3, r1
@L_02071ca8:
    ldr r2, [r5, #8]
    ldr r1, [r5, #0xc]
    ldr r0, [r5, #0x14]
    add r1, r2, r1, lsl #2
    add r0, r2, r0, lsl #2
    add r4, r2, r3, lsl #2
    str r4, [sp, #0x14]
    str r2, [sp, #0x18]
    str r1, [sp, #0x1c]
    str r0, [sp, #0x20]
    str r1, [sp, #4]
    str r2, [sp, #8]
    str r1, [sp, #0xc]
    str r0, [sp, #0x10]
    cmp r1, r4
    beq @L_02071d24
@L_02071ce8:
    ldr r0, [sp, #4]
    ldr r0, [r0]
    cmp r0, #0
    beq @L_02071cfc
    bl _ZdlPv
@L_02071cfc:
    ldr r1, [sp, #4]
    ldr r0, [sp, #0x10]
    add r1, r1, #4
    cmp r1, r0
    ldreq r0, [sp, #8]
    str r1, [sp, #4]
    streq r0, [sp, #4]
    ldr r0, [sp, #4]
    cmp r0, r4
    bne @L_02071ce8
@L_02071d24:
    add r0, r5, #8
    bl _ZN23UnkDequeBuffer_0207076c13func_020720b0Ev
    mov r0, r5
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, pc}
}

asm UnkDequePos_0207076c UnkDeque_0207076c::func_02071d38(u32 index)
{
    stmdb sp!, {r3, r4, r5, r6, r7, lr}
    sub sp, sp, #0x30
    mov r5, r1
    ldr lr, [r5, #8]
    ldr r3, [r5, #0xc]
    ldr r1, [r5, #0x14]
    add r12, lr, r3, lsl #2
    ldr r7, [r5]
    add r3, lr, r1, lsl #2
    mov r4, r2
    add r4, r4, r7
    mov r6, r0
    add r0, sp, #0
    str r12, [sp]
    str lr, [sp, #4]
    str r12, [sp, #8]
    str r3, [sp, #0xc]
    mov r1, r4, lsr #8
    str r12, [sp, #0x10]
    str lr, [sp, #0x14]
    str r12, [sp, #0x18]
    str r3, [sp, #0x1c]
    bl _ZN25UnkDequeIterator_0207076c13func_020720e4Ei
    ldr r0, [r5, #0x10]
    ldr r12, [sp]
    ldr r3, [sp, #4]
    ldr r2, [sp, #8]
    ldr r1, [sp, #0xc]
    cmp r0, #0
    mov r5, #0
    str r3, [sp, #0x24]
    str r2, [sp, #0x28]
    str r1, [sp, #0x2c]
    str r12, [sp, #0x20]
    mov r0, r4, lsl #0x18
    ldrne r5, [r12]
    ldr r4, [sp, #0x20]
    ldr r3, [sp, #0x24]
    ldr r2, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    add r0, r5, r0, lsr #22
    str r4, [r6]
    str r3, [r6, #4]
    str r2, [r6, #8]
    str r1, [r6, #0xc]
    str r0, [r6, #0x10]
    add sp, sp, #0x30
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
}

// (clears the buffer: the count goes through a reference, which keeps the subtraction)
static inline void UnkDeque_Erase(UnkDequeBuffer_0207076c *b, const int &n) { b->size -= n; }

// (nonmatching: the original keeps 4 unused stack bytes (push r3, sub sp); the body is the same)
#ifdef NONMATCHING
UnkDequeBuffer_0207076c *UnkDequeBuffer_0207076c::func_02071df8()
{
    if (data != NULL) {
        UnkDeque_Erase(this, size);
        ::operator delete(data);
    }
    return this;
}
#else
asm UnkDequeBuffer_0207076c *UnkDequeBuffer_0207076c::func_02071df8()
{
    stmdb sp!, {r3, r4, lr}
    sub sp, sp, #4
    mov r4, r0
    ldr r0, [r4]
    cmp r0, #0
    beq @L_02071e20
    ldr r1, [r4, #8]
    sub r1, r1, r1
    str r1, [r4, #8]
    bl _ZdlPv
@L_02071e20:
    mov r0, r4
    add sp, sp, #4
    ldmia sp!, {r3, r4, pc}
}
#endif

asm void UnkDeque_0207076c::func_02071e2c()
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r2, =data_020fc6f8
    mov r5, r0
    ldr r3, [r2]
    mov r4, r1
    tst r3, #1
    orreq r1, r3, #1
    ldreq r0, =data_020aeb8c
    mvneq r3, #0xc0000001
    streq r3, [r0]
    ldr r0, =data_020aeb8c
    streq r1, [r2]
    ldr r0, [r0]
    cmp r4, r0
    bls @L_02071e6c
    bl _ZN17UnkDeque_0207076c13func_020711fcEv
@L_02071e6c:
    add r0, r4, #1
    mov r0, r0, lsl #2
    bl _Znwm
    movs r6, r0
    bne @L_02071e8c
    ldr r0, =data_020aed90
    bl func_0201a508
    bl abort
@L_02071e8c:
    add r0, r4, #1
    str r6, [r5]
    str r0, [r5, #0xc]
    ldmia sp!, {r4, r5, r6, pc}
}

asm void UnkDeque_0207076c::func_02071ea8()
{
    stmdb sp!, {r3, r4, r5, r6, r7, lr}
    mov r7, r0
    mov r6, r1
    mov r5, r2
    ldr r3, [r7]
    ldr r0, [r7, #4]
    ldr r2, [r5]
    ldr r1, [r6]
    add r0, r3, r0, lsl #2
    cmp r1, r2
    bhi @L_02071f1c
    sub r3, r2, r1
    mov r2, r3, asr #1
    add r2, r3, r2, lsr #30
    mov r3, r2, asr #2
    mov r2, r3, lsl #2
    sub r0, r0, r3, lsl #2
    bl memmove
    ldr r1, [r5]
    ldr r0, [r6]
    ldr r2, [r7, #8]
    sub r1, r1, r0
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    ldr r1, [r7, #4]
    add r2, r2, r0, asr #2
    sub r0, r1, r0, asr #2
    stmib r7, {r0, r2}
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
@L_02071f1c:
    ldr r1, [r5, #4]
    sub r3, r2, r1
    mov r2, r3, asr #1
    add r2, r3, r2, lsr #30
    mov r2, r2, asr #2
    sub r4, r0, r2, lsl #2
    mov r0, r4
    mov r2, r2, lsl #2
    bl memmove
    ldr r1, [r6]
    ldr r0, [r6, #0xc]
    sub r2, r0, r1
    mov r0, r2, asr #1
    add r0, r2, r0, lsr #30
    mov r0, r0, asr #2
    mov r2, r0, lsl #2
    sub r0, r4, r0, lsl #2
    bl memmove
    ldr r1, [r6, #0xc]
    ldr r0, [r6]
    ldr r4, [r5]
    ldr r3, [r5, #4]
    sub r2, r1, r0
    sub r3, r4, r3
    mov r1, r2, asr #1
    mov r0, r3, asr #1
    add r1, r2, r1, lsr #30
    add r0, r3, r0, lsr #30
    mov r2, r1, asr #2
    ldr r1, [r7, #4]
    add r2, r2, r0, asr #2
    ldr r0, [r7, #8]
    sub r1, r1, r2
    add r0, r0, r2
    str r1, [r7, #4]
    str r0, [r7, #8]
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
}

asm void UnkDeque_0207076c::func_02071fb0()
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    mov r7, r0
    ldr r3, [r7, #4]
    ldr r0, [r7, #8]
    mov r6, r1
    ldr r1, [r7, #0xc]
    add r0, r3, r0
    mov r5, r2
    bl _u32_div_f
    ldr r2, [r7]
    ldr r0, [r5]
    add r4, r2, r1, lsl #2
    ldr r1, [r6]
    cmp r1, r0
    bhi @L_0207202c
    sub r2, r0, r1
    mov r0, r2, asr #1
    add r0, r2, r0, lsr #30
    mov r2, r0, asr #2
    mov r0, r4
    mov r2, r2, lsl #2
    bl memmove
    ldr r1, [r5]
    ldr r0, [r6]
    ldr r2, [r7, #8]
    sub r1, r1, r0
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    add r0, r2, r0, asr #2
    str r0, [r7, #8]
    ldmia sp!, {r4, r5, r6, r7, r8, pc}
@L_0207202c:
    ldr r2, [r6, #0xc]
    mov r0, r4
    sub r3, r2, r1
    mov r2, r3, asr #1
    add r2, r3, r2, lsr #30
    mov r8, r2, asr #2
    mov r2, r8, lsl #2
    bl memmove
    ldr r1, [r5, #4]
    ldr r2, [r5]
    add r0, r4, r8, lsl #2
    sub r3, r2, r1
    mov r2, r3, asr #1
    add r2, r3, r2, lsr #30
    mov r2, r2, asr #2
    mov r2, r2, lsl #2
    bl memmove
    ldr r1, [r5]
    ldr r0, [r5, #4]
    ldr r4, [r6, #0xc]
    ldr r3, [r6]
    sub r2, r1, r0
    sub r3, r4, r3
    mov r1, r2, asr #1
    add r1, r2, r1, lsr #30
    mov r0, r3, asr #1
    add r0, r3, r0, lsr #30
    mov r1, r1, asr #2
    ldr r2, [r7, #8]
    add r0, r1, r0, asr #2
    add r0, r2, r0
    str r0, [r7, #8]
    ldmia sp!, {r4, r5, r6, r7, r8, pc}
}

// (nonmatching: the original keeps 4 unused stack bytes (push r3, sub sp); the body is the same)
#ifdef NONMATCHING
UnkDequeBuffer_0207076c *UnkDequeBuffer_0207076c::func_020720b0()
{
    if (data != NULL) {
        UnkDeque_Erase(this, size);
        ::operator delete(data);
    }
    return this;
}
#else
asm UnkDequeBuffer_0207076c *UnkDequeBuffer_0207076c::func_020720b0()
{
    stmdb sp!, {r3, r4, lr}
    sub sp, sp, #4
    mov r4, r0
    ldr r0, [r4]
    cmp r0, #0
    beq @L_020720d8
    ldr r1, [r4, #8]
    sub r1, r1, r1
    str r1, [r4, #8]
    bl _ZdlPv
@L_020720d8:
    mov r0, r4
    add sp, sp, #4
    ldmia sp!, {r3, r4, pc}
}
#endif

void UnkDequeIterator_0207076c::func_020720e4(int n)
{
    int size = end - begin;

    n += cur - begin;
    if (n < 0) {
        n += size;
    } else if (n >= size) {
        n -= size;
    }
    cur = begin + n;
}

int UnkDequeIterator_0207076c::func_02072128(const UnkDequeIterator_0207076c &other) const
{
    int n;
    void **s = start;

    n = cur - other.cur;
    if (cur >= s) {
        if (other.cur < s) {
            n -= end - begin;
        }
    } else if (other.cur >= s) {
        n += end - begin;
    }
    return n;
}

asm void UnkDeque_0207076c::func_0207219c()
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r3, r4, r5, r6, lr}
    sub sp, sp, #0x24
    ldr r1, [sp, #0x4c]
    mov r4, r0
    ldmia r1, {r0, r1, r2, r3}
    add r12, sp, #0x14
    stmia r12, {r0, r1, r2, r3}
    add r6, sp, #0x3c
    add r5, sp, #4
    ldmia r6, {r0, r1, r2, r3}
    stmia r5, {r0, r1, r2, r3}
    mov r0, r12
    mov r1, r5
    bl _ZNK25UnkDequeIterator_0207076c13func_02072538ERKS_
    movs r1, r0
    addeq sp, sp, #0x24
    ldmeqia sp!, {r3, r4, r5, r6, lr}
    addeq sp, sp, #0x10
    bxeq lr
    mov r5, #0
    sub r0, sp, #4
    strb r5, [r0]
    ldr r2, [r0]
    mov r0, r4
    bl _ZN17UnkDeque_0207076c13func_02072478Ev
    sub r0, sp, #4
    strb r5, [r0]
    ldr r3, [r0]
    ldr r2, [sp, #0x4c]
    mov r0, r4
    mov r1, r6
    bl _ZN17UnkDeque_0207076c13func_02072230Ev
    add sp, sp, #0x24
    ldmia sp!, {r3, r4, r5, r6, lr}
    add sp, sp, #0x10
    bx lr
}

asm void UnkDeque_0207076c::func_02072230()
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x5c
    mov r7, r0
    ldr r4, [r7]
    mov r6, r1
    cmp r4, #0
    mov r5, r2
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r2, [r7, #4]
    ldr r0, [r7, #8]
    ldr r1, [r7, #0xc]
    add r0, r2, r0
    bl _u32_div_f
    add r4, r4, r1, lsl #2
    mov r0, r5
    mov r1, r6
    bl _ZNK25UnkDequeIterator_0207076c13func_02072538ERKS_
    str r0, [sp, #0x18]
    ldr r2, [r7]
    ldr r1, [r7, #0xc]
    ldr r12, [r6]
    add r1, r2, r1, lsl #2
    sub r2, r1, r4
    mov r1, r2, asr #1
    add r1, r2, r1, lsr #30
    mov r2, r1, asr #2
    cmp r0, r1, asr #2
    addlt r1, sp, #0x18
    str r2, [sp, #0x14]
    addge r1, sp, #0x14
    ldr r1, [r1]
    ldr r3, [r6, #8]
    str r1, [sp, #0x14]
    ldr r1, [r7, #8]
    ldr r2, [r6, #0xc]
    add r0, r1, r0
    str r0, [r7, #8]
    ldr r8, [r6, #4]
    ldr r1, [sp, #0x14]
    add r0, sp, #0x2c
    str r12, [sp, #0x2c]
    str r3, [sp, #0x34]
    str r2, [sp, #0x38]
    str r8, [sp, #0x30]
    bl _ZN25UnkDequeIterator_0207076c13func_020724f4Ei
    ldr r8, [r0]
    ldr r3, [r0, #4]
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    str r8, [sp, #0x4c]
    add r0, sp, #0x4c
    mov r8, sp
    str r3, [sp, #0x50]
    str r2, [sp, #0x54]
    str r1, [sp, #0x58]
    ldmia r0, {r0, r1, r2, r3}
    stmia r8, {r0, r1, r2, r3}
    str r4, [sp, #0x10]
    ldmia r6, {r0, r1, r2, r3}
    bl _ZN17UnkDeque_0207076c13func_020723a8Ev
    ldr r1, [sp, #0x14]
    ldr r0, [sp, #0x18]
    subs r0, r0, r1
    str r0, [sp, #0x18]
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r8, [r6]
    ldr r4, [r6, #4]
    ldr r3, [r6, #8]
    ldr r2, [r6, #0xc]
    add r0, sp, #0x1c
    str r8, [sp, #0x1c]
    str r4, [sp, #0x20]
    str r3, [sp, #0x24]
    str r2, [sp, #0x28]
    bl _ZN25UnkDequeIterator_0207076c13func_020724f4Ei
    ldmia r0, {r8, lr}
    ldr r12, [r0, #8]
    ldr r6, [r0, #0xc]
    mov r4, sp
    ldmia r5, {r0, r1, r2, r3}
    stmia r4, {r0, r1, r2, r3}
    ldr r4, [r7]
    str r8, [sp, #0x3c]
    add r0, sp, #0x3c
    str lr, [sp, #0x40]
    str r12, [sp, #0x44]
    str r6, [sp, #0x48]
    ldmia r0, {r0, r1, r2, r3}
    str r4, [sp, #0x10]
    bl _ZN17UnkDeque_0207076c13func_020723a8Ev
    add sp, sp, #0x5c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
}

asm void UnkDeque_0207076c::func_020723a8()
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    ldr r0, [sp, #0x28]
    ldr r7, [sp, #0x38]
    ldr r10, [sp, #0x48]
    cmp r0, r7
    ldr r8, [sp, #0x40]
    beq @L_02072468
    ldr r6, [sp, #0x38]
    mov r11, #1
    add r4, sp, #0x28
@L_020723d4:
    ldr r1, [sp, #0x30]
    mov r2, #1
    cmp r0, r1
    movhs r1, r11
    movlo r1, #0
    cmp r7, r8
    movlo r2, #0
    cmp r1, r2
    ldrne r1, [sp, #0x34]
    subeq r2, r6, r0
    subne r2, r1, r0
    mov r1, r2, asr #1
    add r1, r2, r1, lsr #30
    mov r9, r1, asr #2
    ldr r1, [sp, #0x28]
    add r0, r0, r9, lsl #2
    sub r2, r0, r1
    mov r0, r2, asr #1
    add r0, r2, r0, lsr #30
    mov r5, r0, asr #2
    mov r2, r5, lsl #2
    mov r0, r10
    bl memmove
    ldr r1, [r4]
    sub r0, r9, #1
    add r2, r1, r0, lsl #2
    ldr r0, [sp, #0x34]
    add r1, r2, #4
    str r2, [r4]
    cmp r1, r0
    ldreq r0, [sp, #0x2c]
    str r1, [sp, #0x28]
    streq r0, [sp, #0x28]
    ldr r0, [sp, #0x28]
    add r10, r10, r5, lsl #2
    cmp r0, r7
    bne @L_020723d4
@L_02072468:
    mov r0, r10
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
}

asm void UnkDeque_0207076c::func_02072478()
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r2, =data_020fc6fc
    mov r5, r0
    ldr r3, [r2]
    mov r4, r1
    tst r3, #1
    orreq r1, r3, #1
    ldreq r0, =data_020aeb88
    mvneq r3, #0xc0000001
    streq r3, [r0]
    ldr r0, =data_020aeb88
    streq r1, [r2]
    ldr r0, [r0]
    cmp r4, r0
    bls @L_020724b8
    bl _ZN17UnkDeque_0207076c13func_020711fcEv
@L_020724b8:
    add r0, r4, #1
    mov r0, r0, lsl #2
    bl _Znwm
    movs r6, r0
    bne @L_020724d8
    ldr r0, =data_020aed90
    bl func_0201a508
    bl abort
@L_020724d8:
    add r0, r4, #1
    str r6, [r5]
    str r0, [r5, #0xc]
    ldmia sp!, {r4, r5, r6, pc}
}

void UnkDequeIterator_0207076c::func_020724f4(int n)
{
    int size = end - begin;

    n += cur - begin;
    if (n < 0) {
        n += size;
    } else if (n >= size) {
        n -= size;
    }
    cur = begin + n;
}

int UnkDequeIterator_0207076c::func_02072538(const UnkDequeIterator_0207076c &other) const
{
    int n;
    void **s = start;

    n = cur - other.cur;
    if (cur >= s) {
        if (other.cur < s) {
            n -= end - begin;
        }
    } else if (other.cur >= s) {
        n += end - begin;
    }
    return n;
}

int MatchEngine::func_020725ac(MatchPlayer *player, int mode, int kind, BOOL flag, int *ids)
{
    int list[8];
    u32 flags;
    UnkPair_020621b4 *info;
    bool side;
    int *p;
    int i;
    int n;
    int j;

    flags = 0;
    info = func_ov015_02143664(this);
    side = (unk_117d6[func_ov015_021319b0(player)] & 1) != 0;
    p = list;
    MI_CpuFill8(ids, 0, sizeof(list));
    MI_CpuFill8(list, 0, sizeof(list));
    if (!flag) {
        flags |= 1;
    } else {
        flags |= 2;
    }
    if (mode == 0) {
        if (kind == 0) {
            p[0] = func_0207455c((int)player, 0, flags);
            p[1] = func_0207455c((int)player, 1, flags);
            p += 2;
            for (i = 0; i < 6; i++) {
                *p++ = func_02074700(player, i, flags, side);
            }
        } else {
            p[0] = func_02074584((int)player, 0, flags);
            p[1] = func_02074584((int)player, 1, flags);
            p += 2;
            for (i = 0; i < 6; i++) {
                *p++ = func_02074728(player, i, flags, side);
            }
        }
    } else if (mode == 2) {
        if (kind == 1) {
            flags |= 0x40;
            for (i = 0; i < 6; i++) {
                *p++ = func_020745e4(player, 6, i, flags, side);
            }
        } else {
            for (i = 0; i < 6; i++) {
                *p++ = 0;
            }
        }
    } else {
        if (kind == 0) {
            if (Info_HasFlag(info, 0x20)) {
                flags |= 0x20;
            }
            if (Info_HasFlag(info, 1)) {
                flags |= 0x10;
            }
            p[0] = func_020745ac((int)player, 0, flags);
            p[1] = func_020745ac((int)player, 1, flags);
            p += 2;
            for (i = 0; i < 6; i++) {
                *p++ = func_02074750(player, i, flags, side);
            }
        } else {
            p[0] = func_020745d4((int)player, 0, flags);
            p[1] = func_020745d4((int)player, 1, flags);
            p += 2;
            for (i = 0; i < 6; i++) {
                *p++ = func_02074778(player, i, flags, side);
            }
        }
    }
    i = 0;
    p = list;
    if (mode == 2) {
        ids[0] = ids[1] = 0;
    } else {
        for (; i < 2; i++) {
            ids[i] = *p++;
        }
    }
    n = i;
    for (; i < 8; i++, p++) {
        for (j = 0; *p != 0 && j < n; j++) {
            if (*p == ids[j]) {
                *p = 0;
            }
        }
        if (*p != 0) {
            ids[n++] = *p;
        }
    }
    return n;
}

int MatchEngine::func_020728e0(int value)
{
    if (value == 4) {
        return 4;
    }
    if (value == 5) {
        return 3;
    }
    if (value == 6) {
        return 2;
    }
    return value == 7;
}

// whether value meets the requirement req (kind req[0], operands from 4 on; req[2]: what
// func_0207f7cc reads for player)
BOOL MatchEngine::func_02072914(MatchPlayer *player, int value, u8 *req, int i)
{
    int n;
    int k;
    BOOL any = FALSE;

    if (req[2] == 10) {
        any = TRUE;
    }
    switch (req[0]) {
    case 0:
        return TRUE;
    case 1:
        return value <= *(u16 *)(req + 4) ? TRUE : FALSE;
    case 2:
        return value >= *(u16 *)(req + 4) ? TRUE : FALSE;
    case 3:
        if (value >= *(u16 *)(req + 4) && value <= *(u16 *)(req + 6)) {
            return TRUE;
        }
        return FALSE;
    case 4:
    case 5:
    case 6:
    case 7:
        if (!any && value == 0) {
            return FALSE;
        }
        n = func_020728e0(req[0]);
        for (k = 0; k < n; k++) {
            if (value == ((u16 *)(req + 4))[k]) {
                return TRUE;
            }
        }
        return FALSE;
    case 8:
        return value <= func_0207f7cc(player, req[2], i) ? TRUE : FALSE;
    case 9:
        return value <= func_0207f7cc(player, req[2], i) ? TRUE : FALSE;
    case 10:
        return value == func_0207f7cc(player, req[2], i) ? TRUE : FALSE;
    }
    return FALSE;
}

BOOL MatchEngine::func_02072a5c(MatchPlayer *player, MatchPlayer *target, u8 *req)
{
    int kind;
    int i;
    int n;

    if (player == NULL || target == NULL) {
        return FALSE;
    }
    kind = func_02074aac(req);
    if (kind == 1) {
        if (player->unk_42 != target->unk_42) {
            return FALSE;
        }
    } else if (kind == 5) {
        if (!func_ov015_021318a4(player, target)) {
            return FALSE;
        }
    } else {
        if (player->unk_42 == target->unk_42) {
            return FALSE;
        }
        if (kind == 2) {
            if (!func_ov015_021318a4(player, target)) {
                return FALSE;
            }
        } else if (kind == 3) {
            if (func_ov015_021318a4(player, target)) {
                return FALSE;
            }
        }
    }
    n = 1;
    if (req[2] == 0xE) {
        n = 6;
    } else if (req[2] == 0xD) {
        n = 6;
    }
    for (i = 0; i < n; i++) {
        if (func_02072914(target, func_0207f7cc(target, req[2], i), req, i)) {
            return TRUE;
        }
    }
    return FALSE;
}

// (picks the partners of move id in player's slot (a move that needs move[0xA] more players):
// those of another slot with the same move, else the team-mates whose formation position is
// nearest (data_020a71d0), else the next of func_0207f634's order; FALSE when there are too few.
// The searches of data_020a71d0 run to sizeof (32), past its 8 entries: so in the ROM)
BOOL MatchEngine::func_02072bb8(MatchPlayer *player, int id, int slot)
{
    u16 partners[2] = {0, 0};
    u8 *move;
    int i;
    u32 j;
    int n;
    u32 pos;
    int at;
    int count;
    int found;
    u32 k;
    u16 list[16];
    u16 ids[16];
    UnkOrder_02072bb8 order;
    MatchPlayer *other;
    u16 a;
    u16 b;
    int unit;

    if (player == NULL || id != func_020808c4(player, slot)) {
        return FALSE;
    }
    func_02080830(player, slot, 0, 0);
    move = func_020739cc(id);
    if (move == NULL) {
        return FALSE;
    }
    if (move[0xA] == 0) {
        return TRUE;
    }
    for (i = 0; i < 6; i++) {
        if (i != slot && id == func_020808c4(player, i)) {
            a = func_0208084c(player, i, 0);
            b = func_0208084c(player, i, 1);
            func_02080830(player, slot, a, b);
            return TRUE;
        }
    }
    k = 0;
    memset(ids, 0, sizeof(ids));
    memset(list, 0, sizeof(list));
    n = func_02078aac(func_02080b90(player), ids, 0x10, 0, 0x80);
    unit = func_020802a0(player);
    order = data_020a71d0;
    for (i = 0; i < sizeof(order); i++) {
        if (unit == order.pos[i]) {
            pos = i;
        }
    }
    list[0] = player->unk_42;
    count = 1;
    do {
        for (i = 0; i < 16; i++) {
            if (ids[i] != 0) {
                other = func_ov015_02130ae8(func_0206f500(ids[i]));
                if (other != NULL) {
                    unit = func_020802a0(other);
                    for (j = 0; j < sizeof(order); j++) {
                        if (unit == order.pos[j]) {
                            at = j;
                        }
                    }
                    if (at == pos + k || at == pos - k) {
                        list[count] = ids[i];
                        count++;
                        ids[i] = 0;
                    }
                }
            }
        }
        k++;
    } while (count != 16 && k < sizeof(order));
    found = 0;
    for (i = 0; i < n; i++) {
        other = func_ov015_02130b14(list[i], 0);
        if (other != NULL && other->unk_42 != player->unk_42 && !func_02073e3c(player, id, other, 0)) {
            partners[found] = other->unk_42;
            found++;
            if (found == move[0xA]) {
                break;
            }
        }
    }
    if (found < move[0xA]) {
        n = func_02078aac(func_02080b90(player), list, 0x10, 0, 0x80);
        func_0207f634(list, n, 0x81, 1);
        for (i = 0; i < n; i++) {
            other = func_ov015_02130b14(list[i], 0);
            if (other != NULL && other->unk_42 != player->unk_42 && !func_02073e3c(player, id, other, 0)) {
                partners[found] = other->unk_42;
                found++;
                if (found == move[0xA]) {
                    break;
                }
            }
        }
        if (found < move[0xA]) {
            return FALSE;
        }
    }
    func_02080830(player, slot, partners[0], partners[1]);
    return TRUE;
}

int MatchEngine::func_02072fe8(MatchPlayer *player, int id, BOOL first)
{
    int slot = -1;
    int i;
    int end;
    int v;

    if (player == NULL) {
        return 0;
    }
    if (first) {
        i = 0;
        end = 4;
    } else {
        i = 4;
        end = 6;
    }
    for (; i < end; i++) {
        v = func_020808c4(player, i);
        if (v == id) {
            return 0;
        }
        if (slot < 0 && v == 0) {
            slot = i;
        }
    }
    if (slot < 0) {
        return 0;
    }
    return func_020730dc(player, id, slot, 0);
}

int MatchEngine::func_02073094(int index, int a, int b)
{
    int result = 0;
    MatchPlayer *player = func_ov015_02130b14(index, 0);

    if (player != NULL) {
        result = func_020730dc(player, a, b, 0);
    }
    return result;
}

BOOL MatchEngine::func_020730dc(MatchPlayer *player, int id, int slot, u8 force)
{
    u8 *move;
    int i;
    BOOL ok;

    if (player == NULL) {
        return FALSE;
    }
    move = func_020739cc(id);
    if (move == NULL) {
        return FALSE;
    }
    if (!func_020731c4(player, move, TRUE) && !force) {
        return FALSE;
    }
    if (slot != 4 && slot != 5) {
        ok = func_020808e8(player, id);
        if (ok) {
            for (i = 0; i < 4; i++) {
                if (id == func_020808c4(player, i)) {
                    slot = i;
                    break;
                }
            }
        }
    } else {
        ok = func_02080964(player, slot, id, 1);
    }
    if (!ok) {
        return FALSE;
    }
    func_02072bb8(player, id, slot);
    return TRUE;
}

BOOL MatchEngine::func_020731c4(MatchPlayer *player, u8 *move, BOOL any)
{
    u8 req[12];
    int i;
    int count;

    if (move[7] == 0) {
        return TRUE;
    }
    if (!func_020738e4(req, move[7])) {
        return FALSE;
    }
    if (func_02074aac(req) == 1) {
        return func_02072a5c(player, player, req);
    }
    if (any) {
        return TRUE;
    }
    count = 0;
    for (i = 0; i < 0x16; i++) {
        if (func_02072a5c(player, func_02079d2c(i), req)) {
            count++;
            if (count >= func_02074abc(req)) {
                break;
            }
        }
    }
    return count >= func_02074abc(req);
}

// a move that exists (its kind is set and its value not negative)
static inline BOOL Move_IsValid(u8 *move)
{
    return move[0] != 0 && *(s16 *)(move + 4) >= 0;
}

BOOL MatchEngine::func_020732b0(MatchPlayer *player, int id, int *error)
{
    u8 *move;
    s16 tp;
    int i;
    u16 out[2];

    move = func_020739cc(id);
    if (error != NULL) {
        *error = 1;
    }
    if (move == NULL || !Move_IsValid(move)) {
        if (error != NULL) {
            *error = 3;
        }
        return FALSE;
    }
    tp = player->unk_96;
    if (tp < func_02074a18((s16 *)move, player)) {
        if (error != NULL) {
            *error = 4;
        }
        return FALSE;
    }
    if (move[0xA] != 0) {
        for (i = 0; i < 6; i++) {
            if (id == func_020808c4(player, i)) {
                if (!func_02073a20(player, id, out)) {
                    if (error != NULL) {
                        *error = 8;
                    }
                    return FALSE;
                }
                break;
            }
        }
    }
    if (error != NULL) {
        *error = 0;
    }
    return TRUE;
}

// (kinds 1, 2, 5 and 6)
static inline BOOL Move_IsKind1256(u8 *move)
{
    u8 kind = move[0];
    BOOL ok = (kind == 1 || kind == 2 || kind == 5 || kind == 6);

    return ok;
}

// (a kind 7 move with attribute 4: a shot that can be blocked)
static inline BOOL Move_IsKind7Flag4(u8 *move)
{
    BOOL ok = FALSE;

    if (move[0] == 7 && Move_HasFlag(move, 4)) {
        ok = TRUE;
    }
    return ok;
}

// (can player use move id, in mode (0, 2 or other) and kind (0 or not), against rival a? FALSE
// with the reason in *error: 2 a special move it doesn't have, 9 already used (func_02080a38,
// unless flag), 10 the wrong kind for the mode, 11 for the kind, 12 the move in progress
// (state->unk_32) rules it out, 5 a dribble or block against a rival that can't be passed)
BOOL MatchEngine::func_020733d4(MatchPlayer *player, int a, int id, int mode, int kind, u8 flag, int *error, u8 e)
{
    BOOL ok;
    u8 *move;
    int i;
    u16 cur;
    UnkPair_020621b4 *info;

    move = func_020739cc(id);
    if (Move_IsKind5To8(move)) {
        for (i = 0; i < 6; i++) {
            if (id == func_020808c4(player, i)) {
                break;
            }
        }
        if (i == 6) {
            if (error != NULL) {
                *error = 2;
            }
            return FALSE;
        }
    }
    if (!func_020732b0(player, id, error)) {
        return FALSE;
    }
    if (!flag && func_02080a38(player, id)) {
        if (error != NULL) {
            *error = 9;
        }
        return FALSE;
    }
    if (mode == 0) {
        if (!Move_IsKind1256(move)) {
            if (error != NULL) {
                *error = 10;
            }
            return FALSE;
        }
    } else if (mode == 2) {
        ok = TRUE;
        if (!Move_IsKind7Flag4(move) && !(move[0] == 6 && Move_HasFlag(move, 2))) {
            ok = FALSE;
        }
        if (!ok) {
            if (error != NULL) {
                *error = 10;
            }
            return FALSE;
        }
    } else {
        if (Move_IsKind1256(move)) {
            if (error != NULL) {
                *error = 10;
            }
            return FALSE;
        }
    }
    if (mode != 2) {
        if (kind == 0) {
            if (!Move_IsOddKind(move)) {
                if (error != NULL) {
                    *error = 11;
                }
                return FALSE;
            }
        } else {
            if (Move_IsOddKind(move)) {
                if (error != NULL) {
                    *error = 11;
                }
                return FALSE;
            }
        }
    }
    cur = player->state->unk_32;
    if (cur != 0) {
        if (cur == 0x1FF) {
            if (!Move_IsKind5To8(move) && func_02074210(player, a, mode, kind, NULL, 0)) {
                if (error != NULL) {
                    *error = 12;
                }
                return FALSE;
            }
        } else if (id != cur && func_020733d4(player, a, cur, mode, kind, flag, NULL, e)) {
            if (error != NULL) {
                *error = 12;
            }
            return FALSE;
        }
    }
    for (i = 0; i < 6; i++) {
        if (id == func_020808c4(player, i) && (player->state->unk_88 & (1 << i))) {
            return FALSE;
        }
    }
    if ((MatchPlayer *)a != NULL && MatchPlayer_HasFlag((MatchPlayer *)a, 0x80) && func_0207903c((MatchPlayer *)a)
        && mode != 2 && (move[0] == 5 || move[0] == 6)) {
        if (error != NULL) {
            *error = 5;
        }
        return FALSE;
    }
    if (move[7] != 0 && !func_020731c4(player, move, FALSE)) {
        return FALSE;
    }
    if (kind == 0 && e == 1) {
        if (!Move_IsKind7Flag1(move) && id != 0x14 && id != 0x16) {
            return FALSE;
        }
    }
    if (id == 0x15) {
        info = func_ov015_02143664(this);
        if (info == NULL) {
            return FALSE;
        }
        if (Info_HasFlag(info, 1)) {
            if (error != NULL) {
                *error = 6;
            }
            return FALSE;
        }
        if (Info_HasFlag(info, 2)) {
            if (error != NULL) {
                *error = 7;
            }
            return FALSE;
        }
    }
    return TRUE;
}

// copies entry index (0xc bytes) into buffer: from the table in memory when there is one, else
// from the file
BOOL MatchEngine::func_020738e4(void *buffer, int index)
{
    u8 *entry;

    if (buffer == NULL) {
        return FALSE;
    }
    entry = func_020739a8(index);
    if (entry != NULL) {
        MI_CpuCopy8(entry, buffer, 0xC);
        return TRUE;
    }
    if (MatchLoadFile(data_020af274, &buffer, index * 0xC, 0xC) == 0) {
        return FALSE;
    }
    return TRUE;
}

u8 *MatchEngine::func_020739a8(int i)
{
    if (unk_be4 == NULL) {
        return NULL;
    }
    if ((u32)i >= 64) {
        return NULL;
    }
    return unk_be4[i];
}

u8 *MatchEngine::func_020739cc(int i)
{
    if ((u32)i >= 0x200) {
        return NULL;
    }
    return unk_bb8[i];
}

u8 MatchEngine::func_020739e4(void *team, int i)
{
    u8 *entry;

    if (team == NULL) {
        return 0;
    }
    entry = func_020739cc(func_020808c4(team, i));
    if (entry != NULL) {
        return entry[0xA];
    }
    return 0;
}

int MatchEngine::func_02073a20(void *team, int id, u16 *out)
{
    int i;

    if (team == NULL) {
        return 0;
    }
    for (i = 0; i < 6; i++) {
        if (id == func_020808c4(team, i)) {
            break;
        }
    }
    if (i == 6) {
        return 0;
    }
    return func_02073a9c((MatchPlayer *)team, i, out, 1);
}

// the partners of the player's move in slot (one that needs several players, command.dat +0x0A):
// first those set for it, then, with fill, the nearest players func_02073e3c does not refuse.
// TRUE when the move has all it needs
// (nonmatching: in the last loop the player and the free-slot index have r6 and r7 swapped, and one compare's operands the other way)
#ifdef NONMATCHING
BOOL MatchEngine::func_02073a9c(MatchPlayer *player, int slot, u16 *partners, BOOL fill)
{
    s32 ids[11];
    fx32 dists[11];
    int move;
    int count;
    u8 *rec;
    int n;
    int k;
    int j;
    int m;
    u16 id;
    MatchPlayer *other;
    MatchPoint *point;

    if (player == NULL || partners == NULL) {
        return FALSE;
    }
    if (partners != NULL) {
        partners[0] = partners[1] = 0;
    }
    move = func_020808c4(player, slot);
    rec = func_020739cc(move);
    if (rec == NULL) {
        return FALSE;
    }
    if (rec[0xA] == 0) {
        return TRUE;
    }
    n = 0;
    for (k = 0; k < rec[0xA]; k++) {
        id = func_0206f9e0(func_0208084c(player, slot, k));
        if (id == 0) {
            continue;
        }
        for (j = 0; j < rec[0xA]; j++) {
            if (id == partners[j]) {
                break;
            }
        }
        if (j != rec[0xA]) {
            continue;
        }
        other = func_ov015_02130b14(id, 0);
        if (other == NULL) {
            continue;
        }
        if (fill && !MatchPlayer_HasFlag(other, 8)) {
            continue;
        }
        partners[k] = other->unk_42;
        n++;
        if (n == rec[0xA]) {
            return TRUE;
        }
    }
    if (!fill) {
        return FALSE;
    }
    if (rec[0xB] == 0x51) {
        return FALSE;
    }
    if (!MatchPlayer_HasFlag(player, 8)) {
        return FALSE;
    }
    point = NULL;
    for (k = 0; k < 22; k++) {
        if (player == func_02079d2c(k)) {
            point = (MatchPoint *)func_0206a8d8(k, func_0206a93c(), FALSE);
        }
    }
    if (point == NULL) {
        return FALSE;
    }
    count = func_020665a4(point, 11, ids, dists, 0x60001, player);
    for (k = 0; k < count; k++) {
        func_ov015_02130ae8(ids[k]);
    }
    if (rec[0xB] != 0) {
        for (k = 0; k < count; k++) {
            other = func_ov015_02130ae8(ids[k]);
            if (other == NULL) {
                continue;
            }
            id = other->unk_42 & 0xFFF;
            if (id == (u16)(player->unk_42 & 0xFFF)) {
                continue;
            }
            for (m = 0; m < rec[0xA]; m++) {
                if ((partners[m] & 0xFFF) == id) {
                    break;
                }
            }
            if (m != rec[0xA]) {
                continue;
            }
            if (func_02073e3c(player, move, other, 0)) {
                continue;
            }
            for (j = 0; j < rec[0xA]; j++) {
                if (partners[j] == 0) {
                    partners[j] = other->unk_42;
                    break;
                }
            }
            n++;
            if (n == rec[0xA]) {
                return TRUE;
            }
        }
    }
    return FALSE;
}
#else
asm BOOL MatchEngine::func_02073a9c(MatchPlayer *player, int slot, u16 *partners, BOOL fill)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x6c
    mov r8, r3
    movs r9, r1
    mov r10, r0
    ldr r7, [sp, #0x90]
    cmpne r8, #0
    mov r0, #0
    mov r11, r2
    addeq sp, sp, #0x6c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    strneh r0, [r8, #2]
    ldrneh r0, [r8, #2]
    mov r1, r11
    strneh r0, [r8]
    mov r0, r9
    bl func_020808c4
    str r0, [sp, #0x10]
    ldr r1, [sp, #0x10]
    mov r0, r10
    bl _ZN11MatchEngine13func_020739ccEi
    movs r4, r0
    addeq sp, sp, #0x6c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r0, [r4, #0xa]
    cmp r0, #0
    addeq sp, sp, #0x6c
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r5, #0
    mov r6, r5
    ble @L_02073be4
@L_02073b24:
    mov r0, r9
    mov r1, r11
    mov r2, r6
    bl func_0208084c
    mov r1, r0
    mov r0, r10
    bl _ZN11MatchEngine13func_0206f9e0Em
    mov r0, r0, lsl #0x10
    movs r0, r0, lsr #0x10
    beq @L_02073bd4
    ldrb r3, [r4, #0xa]
    mov r2, #0
    cmp r3, #0
    ble @L_02073b78
@L_02073b5c:
    mov r1, r2, lsl #1
    ldrh r1, [r8, r1]
    cmp r0, r1
    beq @L_02073b78
    add r2, r2, #1
    cmp r2, r3
    blt @L_02073b5c
@L_02073b78:
    cmp r2, r3
    bne @L_02073bd4
    mov r1, #0
    bl func_ov015_02130b14
    cmp r0, #0
    beq @L_02073bd4
    cmp r7, #0
    beq @L_02073bb0
    ldrh r1, [r0, #0xf0]
    tst r1, #8
    movne r1, #1
    moveq r1, #0
    cmp r1, #0
    beq @L_02073bd4
@L_02073bb0:
    ldrh r1, [r0, #0x42]
    mov r0, r6, lsl #1
    add r5, r5, #1
    strh r1, [r8, r0]
    ldrb r0, [r4, #0xa]
    cmp r5, r0
    addeq sp, sp, #0x6c
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02073bd4:
    ldrb r0, [r4, #0xa]
    add r6, r6, #1
    cmp r6, r0
    blt @L_02073b24
@L_02073be4:
    cmp r7, #0
    mov r11, #0
    addeq sp, sp, #0x6c
    moveq r0, r11
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r0, [r4, #0xb]
    cmp r0, #0x51
    addeq sp, sp, #0x6c
    moveq r0, r11
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrh r0, [r9, #0xf0]
    tst r0, #8
    movne r0, #1
    moveq r0, r11
    cmp r0, #0
    addeq sp, sp, #0x6c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r6, #0
    mov r7, r6
@L_02073c34:
    mov r0, r10
    mov r1, r7
    bl _ZN11MatchEngine13func_02079d2cEi
    cmp r9, r0
    bne @L_02073c68
    mov r0, r10
    bl _ZN11MatchEngine13func_0206a93cEv
    mov r2, r0
    mov r0, r10
    mov r1, r7
    mov r3, r11
    bl _ZN11MatchEngine13func_0206a8d8Eiii
    mov r6, r0
@L_02073c68:
    add r7, r7, #1
    cmp r7, #0x16
    blt @L_02073c34
    cmp r6, #0
    addeq sp, sp, #0x6c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    add r1, sp, #0x14
    add r7, sp, #0x40
    str r1, [sp]
    ldr r0, =0x60001
    mov r1, r6
    str r0, [sp, #4]
    mov r0, r10
    mov r3, r7
    mov r2, #0xb
    str r9, [sp, #8]
    bl _ZN11MatchEngine13func_020665a4EP10MatchPointiPlS2_mP11MatchPlayer
    str r0, [sp, #0xc]
    cmp r0, #0
    mov r6, #0
    ble @L_02073cd8
@L_02073cc0:
    ldr r0, [r7, r6, lsl #2]
    bl func_ov015_02130ae8
    ldr r0, [sp, #0xc]
    add r6, r6, #1
    cmp r6, r0
    blt @L_02073cc0
@L_02073cd8:
    ldrb r0, [r4, #0xb]
    cmp r0, #0
    beq @L_02073de4
    ldr r0, [sp, #0xc]
    mov r11, #0
    cmp r0, #0
    ble @L_02073de4
@L_02073cf4:
    add r0, sp, #0x40
    ldr r0, [r0, r11, lsl #2]
    bl func_ov015_02130ae8
    movs r6, r0
    beq @L_02073dd4
    ldrh r0, [r6, #0x42]
    ldr r3, =0xfff
    ldrh r1, [r9, #0x42]
    and r0, r0, r3
    mov r0, r0, lsl #0x10
    and r2, r1, r3
    mov r1, r0, lsr #0x10
    mov r0, r2, lsl #0x10
    cmp r1, r0, lsr #16
    beq @L_02073dd4
    ldrb r2, [r4, #0xa]
    mov r0, #0
    cmp r2, #0
    ble @L_02073d60
@L_02073d40:
    mov r7, r0, lsl #1
    ldrh r7, [r8, r7]
    and r7, r7, r3
    cmp r7, r1
    beq @L_02073d60
    add r0, r0, #1
    cmp r0, r2
    blt @L_02073d40
@L_02073d60:
    cmp r0, r2
    bne @L_02073dd4
    ldr r2, [sp, #0x10]
    mov r7, #0
    mov r0, r10
    mov r1, r9
    mov r3, r6
    str r7, [sp]
    bl _ZN11MatchEngine13func_02073e3cEP11MatchPlayeriS1_h
    cmp r0, #0
    bne @L_02073dd4
    ldrb r2, [r4, #0xa]
    cmp r2, #0
    ble @L_02073dbc
@L_02073d98:
    mov r1, r7, lsl #1
    ldrh r0, [r8, r1]
    cmp r0, #0
    ldreqh r0, [r6, #0x42]
    streqh r0, [r8, r1]
    beq @L_02073dbc
    add r7, r7, #1
    cmp r7, r2
    blt @L_02073d98
@L_02073dbc:
    ldrb r0, [r4, #0xa]
    add r5, r5, #1
    cmp r5, r0
    addeq sp, sp, #0x6c
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02073dd4:
    ldr r0, [sp, #0xc]
    add r11, r11, #1
    cmp r11, r0
    blt @L_02073cf4
@L_02073de4:
    mov r0, #0
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

int MatchEngine::func_02073df8(void *team, int i, int a, u8 b)
{
    return func_02073e3c((MatchPlayer *)team, func_020808c4(team, i), (MatchPlayer *)a, b);
}

int MatchEngine::func_02073e3c(MatchPlayer *player, int id, MatchPlayer *target, u8 check)
{
    int result;
    u8 *move;
    int i;
    int n;
    int kind;
    BOOL ok = FALSE;

    if (player == NULL) {
        return 6;
    }
    if (target == NULL) {
        return 3;
    }
    if (player->unk_42 == target->unk_42) {
        return 6;
    }
    move = func_020739cc(id);
    if (move == NULL) {
        return 6;
    }
    if (move[0xA] == 0) {
        return 5;
    }
    if (check && !MatchPlayer_HasFlag(target, 8)) {
        return 2;
    }
    kind = move[0xB];
    if (kind == 0) {
        return 0;
    }
    if (kind == 0x51) {
        ok = func_0207f7cc(target, kind, *(s16 *)(move + 0xC)) ? TRUE : FALSE;
    } else if (func_0207f730(kind)) {
        n = 1;
        if (kind == 0xE) {
            n = 6;
        } else if (kind == 0xD) {
            n = 6;
        }
        for (i = 0; i < n; i++) {
            if (*(s16 *)(move + 0xC) == func_0207f7cc(target, kind, i)) {
                ok = TRUE;
                break;
            }
        }
    } else {
        ok = FALSE;
        if (func_0207f7cc(target, kind, 0) >= *(s16 *)(move + 0xC)) {
            ok = TRUE;
        }
    }
    result = 4;
    if (ok) {
        result = 0;
    }
    return result;
}

BOOL MatchEngine::func_02073fa0(MatchPlayer *player, int id, MatchPlayer *a, MatchPlayer *b)
{
    int i;
    int n;
    u8 *move;
    u16 idA;
    u16 idB;

    if (player == NULL || id == 0) {
        return FALSE;
    }
    move = func_020739cc(id);
    if (move == NULL) {
        return FALSE;
    }
    if (move[0xA] == 0) {
        return FALSE;
    }
    if (a == NULL) {
        idA = 0;
    } else {
        if (func_02073e3c(player, id, a, 0)) {
            return FALSE;
        }
        idA = a->unk_42;
    }
    idB = 0;
    if (move[0xA] == 2 && b != NULL) {
        if (func_02073e3c(player, id, b, 0)) {
            return FALSE;
        }
        idB = b->unk_42;
    }
    n = 0;
    for (i = 0; i < 6; i++) {
        if (id == func_020808c4(player, i)) {
            func_02080830(player, i, idA, idB);
            n++;
        }
    }
    return n > 0;
}

BOOL MatchEngine::func_020740cc(MatchPlayer *player, int i, int a, int b)
{
    int index;

    if (player == NULL) {
        return FALSE;
    }
    func_02073fa0(player, func_020808c4(player, i), (MatchPlayer *)a, (MatchPlayer *)b);
    if (gGameState.unk_000[0x1A] != 0) {
        index = player->unk_f4;
        if (index >= 0 && index < 0x20) {
            gGameState.unk_078 |= 1 << index;
        }
    }
    return TRUE;
}

// (the player's first four ids into first, the last two into second; gives how many it put)
int MatchEngine::func_02074154(MatchPlayer *player, int *first, int nfirst, int *second, int nsecond)
{
    int n = 0;
    int m = 0;
    int i;
    int v;

    for (i = 0; i < nfirst; i++) {
        first[i] = 0;
    }
    for (i = 0; i < nsecond; i++) {
        second[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        v = func_020808c4(player, i);
        if (n < nfirst) {
            first[n++] = v;
        }
    }
    for (; i < 6; i++) {
        v = func_020808c4(player, i);
        if (m < nsecond) {
            second[m++] = v;
        }
    }
    return n + m;
}

int MatchEngine::func_02074210(MatchPlayer *player, int a, int b, int c, int *out, int max)
{
    int i;
    int count = 0;
    int id;
    bool flag;

    if (player == NULL) {
        return count;
    }
    flag = (unk_117d6[func_ov015_021319b0(player)] & 1) != 0;
    for (i = 0; i < 6; i++) {
        id = func_0207436c(player, b, c, i, flag);
        if (id != 0 && func_020733d4(player, a, id, b, c, flag, 0, 0)) {
            if (out != NULL && count < max) {
                out[count] = id;
            }
            count++;
        }
    }
    return count;
}

BOOL MatchEngine::func_020742f0(MatchPlayer *player, int a, int b)
{
    int i;
    bool flag = (unk_117d6[func_ov015_021319b0(player)] & 1) != 0;

    for (i = 0; i < 6; i++) {
        if (func_0207436c(player, a, b, i, flag)) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL MatchEngine::func_0207436c(MatchPlayer *player, int a, int b, int i, bool flag)
{
    if (player == NULL) {
        return FALSE;
    }
    if (a == 0) {
        if (b == 0) {
            return func_02074700(player, i, 0, flag);
        }
        return func_02074728(player, i, 0, flag);
    }
    if (a == 2) {
        if (b != 1) {
            return FALSE;
        }
        return func_020745e4(player, 6, i, 0x40, flag);
    }
    if (b == 0) {
        return func_02074750(player, i, 0, flag);
    }
    return func_02074778(player, i, 0, flag);
}

BOOL MatchEngine::func_02074424(MatchPlayer *player, int a, int b, int c, int unused)
{
    bool flag = (unk_117d6[func_ov015_021319b0(player)] & 1) != 0;
    int i;
    int id;

    for (i = 0; i < 6; i++) {
        id = func_0207436c(player, b, c, i, flag);
        if (id != 0 && func_020733d4(player, a, id, b, c, flag, 0, 0)) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL MatchEngine::func_020744d4(MatchPlayer *player)
{
    int i;
    int id;
    s32 out;

    for (i = 0; i < 6; i++) {
        id = func_020745e4(player, 7, i, 0x20, 0);
        if (id == 0) {
            return FALSE;
        }
        if (func_020732b0(player, id, (int *)&out)) {
            return TRUE;
        }
    }
    return FALSE;
}

// (nonmatching: the order of two instructions differs)
#ifdef NONMATCHING
int MatchEngine::func_0207455c(int a, BOOL b, u32 flags)
{
    int result;

    if (flags & 0x1) {
        result = 1;
        if (b) {
            result = 2;
        }
        return result;
    }
    result = 3;
    if (b) {
        result = 2;
    }
    return result;
}
#else
asm int MatchEngine::func_0207455c(int a, BOOL b, u32 flags)
{
    tst r3, #1
    beq @L_02074574
    mov r0, #1
    cmp r2, #0
    movne r0, #2
    bx lr
@L_02074574:
    mov r0, #3
    cmp r2, #0
    movne r0, #2
    bx lr
}
#endif

// (nonmatching: the order of two instructions differs)
#ifdef NONMATCHING
int MatchEngine::func_02074584(int a, BOOL b, u32 flags)
{
    int result;

    if (flags & 0x1) {
        result = 12;
        if (b) {
            result = 11;
        }
        return result;
    }
    result = 10;
    if (b) {
        result = 11;
    }
    return result;
}
#else
asm int MatchEngine::func_02074584(int a, BOOL b, u32 flags)
{
    tst r3, #1
    beq @L_0207459c
    mov r0, #0xc
    cmp r2, #0
    movne r0, #0xb
    bx lr
@L_0207459c:
    mov r0, #0xa
    cmp r2, #0
    movne r0, #0xb
    bx lr
}
#endif

int MatchEngine::func_020745ac(int a, BOOL b, u32 flags)
{
    int result;

    if (flags & 0x10) {
        result = 22;
        if (b) {
            result = 23;
        }
        return result;
    }
    result = 20;
    if (b) {
        result = 21;
    }
    return result;
}

int MatchEngine::func_020745d4(int a, BOOL b, u32 flags)
{
    int result = 30;

    if (b) {
        result = 31;
    }
    return result;
}

int MatchEngine::func_020745e4(MatchPlayer *player, int kind, int b, int c, u8 d)
{
    int id;
    int i;
    int found = 0;
    u8 *move;

    for (i = 0; i < 6; i++) {
        id = func_020808c4(player, i);
        if (id == 0) {
            continue;
        }
        if (!d && func_02080a80(player, i)) {
            continue;
        }
        move = func_020739cc(id);
        if (c & 0x40) {
            if (move != NULL) {
                if (Move_HasFlag(move, 2) != TRUE) {
                    if (Move_HasFlag(move, 4) == TRUE) {
                        goto found;
                    }
                    continue;
                }
            }
        } else {
            if (move == NULL || move[0] != kind) {
                continue;
            }
            if ((c & 0x20) && !Move_IsKind7Flag1(move)) {
                continue;
            }
        }
    found:
        if (found == b) {
            return id;
        }
        found++;
    }
    return 0;
}

int MatchEngine::func_02074700(MatchPlayer *player, int b, int c, u8 d)
{
    return func_020745e4(player, 5, b, c, d);
}

int MatchEngine::func_02074728(MatchPlayer *player, int b, int c, u8 d)
{
    return func_020745e4(player, 6, b, c, d);
}

int MatchEngine::func_02074750(MatchPlayer *player, int b, int c, u8 d)
{
    return func_020745e4(player, 7, b, c, d);
}

int MatchEngine::func_02074778(MatchPlayer *player, int b, int c, u8 d)
{
    return func_020745e4(player, 8, b, c, d);
}

s8 MatchEngine::func_020747a0(int i)
{
    s8 *table = unk_be8;

    if (table != NULL) {
        return table[i];
    }
    return 0;
}

BOOL MatchEngine::func_020747b4(int i, int value)
{
    s8 *table = unk_be8;

    if (table == NULL) {
        return FALSE;
    }
    if (value > 127) {
        value = 127;
    }
    if (value < -127) {
        value = -127;
    }
    table[i] = value;
    return TRUE;
}

BOOL MatchEngine::func_020747e4(int index, u32 value)
{
    MatchPlayer *player = func_ov015_02130b14(index, 0);
    MatchPlayer *p = player;

    if (player == NULL) {
        return FALSE;
    }
    // (checked a second time, as in TextFont::SetFont: the copy keeps the 0 out of a register)
    if (player != NULL) {
        p = player;
    }
    if (value >= 0x200) {
        return FALSE;
    }
    p->state->unk_32 = value;
    return TRUE;
}

// sets or clears the state bit of the player's skill in slot (all its skills for slot -1)
void MatchEngine::func_02074820(int id, int slot, BOOL set)
{
    int i;
    MatchPlayer *player = func_ov015_02130b14(id, 0);

    if (player == NULL) {
        return;
    }
    if (slot == -1) {
        for (i = 0; i < 6; i++) {
            if (func_020808c4(player, i)) {
                MatchPlayerState_SetBit_88(player->state, 1 << i, set);
            }
        }
    } else {
        for (i = 0; i < 6; i++) {
            if (slot == func_020808c4(player, i)) {
                MatchPlayerState_SetBit_88(player->state, 1 << i, set);
                return;
            }
        }
    }
}

// (for an entry with flag 2 or 4: the first entry from 0x1C2 whose value at 0x18 is in the same
// ten as its own)
int MatchEngine::func_020748fc(int id)
{
    u8 *entry = func_020739cc(id);
    u32 base;
    u32 value;
    int i;

    if (entry == NULL) {
        return 0;
    }
    if (UnkEntry_020739cc_HasFlag(entry, 2)) {
        value = *(u32 *)(entry + 0x18);
        base = value - value % 10;
    } else if (UnkEntry_020739cc_HasFlag(entry, 4)) {
        value = *(u32 *)(entry + 0x18);
        base = value - value % 10;
    } else {
        return 0;
    }
    for (i = 0x1C2; i < 0x200; i++) {
        entry = func_020739cc(i);
        value = *(u32 *)(entry + 0x18);
        if (base == value - value % 10) {
            return i;
        }
    }
    return 0;
}

u16 MatchEngine::func_020749c8(s16 *values, BOOL reduce, int percent)
{
    u16 v = values[2] < 0 ? -values[2] : values[2];

    if (reduce) {
        v = v * 3 / 4;
    }
    return v * percent / 100;
}

u16 MatchEngine::func_02074a18(s16 *values, MatchPlayer *player)
{
    BOOL reduce = FALSE;
    int percent = 100;

    if (player != NULL && (data_020e88a0.unk_117d6[func_02080b90(player)] & 2)) {
        reduce = TRUE;
    }
    if (player->unk_f8 & 0x200) {
        percent = data_020e88a0.func_020739cc(0x3C)[6];
    }
    if (player->unk_f8 & 0x400) {
        percent = (u8)(percent * 120 / 100);
    }
    return func_020749c8(values, reduce, percent);
}

int MatchEngine::func_02074aac(u8 *req)
{
    return (req[1] >> 5) & 7;
}

int MatchEngine::func_02074abc(u8 *req)
{
    return req[1] & 0x1F;
}

u8 MatchEngine::func_02074ac8(u8 *req)
{
    return req[0];
}

// (a table of pairs of bytes after one byte: the pair of index i, from 2 to 20, at 1 + (i - 2) * 2)
extern "C" u8 func_02074ad0(u8 *table, u32 i)
{
    u8 *p;

    if (i == 0 || i > 20) {
        return 0;
    }
    if (i == 1) {
        return 0;
    }
    p = table + (i - 2) * 2;
    return p[1];
}

extern "C" u8 func_02074b00(u8 *table, u32 i)
{
    u8 *p;

    if (i == 0 || i > 20) {
        return 0;
    }
    if (i == 1) {
        return 0;
    }
    p = table + (i - 2) * 2;
    return p[2];
}

// (sets up the next duel record around the ball: the three nearest players of each team within
// 3 units of the ball, the holder first; a (the holder) and b (the challenger) get roles 1 and 2)
// (nonmatching: 9 words: in the first loop the constant -1 and &dists[1] take each other's
// scratch register, and the body pointer for func_01fff198 is loaded into r3, not r0)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
#pragma opt_common_subs off
void MatchEngine::func_02074b30(int a, int b)
{
    s32 dists[2][4];
    s32 ids[2][4];
    int j;
    int i;
    int team;
    MatchPlayer *player;
    fx32 dx;
    fx32 dy;
    fx32 d;
    UnkRecord_02076168 *rec;
    s32 id;
    MatchPlayer *p1;
    MatchPlayer *p2;
    VecFx32 *pos;
    int other;
    s32 *pi;
    s32 *pd;
    int k;

    if (func_ov015_021317c8()) {
        return;
    }
    if (func_0206bfec()) {
        return;
    }
    if (func_0206bfa8()) {
        return;
    }
    for (j = 0; j < 4; j++) {
        dists[0][j] = 0x7FFFFFFF;
        ids[0][j] = -1;
        dists[1][j] = 0x7FFFFFFF;
        ids[1][j] = -1;
    }
    team = func_ov015_02131948(data_020c4920.unk_48);
    dists[team][0] = (s32)0x80000000;
    ids[team][0] = data_020c4920.unk_48;
    for (i = 0; i < 32; i++) {
        player = func_ov015_02130ae8(i);
        if (player == NULL || !MatchPlayer_HasFlag(player, 1)) {
            continue;
        }
        if (!MatchPlayer_HasFlag(player, 8) || i == data_020c4920.unk_48) {
            continue;
        }
        if (!func_02080abc(player)) {
            continue;
        }
        dx = MatchAbs(player->body->pos.x - data_020c4920.pos.x);
        dy = MatchAbs(player->body->pos.y - data_020c4920.pos.y);
        if (dx > 0x30000 || dy > 0x30000) {
            continue;
        }
        pos = &player->body->pos;
        d = func_01fff198(this, data_020c4920.pos.x, data_020c4920.pos.y, pos->x, pos->y);
        if (d > 0x30000) {
            continue;
        }
        team = func_ov015_02131948(i);
        pd = dists[team];
        pi = ids[team];
        pd[3] = d;
        pi[3] = i;
        for (k = 2; k >= 0; k--) {
            if (pd[k] <= d) {
                break;
            }
            pd[k + 1] = pd[k];
            pi[k + 1] = pi[k];
            pd[k] = d;
            pi[k] = i;
        }
    }
    for (i = 1; i < 3; i++) {
        player = func_ov015_02130ae8(ids[0][i]);
        if (ids[0][i - 1] == ids[0][i] || (player != NULL && MatchPlayer_HasFlag(player, 0x80))) {
            ids[0][i] = ids[0][i + 1];
        }
        player = func_ov015_02130ae8(ids[1][i]);
        if (ids[1][i - 1] == ids[1][i] || (player != NULL && MatchPlayer_HasFlag(player, 0x80))) {
            ids[1][i] = ids[1][i + 1];
        }
    }
    rec = func_02076168();
    if (func_020760e4(a, b)) {
        rec->unk_12 |= 8;
    } else {
        rec->unk_12 &= ~8;
    }
    team = func_ov015_02131948(data_020c4920.unk_48);
    other = team == 0 ? 1 : 0;
    for (i = 0; i < 3; i++) {
        id = ids[team][i];
        if (id >= 0) {
            if (a == id) {
                if (rec->unk_10 != 0) {
                    rec->unk_4[rec->unk_10] = rec->unk_4[0];
                    rec->unk_a[rec->unk_10] = 0;
                }
                rec->unk_4[0] = a;
                rec->unk_a[0] = 1;
            } else {
                rec->unk_4[rec->unk_10] = id;
                rec->unk_a[rec->unk_10] = 0;
            }
            rec->unk_10++;
        }
        id = ids[other][i];
        if (id >= 0) {
            if (b == id) {
                if (rec->unk_11 != 0) {
                    rec->unk_7[rec->unk_11] = rec->unk_7[0];
                    rec->unk_d[rec->unk_11] = 0;
                }
                rec->unk_7[0] = b;
                rec->unk_d[0] = 2;
            } else {
                rec->unk_7[rec->unk_11] = id;
                rec->unk_d[rec->unk_11] = 0;
            }
            rec->unk_11++;
        }
    }
    p1 = func_ov015_02130ae8(rec->unk_4[0]);
    p2 = func_ov015_02130ae8(rec->unk_7[0]);
    func_02076568((u8 *)rec, func_02069344((int)p1, 0, 1, 0, 1, (int)p2));
    func_020765a0((u8 *)rec, func_02069344((int)p2, 0, 3, 0, 1, (int)p1));
    func_ov087_0217e70c(this);
    func_0206bff4(1);
}
#pragma pop
#else
asm void MatchEngine::func_02074b30(int a, int b)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4c
    mov r9, r0
    mov r8, r1
    mov r7, r2
    add r4, sp, #0xc
    bl func_ov015_021317c8
    cmp r0, #0
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r9
    bl _ZN11MatchEngine13func_0206bfecEv
    cmp r0, #0
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r9
    bl _ZN11MatchEngine13func_0206bfa8Ev
    cmp r0, #0
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mvn r5, #0x80000000
    mov r6, #0
    sub r1, r5, #0x80000000
    add r3, sp, #0x2c
    add r2, sp, #0x3c
    add r0, sp, #0x1c
    b @L_02074bb0
@L_02074b9c:
    str r5, [r3, r6, lsl #2]
    str r1, [r4, r6, lsl #2]
    str r5, [r2, r6, lsl #2]
    str r1, [r0, r6, lsl #2]
    add r6, r6, #1
@L_02074bb0:
    cmp r6, #4
    blt @L_02074b9c
    ldr r4, =data_020c4920
    mov r11, #1
    ldr r0, [r4, #0x48]
    bl func_ov015_02131948
    ldr r1, [r4, #0x48]
    add r4, sp, #0xc
    add r2, sp, #0x2c
    mov r3, #0x80000000
    str r3, [r2, r0, lsl #4]
    str r1, [r4, r0, lsl #4]
    mov r5, #0
    ldr r10, =data_020c4920
    b @L_02074cf8
@L_02074bec:
    mov r0, r5
    bl func_ov015_02130ae8
    movs r6, r0
    beq @L_02074cf4
    ldrh r0, [r6, #0xf0]
    tst r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_02074cf4
    ldrh r0, [r6, #0xf0]
    tst r0, #8
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    ldrne r0, [r10, #0x48]
    cmpne r5, r0
    beq @L_02074cf4
    mov r0, r6
    bl func_02080abc
    cmp r0, #0
    beq @L_02074cf4
    ldr r1, [r6, #0xe8]
    ldr r0, [r10]
    ldr r1, [r1]
    subs r2, r1, r0
    ldr r0, [r6, #0xe8]
    rsbmi r2, r2, #0
    ldr r1, [r0, #4]
    ldr r0, [r10, #4]
    subs r0, r1, r0
    rsbmi r0, r0, #0
    cmp r2, #0x30000
    cmple r0, #0x30000
    bgt @L_02074cf4
    ldr r0, [r6, #0xe8]
    ldr r1, [r0, #4]
    ldr r3, [r0]
    mov r0, r9
    str r1, [sp]
    ldmia r10, {r1, r2}
    bl func_01fff198
    mov r6, r0
    cmp r6, #0x30000
    bgt @L_02074cf4
    mov r0, r5
    bl func_ov015_02131948
    add r1, sp, #0x2c
    add r12, r1, r0, lsl #4
    add r3, r4, r0, lsl #4
    str r6, [r12, #0xc]
    str r5, [r3, #0xc]
    mov lr, #2
    b @L_02074cec
@L_02074cc4:
    ldr r2, [r12, lr, lsl #2]
    cmp r2, r6
    ble @L_02074cf4
    ldr r0, [r3, lr, lsl #2]
    add r1, lr, #1
    str r2, [r12, r1, lsl #2]
    str r0, [r3, r1, lsl #2]
    str r6, [r12, lr, lsl #2]
    str r5, [r3, lr, lsl #2]
    sub lr, lr, #1
@L_02074cec:
    cmp lr, #0
    bge @L_02074cc4
@L_02074cf4:
    add r5, r5, #1
@L_02074cf8:
    cmp r5, #0x20
    blt @L_02074bec
    mov r5, #1
    add r6, sp, #0x1c
    b @L_02074da0
@L_02074d0c:
    ldr r0, [r4, r5, lsl #2]
    bl func_ov015_02130ae8
    sub r1, r5, #1
    ldr r2, [r4, r1, lsl #2]
    ldr r1, [r4, r5, lsl #2]
    cmp r2, r1
    beq @L_02074d48
    cmp r0, #0
    beq @L_02074d54
    ldrh r0, [r0, #0xf0]
    tst r0, #0x80
    movne r0, r11
    moveq r0, #0
    cmp r0, #0
    beq @L_02074d54
@L_02074d48:
    add r0, r5, #1
    ldr r0, [r4, r0, lsl #2]
    str r0, [r4, r5, lsl #2]
@L_02074d54:
    ldr r0, [r6, r5, lsl #2]
    bl func_ov015_02130ae8
    sub r1, r5, #1
    ldr r2, [r6, r1, lsl #2]
    ldr r1, [r6, r5, lsl #2]
    cmp r2, r1
    beq @L_02074d90
    cmp r0, #0
    beq @L_02074d9c
    ldrh r0, [r0, #0xf0]
    tst r0, #0x80
    movne r0, r11
    moveq r0, #0
    cmp r0, #0
    beq @L_02074d9c
@L_02074d90:
    add r0, r5, #1
    ldr r0, [r6, r0, lsl #2]
    str r0, [r6, r5, lsl #2]
@L_02074d9c:
    add r5, r5, #1
@L_02074da0:
    cmp r5, #3
    blt @L_02074d0c
    mov r0, r9
    mov r4, #0
    bl _ZN11MatchEngine13func_02076168Ev
    mov r6, r0
    mov r0, r9
    mov r1, r8
    mov r2, r7
    bl _ZN11MatchEngine13func_020760e4Eii
    cmp r0, #0
    ldrb r0, [r6, #0x12]
    orrne r0, r0, #8
    andeq r0, r0, #0xf7
    strb r0, [r6, #0x12]
    ldr r0, =data_020c4920
    ldr r0, [r0, #0x48]
    bl func_ov015_02131948
    mov r1, r8, lsl #0x18
    mov r10, r1, asr #0x18
    add r1, sp, #0xc
    mov r2, #1
    cmp r0, #0
    add r11, r1, r0, lsl #4
    movne r2, #0
    mov r0, r1
    add r3, r0, r2, lsl #4
    mov r0, r7, lsl #0x18
    mov r1, r0, asr #0x18
    mov r5, #0
    mov r0, #2
    b @L_02074ef8
@L_02074e20:
    ldr r2, [r11, r5, lsl #2]
    cmp r2, #0
    blt @L_02074e8c
    cmp r8, r2
    bne @L_02074e68
    ldrb r2, [r6, #0x10]
    cmp r2, #0
    beq @L_02074e58
    add r2, r6, r2
    ldrsb r12, [r6, #4]
    strb r12, [r2, #4]
    ldrb r2, [r6, #0x10]
    add r2, r6, r2
    strb r4, [r2, #0xa]
@L_02074e58:
    strb r10, [r6, #4]
    mov r2, #1
    strb r2, [r6, #0xa]
    b @L_02074e80
@L_02074e68:
    ldrb r12, [r6, #0x10]
    add r12, r6, r12
    strb r2, [r12, #4]
    ldrb r2, [r6, #0x10]
    add r2, r6, r2
    strb r4, [r2, #0xa]
@L_02074e80:
    ldrb r2, [r6, #0x10]
    add r2, r2, #1
    strb r2, [r6, #0x10]
@L_02074e8c:
    ldr r2, [r3, r5, lsl #2]
    cmp r2, #0
    blt @L_02074ef4
    cmp r7, r2
    bne @L_02074ed0
    ldrb r2, [r6, #0x11]
    cmp r2, #0
    beq @L_02074ec4
    add r2, r6, r2
    ldrsb r12, [r6, #7]
    strb r12, [r2, #7]
    ldrb r2, [r6, #0x11]
    add r2, r6, r2
    strb r4, [r2, #0xd]
@L_02074ec4:
    strb r1, [r6, #7]
    strb r0, [r6, #0xd]
    b @L_02074ee8
@L_02074ed0:
    ldrb r12, [r6, #0x11]
    add r12, r6, r12
    strb r2, [r12, #7]
    ldrb r2, [r6, #0x11]
    add r2, r6, r2
    strb r4, [r2, #0xd]
@L_02074ee8:
    ldrb r2, [r6, #0x11]
    add r2, r2, #1
    strb r2, [r6, #0x11]
@L_02074ef4:
    add r5, r5, #1
@L_02074ef8:
    cmp r5, #3
    blt @L_02074e20
    ldrsb r0, [r6, #4]
    bl func_ov015_02130ae8
    mov r8, r0
    ldrsb r0, [r6, #7]
    bl func_ov015_02130ae8
    mov r5, #0
    mov r4, #1
    mov r7, r0
    str r5, [sp]
    stmib sp, {r4, r7}
    mov r0, r9
    mov r1, r8
    mov r2, r5
    mov r3, r4
    bl _ZN11MatchEngine13func_02069344Eiiiihi
    mov r1, r0
    mov r0, r6
    bl func_02076568
    str r5, [sp]
    mov r1, r7
    mov r2, r5
    mov r0, r9
    mov r3, #3
    stmib sp, {r4, r8}
    bl _ZN11MatchEngine13func_02069344Eiiiihi
    mov r1, r0
    mov r0, r6
    bl func_020765a0
    mov r0, r9
    bl func_ov087_0217e70c
    mov r0, r9
    mov r1, r4
    bl _ZN11MatchEngine13func_0206bff4Ei
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (who player team's duel record (func_0207620c) passes to, in *out: the one of func_02074210's
// that the passer's state already points at, else one by chance (func_ov087_0217e9e8's odds),
// else one of func_020725ac's)
void MatchEngine::func_02074f90(int team, int *out)
{
    int ids[8];
    s8 first;
    s8 second;
    u32 chance;
    u32 pick;
    bool free;
    int n;
    int i;
    MatchPlayer *player;
    u32 odds;

    first = func_02076268();
    second = func_020762c0();
    chance = Random_RandB(100);
    pick = Random_RandB(2);
    free = UnkRecord_02076168_IsOpen(func_0207620c());

    if (team == func_ov015_02131994(first)) {
        player = func_ov015_02130ae8(first);
        n = func_02074210(player, (int)func_ov015_02130ae8(second), 0, 0, ids, 4);
        odds = func_ov087_0217e9e8(this, player, n);
        if (player->state->unk_32 != 0) {
            for (i = 0; i < n; i++) {
                int id = ids[i];

                if (id == player->state->unk_32) {
                    *out = id;
                    return;
                }
            }
        }
        if (n > 0 && chance < odds) {
            *out = ids[chance % n];
            return;
        }
        func_020725ac(player, 0, 0, free, ids);
    } else {
        player = func_ov015_02130ae8(second);
        n = func_02074210(player, (int)func_ov015_02130ae8(first), 0, 1, ids, 4);
        odds = func_ov087_0217e9e8(this, player, n);
        if (player->state->unk_32 != 0) {
            for (i = 0; i < n; i++) {
                int id = ids[i];

                if (id == player->state->unk_32) {
                    *out = id;
                    return;
                }
            }
        }
        if (n > 0 && chance < odds) {
            *out = ids[chance % n];
            return;
        }
        func_020725ac(player, 0, 1, free, ids);
    }
    *out = ids[pick];
}

// the winner of a duel, 1 (home) or 2 (away): a flagged player whose team func_0206de34 favours,
// then the higher func_0207f3e0 plus team level, then the two moves' func_02069394 scores (also
// stored in rec)
int MatchEngine::func_020751b8(u8 *rec, MatchPlayer *home, MatchPlayer *away, u8 *moveA, u8 *moveB)
{
    u8 *awayMove;
    int homeScore;
    u8 *homeMove;
    int awayScore;

    if (MatchPlayer_HasFlag(away, 0x80) && func_0206de34(func_02080b90(away))) {
        func_02076370(rec, 2);
        return 2;
    }
    if (MatchPlayer_HasFlag(home, 0x80) && func_0206de34(func_02080b90(home))) {
        func_02076370(rec, 1);
        return 1;
    }
    if (Move_IsOddKind(moveA)) {
        homeMove = moveA;
        awayMove = moveB;
    } else {
        homeMove = moveB;
        awayMove = moveA;
    }
    homeScore = func_0207f3e0(home) + func_020747a0(((s16 *)rec)[0]);
    awayScore = func_0207f3e0(away) + func_020747a0(((s16 *)rec)[1]);
    if (homeScore > awayScore) {
        func_02076370(rec, 1);
        return 1;
    }
    if (homeScore < awayScore) {
        func_02076370(rec, 2);
        return 2;
    }
    if (Move_IsKind5To8(homeMove)) {
        homeScore = func_02069394((int)home, (int)homeMove, 0x19, 0, 2, (int)away);
    } else {
        homeScore = func_02069394((int)home, (int)homeMove, 1, 0, 2, (int)away);
    }
    if (Move_IsKind5To8(awayMove)) {
        awayScore = func_02069394((int)away, (int)awayMove, 0x1B, 0, 2, (int)home);
    } else {
        awayScore = func_02069394((int)away, (int)awayMove, 3, 0, 2, (int)home);
    }
    if (homeScore < 1) {
        homeScore = 1;
    }
    if (awayScore < 1) {
        awayScore = 1;
    }
    if (homeScore == awayScore) {
        if (awayScore < 2) {
            homeScore = 1;
            awayScore = 2;
        } else {
            homeScore--;
        }
    }
    func_020764f8(rec, homeScore);
    func_02076530(rec, awayScore);
    return homeScore > awayScore ? 1 : 2;
}

// starts the duel of the current record with the two sides' moves (moveA for side 0's player
// when it is the home side): its result from func_020751b8, then, in a match with the rule
// 0x200, 2 when func_020725ac picks one of the two moves
// (nonmatching: data_020c4808 is loaded into r1 instead of r0 (2 words))
#ifdef NONMATCHING
int MatchEngine::func_02075428(int moveA, int a, int moveB, int b)
{
    int ids[8];
    UnkRecord_02076168 *rec;
    MatchPlayer *home;
    MatchPlayer *away;
    u8 *recA;
    u8 *recB;
    int freeA;
    int freeB;
    int i;
    int r;
    bool open;

    rec = func_0207620c();
    home = func_ov015_02130ae8(rec->unk_4[0]);
    away = func_ov015_02130ae8(rec->unk_7[0]);
    recA = func_020739cc(moveA);
    recB = func_020739cc(moveB);
    if (func_ov015_021319b0(home) == 0) {
        rec->unk_0[0] = moveA;
        rec->unk_0[1] = moveB;
    } else {
        rec->unk_0[0] = moveB;
        rec->unk_0[1] = moveA;
    }
    freeA = 0;
    freeB = 0;
    for (i = 0; i < 3; i++) {
        if (i < rec->unk_10 && rec->unk_a[i] == 0) {
            freeA++;
        }
        if (i < rec->unk_11 && rec->unk_d[i] == 0) {
            freeB++;
        }
    }
    if (freeA > 1 && freeB > 1) {
        Duel_FillSlots(rec, 3, 4);
    } else if (freeA > 0 && freeB > 0) {
        r = Random_RandA(2);
        if (freeA == 1 || r == 0) {
            rec->unk_a[1] = 3;
        } else {
            rec->unk_a[2] = 3;
        }
        if (freeB == 1 || r == 0) {
            rec->unk_d[1] = 4;
        } else {
            rec->unk_d[2] = 4;
        }
    }
    Duel_FillSlots(rec, 5, 6);
    if (!func_0206ace8() && !func_ov015_021317c8()) {
        unk_1189a = 1;
    }
    open = Duel_IsOpen(rec);
    data_020fc704 = func_020751b8((u8 *)rec, home, away, recA, recB);
    if (data_020c4808[0] != 0 && !func_ov015_021317c8() && !Move_IsKind5To8(recA) && !Move_IsKind5To8(recB)
        && (unk_117fe & 0x200)) {
        if (MatchPlayer_HasFlag(home, 0x20)) {
            data_020e88a0.func_020725ac(home, 0, 0, open, ids);
        } else {
            data_020e88a0.func_020725ac(away, 0, 1, open, ids);
        }
        if (ids[0] == moveA || ids[0] == moveB) {
            rec->unk_12 |= 0x20;
            data_020fc704 = 2;
        } else if (ids[1] == moveA || ids[1] == moveB) {
            rec->unk_12 |= 0x40;
            data_020fc704 = 2;
        }
        func_02076370((u8 *)rec, data_020fc704);
    }
    return data_020fc704;
}
#else
asm int MatchEngine::func_02075428(int moveA, int a, int moveB, int b)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x30
    mov r10, r0
    mov r9, r1
    mov r8, r3
    bl _ZN11MatchEngine13func_0207620cEv
    mov r4, r0
    ldrsb r0, [r4, #4]
    bl func_ov015_02130ae8
    mov r5, r0
    ldrsb r0, [r4, #7]
    bl func_ov015_02130ae8
    str r0, [sp, #0xc]
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_020739ccEi
    str r0, [sp, #8]
    mov r0, r10
    mov r1, r8
    bl _ZN11MatchEngine13func_020739ccEi
    mov r11, r0
    mov r0, r5
    bl func_ov015_021319b0
    cmp r0, #0
    mov r6, #0
    streqh r9, [r4]
    streqh r8, [r4, #2]
    strneh r8, [r4]
    strneh r9, [r4, #2]
    ldrb r1, [r4, #0x10]
    ldrb r2, [r4, #0x11]
    mov r7, r6
    mov r0, r6
@L_020754ac:
    cmp r0, r1
    bge @L_020754c4
    add r3, r4, r0
    ldrb r3, [r3, #0xa]
    cmp r3, #0
    addeq r6, r6, #1
@L_020754c4:
    cmp r0, r2
    bge @L_020754dc
    add r3, r4, r0
    ldrb r3, [r3, #0xd]
    cmp r3, #0
    addeq r7, r7, #1
@L_020754dc:
    add r0, r0, #1
    cmp r0, #3
    blt @L_020754ac
    cmp r6, #1
    cmpgt r7, #1
    ble @L_02075548
    mov r0, #0
    mov r6, #3
    mov r1, #4
@L_02075500:
    ldrb r2, [r4, #0x10]
    cmp r0, r2
    bge @L_0207551c
    add r3, r4, r0
    ldrb r2, [r3, #0xa]
    cmp r2, #0
    streqb r6, [r3, #0xa]
@L_0207551c:
    ldrb r2, [r4, #0x11]
    cmp r0, r2
    bge @L_02075538
    add r3, r4, r0
    ldrb r2, [r3, #0xd]
    cmp r2, #0
    streqb r1, [r3, #0xd]
@L_02075538:
    add r0, r0, #1
    cmp r0, #3
    blt @L_02075500
    b @L_0207558c
@L_02075548:
    cmp r6, #0
    cmpgt r7, #0
    ble @L_0207558c
    mov r0, #2
    bl Random_RandA
    cmp r6, #1
    cmpne r0, #0
    moveq r1, #3
    streqb r1, [r4, #0xb]
    movne r1, #3
    strneb r1, [r4, #0xc]
    cmp r7, #1
    cmpne r0, #0
    moveq r0, #4
    streqb r0, [r4, #0xe]
    movne r0, #4
    strneb r0, [r4, #0xf]
@L_0207558c:
    mov r0, #0
    mov r6, #5
    mov r1, #6
@L_02075598:
    ldrb r2, [r4, #0x10]
    cmp r0, r2
    bge @L_020755b4
    add r3, r4, r0
    ldrb r2, [r3, #0xa]
    cmp r2, #0
    streqb r6, [r3, #0xa]
@L_020755b4:
    ldrb r2, [r4, #0x11]
    cmp r0, r2
    bge @L_020755d0
    add r3, r4, r0
    ldrb r2, [r3, #0xd]
    cmp r2, #0
    streqb r1, [r3, #0xd]
@L_020755d0:
    add r0, r0, #1
    cmp r0, #3
    blt @L_02075598
    mov r0, r10
    mov r6, #1
    bl _ZN11MatchEngine13func_0206ace8Ev
    cmp r0, #0
    bne @L_02075600
    bl func_ov015_021317c8
    cmp r0, #0
    addeq r0, r10, #0x11000
    streqb r6, [r0, #0x89a]
@L_02075600:
    ldrb r0, [r4, #0x12]
    ldr r3, [sp, #0xc]
    mov r6, #1
    tst r0, #8
    moveq r0, #1
    movne r0, #0
    cmp r0, #0
    ldr r0, [sp, #8]
    mov r1, r4
    str r0, [sp]
    mov r0, r10
    mov r2, r5
    ldr r7, =data_020fc704
    moveq r6, #0
    str r11, [sp, #4]
    bl _ZN11MatchEngine13func_020751b8EPhP11MatchPlayerS2_S0_S0_
    ldr r1, =data_020c4808
    str r0, [r7]
    ldrb r0, [r1]
    cmp r0, #0
    beq @L_0207575c
    bl func_ov015_021317c8
    cmp r0, #0
    bne @L_0207575c
    ldr r0, [sp, #8]
    ldr r7, =data_020fc704
    ldrb r0, [r0]
    add r0, r0, #0xfb
    and r0, r0, #0xff
    cmp r0, #3
    movls r0, #1
    movhi r0, #0
    cmp r0, #0
    bne @L_0207575c
    ldrb r0, [r11]
    add r0, r0, #0xfb
    and r0, r0, #0xff
    cmp r0, #3
    movls r0, #1
    movhi r0, #0
    cmp r0, #0
    bne @L_0207575c
    ldr r0, =0x117fe
    ldrh r0, [r10, r0]
    tst r0, #0x200
    beq @L_0207575c
    ldrh r0, [r5, #0xf0]
    mov r2, #0
    tst r0, #0x20
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_020756ec
    add r10, sp, #0x10
    ldr r0, =data_020e88a0
    mov r1, r5
    mov r3, r2
    stmia sp, {r6, r10}
    b @L_02075704
@L_020756ec:
    add r5, sp, #0x10
    str r6, [sp]
    ldr r0, =data_020e88a0
    ldr r1, [sp, #0xc]
    mov r3, #1
    str r5, [sp, #4]
@L_02075704:
    bl _ZN11MatchEngine13func_020725acEP11MatchPlayeriiiPi
    ldr r0, [sp, #0x10]
    cmp r0, r9
    cmpne r0, r8
    bne @L_02075730
    ldrb r1, [r4, #0x12]
    mov r0, #2
    orr r1, r1, #0x20
    strb r1, [r4, #0x12]
    str r0, [r7]
    b @L_02075750
@L_02075730:
    ldr r0, [sp, #0x14]
    cmp r0, r9
    cmpne r0, r8
    ldreqb r1, [r4, #0x12]
    moveq r0, #2
    orreq r1, r1, #0x40
    streqb r1, [r4, #0x12]
    streq r0, [r7]
@L_02075750:
    ldr r1, [r7]
    mov r0, r4
    bl _ZN11MatchEngine13func_02076370EPhi
@L_0207575c:
    ldr r0, =data_020fc704
    ldr r0, [r0]
    add sp, sp, #0x30
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (after a duel between the players of record (unk_4[0] against unk_7[0]): the winner's
// (func_0207649c against func_020764b4) loses func_02074a18 of its unk_96 when unk_1189c[1] is
// set and its body has no flag 0x4000; a kind 5 (or 6) event of func_020739cc counts in unk_4
// (or unk_6) of its func_0206b4cc record)
void MatchEngine::func_0207577c(UnkRecord_02076168 *record)
{
    MatchPlayer *a;
    MatchPlayer *b;
    u8 *eventA;
    u8 *eventB;
    u8 *statsA;
    u8 *statsB;
    statsA = NULL;
    statsB = NULL;
    if (func_0206ace8()) {
        return;
    }
    a = func_ov015_02130ae8(record->unk_4[0]);
    b = func_ov015_02130ae8(record->unk_7[0]);
    eventA = func_020739cc(record->unk_0[0]);
    eventB = func_020739cc(record->unk_0[1]);
    if (a != NULL) {
        statsA = func_0206b4cc(func_ov015_021319b0(a));
    }
    if (b != NULL) {
        statsB = func_0206b4cc(func_ov015_021319b0(b));
    }
    s8 winner = (func_0207649c((u8 *)record) >= func_020764b4((u8 *)record)) ? 1 : 2;
    if (winner == 1) {
        if (a != NULL && !MatchPlayerBody_HasFlag16(a->body, 0x4000) && unk_1189c[1]) {
            s16 v = a->unk_96;
            func_02080b1c(a, v - func_02074a18((s16 *)eventA, a) * 100 / 100);
        }
        if (eventA == NULL) {
            return;
        }
        if (eventA[0] != 5) {
            return;
        }
        if (statsA != NULL) {
            (*(u16 *)(statsA + 4))++;
        }
    } else {
        if (b != NULL && !MatchPlayerBody_HasFlag16(b->body, 0x4000) && unk_1189c[1]) {
            s16 v = b->unk_96;
            func_02080b1c(b, v - func_02074a18((s16 *)eventB, b) * 100 / 100);
        }
        if (eventB == NULL) {
            return;
        }
        if (eventB[0] != 6) {
            return;
        }
        if (statsB != NULL) {
            (*(u16 *)(statsB + 6))++;
        }
    }
}

// (ends a duel that data_020fc704 says side 0 (1) or side 1 (2) won: the winner's move may be
// stopped (func_ov087_0217a640); the players of the other side are pushed 10 away from the
// winner, and everyone in the duel loses 5 FP; the winner may lose the ball (func_02075f7c),
// and the move's uses grow by one)
// (nonmatching, 236 words: level 2 gives the loops (entered through their tests) but not the
// ROM's merged calls to PlaySound and func_ov015_0213a75c; level 4 merges them but inverts the
// loops; then the registers of the loop's player)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
#pragma opt_common_subs off
void MatchEngine::func_0207597c(BOOL flag)
{
    UnkRecord_02076168 *rec;
    BOOL stopped;
    BOOL loose;
    int first0;
    int first1;
    int loserId;
    MatchPlayer *winner;
    MatchPlayer *loser;
    u8 *move;
    int moveId;
    int kind;
    u8 roll;
    u8 chance;
    int i;
    int id;
    MatchPlayer *pl;
    MatchPlayerBody *body;
    u16 angle;
    fx32 cos;
    fx32 sin;
    s16 k;
    int uses;

    rec = func_0207620c();
    stopped = FALSE;
    loose = stopped;
    first0 = rec->unk_4[0];
    first1 = rec->unk_7[0];
    if (data_020fc704 == 1) {
        loserId = first1;
        winner = func_ov015_02130ae8(first0);
        loser = func_ov015_02130ae8(first1);
        move = func_020739cc(rec->unk_0[0]);
        moveId = rec->unk_0[0];
    } else {
        loserId = first0;
        winner = func_ov015_02130ae8(first1);
        loser = func_ov015_02130ae8(first0);
        move = func_020739cc(rec->unk_0[1]);
        moveId = rec->unk_0[1];
    }
    if (!func_ov015_021317c8()) {
        kind = 0;
        if (rec->unk_12 & 0x40) {
            kind = 3;
        } else if (rec->unk_12 & 0x20) {
            kind = 2;
        }
        if (kind != 0) {
            stopped = func_ov087_0217a640(this, first1, first0, 2, 1, kind);
        }
    }
    if (gGameState.unk_000[0x1A] == 0 || (*(u8 *)&gWirelessUtil[0x64] != 0 && move[1] != 0)) {
        roll = Random_RandB(100);
        chance = move[1];
        if (loser->unk_f8 & 0x40) {
            chance = move[1] + func_020739cc(0x39)[6];
        }
        if (chance > roll) {
            stopped = func_ov087_0217a640(this, winner->unk_f4, loser->unk_f4, 2, func_0207635c(move), 2);
        }
    }
    for (i = 0; i < 6; i++) {
        if (i < 3) {
            if (i >= rec->unk_10) {
                continue;
            }
            id = rec->unk_4[i];
        } else {
            if (i - 3 >= rec->unk_11) {
                continue;
            }
            id = rec->unk_7[i - 3];
        }
        pl = func_ov015_02130ae8(id);
        if (func_ov015_02131854(loserId, id)) {
            if (id == first1 && !flag) {
                if (func_ov015_02131910(first1)) {
                    gAudioPlayer.PlaySound(0x20);
                } else {
                    gAudioPlayer.PlaySound(0x1F);
                }
                body = pl->body;
                if (body != NULL) {
                    body->unk_1c = 3;
                    body->unk_12 = 0x3C;
                    body->unk_14 = 0;
                }
            } else {
                body = pl->body;
                if (body != NULL) {
                    body->unk_1c = 0;
                    body->unk_12 = 0;
                    body->unk_14 = 0;
                }
            }
            func_02063550(pl, 0x5A, TRUE, 0, TRUE);
            func_01ff9490(this, pl, 0);
            if (pl->state != NULL) {
                pl->state->unk_84 = 0;
                pl->state->unk_85 = 0;
                pl->state->unk_86 = -1;
            }
            angle = FX_Atan2Idx(pl->body->pos.y - winner->body->pos.y, pl->body->pos.x - winner->body->pos.x);
            cos = FX_CosIdx(angle >> 4);
            sin = FX_SinIdx(angle >> 4);
            pl->body->pos.x += FX_Mul(cos, 0xA000);
            pl->body->pos.y += FX_Mul(sin, 0xA000);
        } else {
            body = pl->body;
            if (body != NULL) {
                body->unk_1c = 0;
                body->unk_12 = 0;
                body->unk_14 = 0;
            }
            func_02063550(pl, 0, FALSE, 0, TRUE);
        }
        func_02080b00(pl, pl->unk_94 - 5);
    }
    if (func_0207922c(winner, loser->body->pos.x, loser->body->pos.y)) {
        func_ov015_0213a75c(*(s32 *)g3DFieldSprite, (u8 *)winner, 2, winner->body->unk_1a, 0);
    } else {
        func_ov015_0213a75c(*(s32 *)g3DFieldSprite, (u8 *)winner, 3, winner->body->unk_1a, 0);
    }
    if (winner != NULL && !stopped && (u32)Random_RandA(100) < move[9]) {
        if (!func_0207903c(winner)) {
            loose = TRUE;
        }
    }
    if (data_020fc704 == 2) {
        func_01ff8ca4(this, first1, 1, 1, 0, loose);
    }
    if (loose) {
        func_02075f7c(winner, rec);
    }
    if (winner != NULL && !stopped) {
        unk_11848[func_02080b90(winner)]++;
    }
    if (flag && !stopped) {
        func_ov087_0217a324(this, 2, winner);
    }
    if (!stopped && gGameState.unk_000[0x1A] == 0) {
        for (k = 0; k < 6; k++) {
            if (moveId == winner->unk_98[k]) {
                uses = winner->unk_a4[k] + 1;
                winner->unk_a4[k] = (uses > 0xFF) ? 0xFF : (u8)uses;
                break;
            }
        }
    }
    rec->unk_12 |= 0x80;
    func_0206bff4(0);
    if (!func_0206ace8()) {
        unk_1189a = 1;
    }
}
#pragma pop
#else
asm void MatchEngine::func_0207597c(BOOL flag)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r9, r0
    str r1, [sp, #8]
    bl _ZN11MatchEngine13func_0207620cEv
    mov r6, r0
    mov r0, #0
    str r0, [sp, #0x14]
    ldr r1, =data_020fc704
    mov r0, r0
    ldr r1, [r1]
    str r0, [sp, #0x10]
    cmp r1, #1
    ldrsb r4, [r6, #4]
    ldrsb r7, [r6, #7]
    bne @L_020759f0
    mov r0, r4
    str r7, [sp, #0x20]
    bl func_ov015_02130ae8
    mov r5, r0
    mov r0, r7
    bl func_ov015_02130ae8
    str r0, [sp, #0x1c]
    ldrsh r1, [r6]
    mov r0, r9
    bl _ZN11MatchEngine13func_020739ccEi
    str r0, [sp, #0x18]
    ldrsh r0, [r6]
    b @L_02075a20
@L_020759f0:
    mov r0, r7
    str r4, [sp, #0x20]
    bl func_ov015_02130ae8
    mov r5, r0
    mov r0, r4
    bl func_ov015_02130ae8
    str r0, [sp, #0x1c]
    ldrsh r1, [r6, #2]
    mov r0, r9
    bl _ZN11MatchEngine13func_020739ccEi
    str r0, [sp, #0x18]
    ldrsh r0, [r6, #2]
@L_02075a20:
    str r0, [sp, #0xc]
    bl func_ov015_021317c8
    cmp r0, #0
    bne @L_02075a78
    ldrb r0, [r6, #0x12]
    mov r2, #0
    tst r0, #0x40
    movne r2, #3
    bne @L_02075a4c
    tst r0, #0x20
    movne r2, #2
@L_02075a4c:
    cmp r2, #0
    beq @L_02075a78
    mov r0, #1
    str r0, [sp]
    str r2, [sp, #4]
    mov r0, r9
    mov r1, r7
    mov r2, r4
    mov r3, #2
    bl func_ov087_0217a640
    str r0, [sp, #0x14]
@L_02075a78:
    ldr r0, =gGameState
    ldrb r0, [r0, #0x1a]
    cmp r0, #0
    beq @L_02075aa4
    ldr r0, =gWirelessUtil
    ldrb r0, [r0, #0x64]
    cmp r0, #0
    ldrne r0, [sp, #0x18]
    ldrneb r0, [r0, #1]
    cmpne r0, #0
    beq @L_02075b20
@L_02075aa4:
    mov r0, #0x64
    bl Random_RandB
    ldr r1, [sp, #0x1c]
    and r4, r0, #0xff
    ldr r1, [r1, #0xf8]
    ldr r0, [sp, #0x18]
    tst r1, #0x40
    ldrb r0, [r0, #1]
    beq @L_02075ae8
    mov r0, r9
    mov r1, #0x39
    bl _ZN11MatchEngine13func_020739ccEi
    ldr r1, [sp, #0x18]
    ldrb r0, [r0, #6]
    ldrb r1, [r1, #1]
    add r0, r1, r0
    and r0, r0, #0xff
@L_02075ae8:
    cmp r0, r4
    bls @L_02075b20
    ldr r1, [sp, #0x18]
    mov r0, r9
    bl _ZN11MatchEngine13func_0207635cEPh
    str r0, [sp]
    mov r3, #2
    str r3, [sp, #4]
    ldr r2, [sp, #0x1c]
    ldrsh r1, [r5, #0xf4]
    ldrsh r2, [r2, #0xf4]
    mov r0, r9
    bl func_ov087_0217a640
    str r0, [sp, #0x14]
@L_02075b20:
    mvn r0, #0
    mov r8, #0
    str r0, [sp, #0x24]
    b @L_02075d6c
@L_02075b30:
    cmp r8, #3
    bge @L_02075b50
    ldrb r0, [r6, #0x10]
    cmp r8, r0
    bge @L_02075d68
    add r0, r6, r8
    ldrsb r10, [r0, #4]
    b @L_02075b68
@L_02075b50:
    sub r1, r8, #3
    ldrb r0, [r6, #0x11]
    cmp r1, r0
    bge @L_02075d68
    add r0, r6, r1
    ldrsb r10, [r0, #7]
@L_02075b68:
    mov r0, r10
    bl func_ov015_02130ae8
    mov r4, r0
    ldr r0, [sp, #0x20]
    mov r1, r10
    bl func_ov015_02131854
    cmp r0, #0
    beq @L_02075d14
    cmp r10, r7
    ldreq r0, [sp, #8]
    cmpeq r0, #0
    bne @L_02075be8
    mov r0, r7
    bl func_ov015_02131910
    cmp r0, #0
    beq @L_02075bb4
    ldr r0, =gAudioPlayer
    mov r1, #0x20
    b @L_02075bbc
@L_02075bb4:
    ldr r0, =gAudioPlayer
    mov r1, #0x1f
@L_02075bbc:
    bl _ZN12SoundManager9PlaySoundEi
    ldr r1, [r4, #0xe8]
    cmp r1, #0
    beq @L_02075c00
    mov r0, #3
    strb r0, [r1, #0x1c]
    mov r0, #0x3c
    strh r0, [r1, #0x12]
    mov r0, #0
    strh r0, [r1, #0x14]
    b @L_02075c00
@L_02075be8:
    ldr r1, [r4, #0xe8]
    cmp r1, #0
    movne r0, #0
    strneb r0, [r1, #0x1c]
    strneh r0, [r1, #0x12]
    strneh r0, [r1, #0x14]
@L_02075c00:
    mov r0, #0
    str r0, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, r9
    mov r1, r4
    mov r2, #0x5a
    mov r3, #1
    bl _ZN11MatchEngine13func_02063550EP11MatchPlayertihi
    mov r0, r9
    mov r1, r4
    mov r2, #0
    bl func_01ff9490
    ldr r1, [r4, #0xec]
    cmp r1, #0
    beq @L_02075c5c
    mov r0, #0
    strb r0, [r1, #0x84]
    ldr r1, [r4, #0xec]
    strb r0, [r1, #0x85]
    ldr r1, [r4, #0xec]
    ldr r0, [sp, #0x24]
    strh r0, [r1, #0x86]
@L_02075c5c:
    ldr r1, [r5, #0xe8]
    ldr r0, [r4, #0xe8]
    ldr r3, [r1]
    ldr r2, [r1, #4]
    ldr r1, [r0]
    ldr r0, [r0, #4]
    sub r1, r1, r3
    sub r0, r0, r2
    bl FX_Atan2Idx
    mov r0, r0, asr #4
    mov r1, r0, lsl #1
    add r0, r1, #1
    mov r2, r0, lsl #1
    ldr r0, =FX_SinCosTable_
    mov r1, r1, lsl #1
    ldrsh r10, [r0, r2]
    ldrsh r1, [r0, r1]
    ldr r2, [r4, #0xe8]
    mov r3, r10, asr #0x1f
    mov r0, r1, asr #0x1f
    str r0, [sp, #0x28]
    mov r0, #0xa000
    umull lr, r12, r10, r0
    mov r0, #0xa000
    mla r12, r3, r0, r12
    adds r3, lr, #0x800
    ldr r11, [r2]
    adc r0, r12, #0
    mov r3, r3, lsr #0xc
    orr r3, r3, r0, lsl #20
    add r0, r11, r3
    str r0, [r2]
    mov r2, #0xa000
    umull r10, r3, r1, r2
    ldr r1, [sp, #0x28]
    mov r2, #0xa000
    mla r3, r1, r2, r3
    adds r2, r10, #0x800
    ldr r0, [r4, #0xe8]
    adc r1, r3, #0
    mov r2, r2, lsr #0xc
    orr r2, r2, r1, lsl #20
    ldr r1, [r0, #4]
    add r1, r1, r2
    str r1, [r0, #4]
    b @L_02075d50
@L_02075d14:
    ldr r1, [r4, #0xe8]
    mov r2, #0
    cmp r1, #0
    movne r0, #0
    strneb r0, [r1, #0x1c]
    strneh r0, [r1, #0x12]
    strneh r0, [r1, #0x14]
    mov r0, #0
    str r0, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, r9
    mov r1, r4
    mov r3, r2
    bl _ZN11MatchEngine13func_02063550EP11MatchPlayertihi
@L_02075d50:
    ldrsh r1, [r4, #0x94]
    mov r0, r4
    sub r1, r1, #5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02080b00
@L_02075d68:
    add r8, r8, #1
@L_02075d6c:
    cmp r8, #6
    blt @L_02075b30
    ldr r0, [sp, #0x1c]
    ldr r1, [r0, #0xe8]
    mov r0, r9
    ldmia r1, {r2, r3}
    mov r1, r5
    bl _ZN11MatchEngine13func_0207922cEP11MatchPlayerll
    cmp r0, #0
    ldr r0, [r5, #0xe8]
    mov r2, #0
    ldrb r3, [r0, #0x1a]
    beq @L_02075db8
    ldr r0, =g3DFieldSprite
    str r2, [sp]
    mov r1, r5
    ldr r0, [r0]
    mov r2, #2
    b @L_02075dcc
@L_02075db8:
    ldr r0, =g3DFieldSprite
    str r2, [sp]
    ldr r0, [r0]
    mov r1, r5
    mov r2, #3
@L_02075dcc:
    bl func_ov015_0213a75c
    cmp r5, #0
    mov r4, #0
    beq @L_02075e18
    ldr r0, [sp, #0x14]
    cmp r0, #0
    bne @L_02075e18
    mov r0, #0x64
    bl Random_RandA
    ldr r1, [sp, #0x18]
    ldrb r1, [r1, #9]
    cmp r0, r1
    bhs @L_02075e18
    mov r0, r9
    mov r1, r5
    bl _ZN11MatchEngine13func_0207903cEP11MatchPlayer
    cmp r0, #0
    moveq r0, #1
    streq r0, [sp, #0x10]
@L_02075e18:
    ldr r0, =data_020fc704
    ldr r0, [r0]
    cmp r0, #2
    bne @L_02075e48
    mov r2, #1
    str r4, [sp]
    ldr r4, [sp, #0x10]
    mov r0, r9
    mov r1, r7
    mov r3, r2
    str r4, [sp, #4]
    bl func_01ff8ca4
@L_02075e48:
    ldr r0, [sp, #0x10]
    mov r4, #1
    cmp r0, #0
    beq @L_02075e68
    mov r0, r9
    mov r1, r5
    mov r2, r6
    bl _ZN11MatchEngine13func_02075f7cEP11MatchPlayerP18UnkRecord_02076168
@L_02075e68:
    cmp r5, #0
    beq @L_02075e9c
    ldr r0, [sp, #0x14]
    cmp r0, #0
    bne @L_02075e9c
    mov r0, r5
    bl func_02080b90
    add r1, r9, #0x48
    add r2, r1, #0x11800
    mov r1, r0, lsl #1
    ldrh r0, [r2, r1]
    add r0, r0, #1
    strh r0, [r2, r1]
@L_02075e9c:
    ldr r0, [sp, #8]
    cmp r0, #0
    beq @L_02075ec4
    ldr r0, [sp, #0x14]
    cmp r0, #0
    bne @L_02075ec4
    mov r0, r9
    mov r2, r5
    mov r1, #2
    bl func_ov087_0217a324
@L_02075ec4:
    ldr r0, [sp, #0x14]
    cmp r0, #0
    ldreq r0, =gGameState
    ldreqb r0, [r0, #0x1a]
    cmpeq r0, #0
    bne @L_02075f30
    mov r2, #0
    b @L_02075f28
@L_02075ee4:
    add r0, r5, r2, lsl #1
    ldrh r1, [r0, #0x98]
    ldr r0, [sp, #0xc]
    cmp r0, r1
    bne @L_02075f1c
    add r0, r5, r2
    ldrb r0, [r0, #0xa4]
    mov r1, #0xff
    add r0, r0, #1
    cmp r0, #0xff
    andle r1, r0, #0xff
    add r0, r5, r2
    strb r1, [r0, #0xa4]
    b @L_02075f30
@L_02075f1c:
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
@L_02075f28:
    cmp r2, #6
    blt @L_02075ee4
@L_02075f30:
    ldrb r2, [r6, #0x12]
    mov r0, r9
    mov r1, #0
    orr r2, r2, #0x80
    strb r2, [r6, #0x12]
    bl _ZN11MatchEngine13func_0206bff4Ei
    mov r0, r9
    bl _ZN11MatchEngine13func_0206ace8Ev
    cmp r0, #0
    addeq r0, r9, #0x11000
    streqb r4, [r0, #0x89a]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (a random kick: 25-29 units of speed at most what kind 9 allows, the body's direction give or
// take 0x3000, 10-14 degrees up)
void MatchEngine::func_02075f7c(MatchPlayer *player, UnkRecord_02076168 *rec)
{
    func_ov015_02143664(this);
    fx32 speed = (fx32)(((u32)(Random_RandA(5) + 25) > 0) ? ((u32)(Random_RandA(5) + 25) * 4096 + 0.5f) : ((u32)(Random_RandA(5) + 25) * 4096 - 0.5f));
    u16 dir = player->body->direction;
    u16 angle = dir + 0x10000 + (Random_RandA(0x6000) - 0x3000);
    u16 elevation = ((u32)(Random_RandA(5) + 10) << 16) / 360;
    if (speed > func_ov015_02140e74(this, player, 9)) {
        speed = func_ov015_02140e74(this, player, 9);
    }
    func_ov015_02131704(6);
    func_ov015_02140958(this, &data_020c4920, player, speed, angle, elevation, 9, 0, 0, 0);
    rec->unk_12 |= 4;
    func_ov087_0217b3c8(this, player, &data_020c4920, 9, func_0206bfa8());
}

BOOL MatchEngine::func_020760e4(int a, int b)
{
    MatchPlayer *pa = func_ov015_02130ae8(a);
    MatchPlayer *pb = func_ov015_02130ae8(b);
    int da;
    int db;

    if (pa == NULL || pb == NULL) {
        return FALSE;
    }
    db = pb->body->unk_1a;
    da = pa->body->unk_1a;
    return da == (db + 4) % 8 || da == (db + 5) % 8 || da == (db + 3) % 8;
}

UnkRecord_02076168 *MatchEngine::func_02076168()
{
    UnkRecord_02076168 *rec;
    int i;

    if (func_ov015_021317c8()) {
        unk_b84.unk_2 = 0;
        return &unk_116a4[0];
    }
    unk_b84.unk_2++;
    if (unk_b84.unk_2 >= 4) {
        unk_b84.unk_2 = 0;
    }
    rec = &unk_116a4[unk_b84.unk_2];
    MI_CpuFill8(rec, 0, sizeof(UnkRecord_02076168));
    for (i = 0; i < 3; i++) {
        rec->unk_4[i] = -1;
        rec->unk_7[i] = -1;
    }
    return &unk_116a4[unk_b84.unk_2];
}

UnkRecord_02076168 *MatchEngine::func_0207620c()
{
    int i = (s8)unk_b84.unk_2;

    if (func_ov015_021317c8()) {
        return &unk_116a4[0];
    }
    if (func_0206ace8()) {
        i = (s8)func_0206a970()->unk_2;
    }
    if (i < 0) {
        return NULL;
    }
    return &unk_116a4[i];
}

s8 MatchEngine::func_02076268()
{
    int i = (s8)func_0206a970()->unk_2;

    if (i < 0) {
        return -1;
    }
    if ((unk_116a4[i].unk_12 & 0x80) ? TRUE : FALSE) {
        return -1;
    }
    return unk_116a4[i].unk_4[0];
}

s8 MatchEngine::func_020762c0()
{
    int i = (s8)func_0206a970()->unk_2;

    if (i < 0) {
        return -1;
    }
    if ((unk_116a4[i].unk_12 & 0x80) ? TRUE : FALSE) {
        return -1;
    }
    return unk_116a4[i].unk_7[0];
}

void MatchEngine::func_02076318(int a, int b, int mode)
{
    UnkRecord_02076168 *rec = func_02076168();

    rec->unk_10 = 1;
    rec->unk_11 = 1;
    rec->unk_4[0] = a;
    rec->unk_7[0] = b;
    func_02076370((u8 *)rec, mode);
    rec->unk_12 |= 0x80;
}

BOOL MatchEngine::func_0207635c(u8 *move)
{
    Random_RandA(100);
    return TRUE;
}

void MatchEngine::func_02076370(u8 *rec, int mode)
{
    int a = Random_RandA(99) + 1;
    int b = Random_RandA(99) + 1;
    int t;

    if (a < b) {
        t = a;
        a = b;
        b = t;
    } else if (a == b) {
        if (b > 1) {
            b--;
        } else {
            a++;
        }
    }
    if (mode == 1) {
        func_020764f8(rec, a);
        func_02076530(rec, b);
    } else if (mode == 2) {
        func_020764f8(rec, b);
        func_02076530(rec, a);
    } else {
        func_020764f8(rec, 1);
        func_02076530(rec, 1);
    }
}

s8 MatchEngine::func_02076424(u8 *data)
{
    s8 side = func_0207649c(data) >= func_020764b4(data) ? 1 : 2;

    if (side == 1) {
        return ((s8 *)data)[4];
    }
    return ((s8 *)data)[7];
}

s8 MatchEngine::func_02076460(u8 *data)
{
    s8 side = func_0207649c(data) >= func_020764b4(data) ? 1 : 2;

    if (side == 1) {
        return ((s8 *)data)[7];
    }
    return ((s8 *)data)[4];
}

int MatchEngine::func_0207649c(u8 *data)
{
    return (((data[0x17] & 0xC0) >> 6) << 8) | data[0x13];
}

int MatchEngine::func_020764b4(u8 *data)
{
    return (((data[0x17] & 0x30) >> 4) << 8) | data[0x14];
}

int MatchEngine::func_020764cc(u8 *data)
{
    return (((data[0x17] & 0xC) >> 2) << 8) | data[0x15];
}

int MatchEngine::func_020764e4(u8 *data)
{
    return ((u32)(data[0x17] << 30) >> 22) | data[0x16];
}

// (four values from 1 to 999: their low bytes at 0x13-0x16, the top two bits of each in 0x17)
extern "C" void func_020764f8(u8 *rec, int value)
{
    if (value < 1) {
        value = 1;
    }
    if (value > 999) {
        value = 999;
    }
    rec[0x17] = (((value & 0x300) >> 8) << 6) | (rec[0x17] & 0x3F);
    rec[0x13] = value;
}

extern "C" void func_02076530(u8 *rec, int value)
{
    if (value < 1) {
        value = 1;
    }
    if (value > 999) {
        value = 999;
    }
    rec[0x17] = (((value & 0x300) >> 8) << 4) | (rec[0x17] & 0xCF);
    rec[0x14] = value;
}

extern "C" void func_02076568(u8 *rec, int value)
{
    if (value < 1) {
        value = 1;
    }
    if (value > 999) {
        value = 999;
    }
    rec[0x17] = (((value & 0x300) >> 8) << 2) | (rec[0x17] & 0xF3);
    rec[0x15] = value;
}

extern "C" void func_020765a0(u8 *rec, int value)
{
    if (value < 1) {
        value = 1;
    }
    if (value > 999) {
        value = 999;
    }
    rec[0x16] = value;
    rec[0x17] = ((value & 0x300) >> 8) | (rec[0x17] & 0xFC);
}

// (nonmatching: the ROM loads data_020ca78c's address a second time for the store, the
// attempt keeps it in a register; about 10 forms tried)
#ifdef NONMATCHING
int MatchEngine::func_020765d4(int i, int n)
{
    int v;

    if (i < 1 || i >= 0x400) {
        return 13;
    }
    v = data_020ca78c[i];
    if (v >= 99) {
        return 27;
    }
    v += n;
    if (v >= 99) {
        v = 99;
    }
    data_020ca78c[i] = v;
    return 0;
}
#else
asm int MatchEngine::func_020765d4(int i, int n)
{
    cmp r1, #1
    blt @L_020765e4
    cmp r1, #0x400
    blt @L_020765ec
@L_020765e4:
    mov r0, #0xd
    bx lr
@L_020765ec:
    ldr r0, =data_020ca78c
    ldrb r0, [r0, r1]
    cmp r0, #0x63
    movge r0, #0x1b
    bxge lr
    add r3, r0, r2
    cmp r3, #0x63
    ldr r2, =data_020ca78c
    movge r3, #0x63
    mov r0, #0
    strb r3, [r2, r1]
    bx lr
}
#endif

// buys n of item id (fewer when the count would pass 99): 0, or 13 (no such item), 3 (not for
// sale), 14 (not enough money)
int MatchEngine::func_02076620(u32 id, int n)
{
    u8 *entry = func_020768fc(id);
    u32 money;
    s32 value;

    if (entry == NULL) {
        return 0xD;
    }
    if (*(u16 *)(entry + 0x24) == 0) {
        return 3;
    }
    if (func_020766e8(id) + n > 99) {
        n = 99 - func_020766e8(id);
    }
    money = func_020767bc();
    if (money < *(u16 *)(entry + 0x24) * n) {
        return 0xE;
    }
    value = -(*(u16 *)(entry + 0x24) * n);
    value = gGameState.profile.unk_14 + value;
    if (value < 0) {
        gGameState.profile.unk_14 = 0;
    } else if (value > 999999) {
        gGameState.profile.unk_14 = 999999;
    } else {
        gGameState.profile.unk_14 = value;
    }
    data_020ca78c[id] += n;
    return 0;
}

// how many of item i there are: the stock, the team's (GetTeamInfo, 0x34) and the ones in the
// slots of the players with state flags 1 and 0x20
int MatchEngine::func_020766e8(u32 i)
{
    u8 *info;
    int n;
    int count;
    int slot;
    MatchPlayer *player;

    count = func_020767a4(i);
    info = GetTeamInfo(func_ov015_021319bc());
    if (info != NULL && *(u16 *)(info + 0x34) == i) {
        count++;
    }
    for (n = 0; n < 0x84; n++) {
        player = func_ov015_02130ae8(n);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && MatchPlayer_HasFlag(player, 0x20)) {
            for (slot = 0; slot < 4; slot++) {
                if (i == func_0207f3cc(player, slot)) {
                    count++;
                }
            }
        }
    }
    return count;
}

u8 MatchEngine::func_020767a4(u32 i)
{
    if (i >= 0x400) {
        return 0;
    }
    return data_020ca78c[i];
}

u32 MatchEngine::func_020767bc()
{
    return *(u32 *)(((u8 *)&gGameState) + 0x4C0);
}

// (adds to the profile's counter at 0x14, kept between 0 and 999999)
s32 MatchEngine::func_020767cc(s32 amount)
{
    s32 value = gGameState.profile.unk_14 + amount;

    if (value < 0) {
        gGameState.profile.unk_14 = 0;
    } else if (value > 999999) {
        gGameState.profile.unk_14 = 999999;
    } else {
        gGameState.profile.unk_14 = value;
    }
    return gGameState.profile.unk_14;
}

void MatchEngine::func_02076808(u8 value)
{
    ((u8 *)&gGameState)[0x531] = value;
}

u8 MatchEngine::func_02076818()
{
    return ((u8 *)&gGameState)[0x531];
}

void MatchEngine::func_02076828(u32 value)
{
    if (value == 0) {
        value = 1;
    }
    if (value >= 5) {
        value = 4;
    }
    ((u8 *)&gGameState)[0x532] = value;
}

u8 MatchEngine::func_02076848()
{
    return ((u8 *)&gGameState)[0x532];
}

u32 MatchEngine::func_02076858()
{
    return *(u32 *)(((u8 *)&gGameState) + 0x4C4);
}

s32 MatchEngine::func_02076868(s32 value)
{
    if (value < 0) {
        gGameState.profile.unk_18 = 0;
    } else if (value > 999999) {
        gGameState.profile.unk_18 = 999999;
    } else {
        gGameState.profile.unk_18 = value;
    }
    return gGameState.profile.unk_18;
}

s32 MatchEngine::func_020768a8(s32 amount)
{
    s32 value = gGameState.profile.unk_18 + amount;

    if (value < 0) {
        gGameState.profile.unk_18 = 0;
    } else if (value > 999999) {
        gGameState.profile.unk_18 = 999999;
    } else {
        gGameState.profile.unk_18 = value;
    }
    return gGameState.profile.unk_18;
}

u8 *MatchEngine::func_020768e4(u8 *team, int i)
{
    return func_020768fc(((u16 *)(team + 0x70))[i + 1]);
}

u8 *MatchEngine::func_020768fc(u32 i)
{
    if (i >= 0x400) {
        return NULL;
    }
    return unk_bbc[i];
}

u8 *MatchEngine::func_02076914(u8 *team)
{
    return func_020768fc(*(u16 *)(team + 0x70));
}

int MatchEngine::func_02076924(u16 *out, int max)
{
    int i;
    int n;

    if (out == NULL) {
        return 0;
    }
    n = 0;
    for (i = 0; i < 0x400; i++) {
        if (func_020767a4(i)) {
            if (n < max) {
                out[n] = i;
            }
            n++;
        }
    }
    return n;
}

int MatchEngine::func_0207697c(int kind, u16 *out, int max)
{
    int i;
    int n;
    u8 *entry;

    if (out == NULL) {
        return 0;
    }
    n = 0;
    for (i = 0; i < 0x400; i++) {
        entry = func_020768fc(i);
        if (entry[0x21] == kind && func_020767a4(i) != 0) {
            if (n < max) {
                out[n] = i;
            }
            n++;
        }
    }
    return n;
}

int MatchEngine::func_020769f0(u16 *out, int max)
{
    int i;
    int n;
    u8 *entry;

    if (out == NULL) {
        return 0;
    }
    n = 0;
    for (i = 0; i < 0x400; i++) {
        if (func_020767a4(i) != 0) {
            entry = func_020768fc(i);
            if (entry != NULL && *(u16 *)(entry + 0x24) != 0) {
                if (n < max) {
                    out[n] = i;
                }
                n++;
            }
        }
    }
    return n;
}

BOOL MatchEngine::func_02076a64(u8 a, u8 b)
{
    data_020cb6e0[0x269] = a;
    data_020cb6e0[0x268] = b;
    return FALSE;
}

// (nonmatching, at optimization level 2, 11 words: the ROM reads gAllocator.fileManager twice, for the check and for
// the call; only a read of another type for the check (here a cast) keeps MWCC from reusing it, and the
// prologue's order still differs)
#ifdef NONMATCHING
static inline int MatchLoadEntry(const char *name, void **buffer, int index, int size)
{
    const char *path = name;

    if (*(void **)&gAllocator == NULL) {
        return 0;
    }
    return gAllocator.fileManager->Load(path, buffer, &gAllocator, index * size, size, FALSE, 1, TRUE);
}

#pragma push
#pragma optimization_level 2
int MatchEngine::func_02076a7c(u16 *out, int max, int *error)
{
    u16 ids[0x20];
    void *buffer = ids;
    int n = 0;
    int i;
    u8 *entry;

    if (MatchLoadEntry(data_020af2c0, &buffer, data_020cb6e0[0x268], 0x40) == 0) {
        if (error != NULL) {
            *error = 0x18;
        }
        return 0;
    }
    for (i = 0; i < 0x20; i++) {
        if (ids[i] == 0) {
            continue;
        }
        entry = func_020768fc(ids[i]);
        if (*(u16 *)(entry + 0x24) == 0) {
            continue;
        }
        if (entry[0x29] != 0 && !func_02077f20(entry)) {
            continue;
        }
        if (n < max) {
            out[n] = ids[i];
        }
        n++;
    }
    if (error != NULL) {
        *error = 0;
    }
    return n;
}
#pragma pop
#else
asm int MatchEngine::func_02076a7c(u16 *out, int max, int *error)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x58
    add r5, sp, #0x18
    mov r9, r1
    mov r7, r3
    ldr r3, =gAllocator
    str r5, [sp, #0x14]
    ldr r4, [r3]
    ldr r1, =data_020cb6e0
    mov r10, r0
    ldrb r0, [r1, #0x268]
    mov r5, #0
    cmp r4, #0
    mov r8, r2
    ldr r1, =data_020af2c0
    moveq r0, r5
    beq @L_02076ae8
    mov r0, r0, lsl #6
    str r0, [sp]
    mov r0, #0x40
    stmib sp, {r0, r5}
    mov r0, #1
    str r0, [sp, #0xc]
    str r0, [sp, #0x10]
    ldr r0, [r3]
    add r2, sp, #0x14
    bl _ZN11FileManager4LoadEPKcPPvP8GameHeapiiiih
@L_02076ae8:
    cmp r0, #0
    bne @L_02076b08
    cmp r7, #0
    movne r0, #0x18
    strne r0, [r7]
    add sp, sp, #0x58
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
@L_02076b08:
    mov r6, #0
    add r4, sp, #0x18
    b @L_02076b74
@L_02076b14:
    mov r0, r6, lsl #1
    ldrh r1, [r4, r0]
    cmp r1, #0
    beq @L_02076b70
    mov r0, r10
    bl _ZN11MatchEngine13func_020768fcEm
    mov r1, r0
    ldrh r0, [r1, #0x24]
    cmp r0, #0
    beq @L_02076b70
    ldrb r0, [r1, #0x29]
    cmp r0, #0
    beq @L_02076b58
    mov r0, r10
    bl _ZN11MatchEngine13func_02077f20EPh
    cmp r0, #0
    beq @L_02076b70
@L_02076b58:
    cmp r5, r8
    movlt r0, r6, lsl #1
    ldrlth r1, [r4, r0]
    movlt r0, r5, lsl #1
    add r5, r5, #1
    strlth r1, [r9, r0]
@L_02076b70:
    add r6, r6, #1
@L_02076b74:
    cmp r6, #0x20
    blt @L_02076b14
    cmp r7, #0
    movne r0, #0
    strne r0, [r7]
    mov r0, r5
    add sp, sp, #0x58
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
#endif

int MatchEngine::func_02076ba0(u32 id, int cost, BOOL force)
{
    u8 *entry = func_020768fc(id);

    if (entry == NULL) {
        return 0xD;
    }
    if (func_020767a4(id) < cost) {
        return 0xC;
    }
    if (!force && *(u16 *)(entry + 0x24) == 0) {
        return 3;
    }
    data_020ca78c[id] = data_020ca78c[id] - cost;
    return 0;
}

int MatchEngine::func_02076c08(MatchPlayer *player, u32 id)
{
    u8 *rec;
    u8 buffer[0x10];

    if (player == NULL) {
        return 0x1C;
    }
    func_0207e334(player, 0, 0, 3);
    rec = func_020768fc(id);
    if (rec == NULL) {
        return 0xD;
    }
    if (func_02078450(rec) && func_02077e78(rec, buffer) == 0) {
        func_02081b70((u8 *)&player->unk_d0, buffer);
    }
    return 0;
}

int MatchEngine::func_02076c98(int team, u32 id)
{
    u8 *item;
    int result;
    MatchPlayer *player;
    int i;

    item = func_020768fc(id);
    if (item == NULL || item[0x21] != 0x17) {
        return 0xD;
    }
    if (func_ov015_02131bb4(team) && !func_020767a4(id)) {
        return 0xC;
    }
    result = func_02076ddc(team, FALSE);
    if (result != 0) {
        return result;
    }
    *(u16 *)(GetTeamInfo(team) + 0x34) = id;
    if (func_ov015_02131bb4(team)) {
        result = func_02076ba0(id, 1, TRUE);
        if (result != 0) {
            return result;
        }
    }
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        // (the ROM tests player twice)
        if (player != NULL && player != NULL && MatchPlayer_HasFlag(player, 1) && team == func_02080b90(player)
            && MatchPlayer_HasFlag(player, 0x80)) {
            func_0207e334(player, 1, 0, 3);
        }
    }
    return 0;
}

int MatchEngine::func_02076ddc(int team, BOOL all)
{
    u8 *info;
    MatchPlayer *player;
    int i;

    if (!func_02076f04(team)) {
        return 0;
    }
    if (func_ov015_02131bb4(team)) {
        info = GetTeamInfo(team);
        func_020765d4(*(u16 *)(info + 0x34), 1);
        *(u16 *)(info + 0x34) = 0;
    }
    if (all) {
        for (i = 0; i < 0x84; i++) {
            player = func_ov015_02130ae8(i);
            if (player != NULL && MatchPlayer_HasFlag(player, 1) && team == func_02080b90(player)
                && MatchPlayer_HasFlag(player, 0x80)) {
                func_0207e334(player, 1, 0, 3);
            }
        }
    }
    return 0;
}

u16 MatchEngine::func_02076ec8(MatchPlayer *player)
{
    if (!MatchPlayer_HasFlag(player, 0x80)) {
        return 0;
    }
    return func_02076f04(func_ov015_021319b0(player));
}

u16 MatchEngine::func_02076f04(int i)
{
    return *(u16 *)(GetTeamInfo(i) + 0x34);
}

u8 *MatchEngine::func_02076f14(MatchPlayer *player)
{
    return func_02076f34(func_ov015_021319b0(player));
}

u8 *MatchEngine::func_02076f34(int i)
{
    return func_020768fc(func_02076f04(i));
}

// sells n of item id: 0, or 13 (no such item), 12 (not that many), 3 (no price), or what
// func_02076ba0 refused with
int MatchEngine::func_02076f50(u32 id, int n)
{
    u8 *entry = func_020768fc(id);
    u8 *info;
    s32 value;
    int result;
    s32 price;

    if (entry == NULL) {
        return 0xD;
    }
    if (func_020767a4(id) < n) {
        return 0xC;
    }
    if (*(u16 *)(entry + 0x24) == 0) {
        return 3;
    }
    result = func_02076ba0(id, n, TRUE);
    if (result != 0) {
        return result;
    }
    if (entry[0x21] == 0x15 && (int)func_020767a4(id) <= 0) {
        info = data_020e88a0.GetTeamInfo(func_ov015_021319bc());
        if (info != NULL && *(u16 *)(info + 0x3A) == *(u16 *)(entry + 0x2A)) {
            *(u16 *)(info + 0x3A) = 1;
        }
    }
    price = *(u16 *)(entry + 0x24) * unk_b92 / 100;
    value = n * price;
    value = gGameState.profile.unk_14 + value;
    if (value < 0) {
        gGameState.profile.unk_14 = 0;
    } else if (value > 999999) {
        gGameState.profile.unk_14 = 999999;
    } else {
        gGameState.profile.unk_14 = value;
    }
    return 0;
}

BOOL MatchEngine::func_02077064(u32 item, int n)
{
    if (func_020768fc(item) != NULL) {
        return func_020766e8(item) + n <= 99;
    }
    return FALSE;
}

BOOL MatchEngine::func_020770a8(u32 id, int count)
{
    u8 *entry = func_020768fc(id);

    if (entry == NULL) {
        return FALSE;
    }
    if (func_020767bc() < *(u16 *)(entry + 0x24) * count) {
        return FALSE;
    }
    return count + func_020766e8(id) <= 99;
}

BOOL MatchEngine::func_02077104(u32 item, int n)
{
    u8 *info = func_020768fc(item);

    if (info == NULL || *(u16 *)(info + 0x24) == 0) {
        return FALSE;
    }
    return func_020767a4(item) >= n;
}

BOOL MatchEngine::func_02077148(u8 *data, int *error)
{
    int dummy;

    if (error == NULL) {
        error = &dummy;
    }
    if (data == NULL) {
        *error = 0xD;
        return FALSE;
    }
    switch (data[0x21]) {
    case 1: case 2: case 3: case 6: case 7:
        *error = 0;
        return TRUE;
    }
    *error = 7;
    return FALSE;
}

BOOL MatchEngine::func_020771d4(u32 id, int *error)
{
    if (func_020767a4(id) == 0) {
        if (error != NULL) {
            *error = 0xC;
        }
        return FALSE;
    }
    return func_02077148(func_020768fc(id), error);
}

// whether player can use item id (the error in *error, 0x1C with no player)
BOOL MatchEngine::func_02077224(MatchPlayer *player, u32 id, int *error)
{
    int dummy = 0;

    if (!func_020771d4(id, error)) {
        return FALSE;
    }
    if (error == NULL) {
        error = &dummy;
    }
    if (player == NULL) {
        *error = 0x1C;
        return FALSE;
    }
    u8 *item = func_020768fc(id);
    switch (item[0x21]) {
    case 1:
        return player->unk_94 < player->unk_d0;
    case 2:
        return player->unk_96 < player->unk_d2;
    case 3:
        return player->unk_94 < player->unk_d0 || player->unk_96 < player->unk_d2;
    case 6:
    case 7:
        *error = 0x1F;
        return FALSE;
    case 11:
        *error = 0x1F;
        return FALSE;
    case 12:
        *error = 0x1F;
        return FALSE;
    case 15: {
        int i;
        int kind = func_02078474(item);
        if (kind == 0) {
            *error = 9;
            return FALSE;
        }
        for (i = 0; i < 6; i++) {
            if (kind == func_020808c4(player, i)) {
                *error = 8;
                return FALSE;
            }
        }
        return TRUE;
    }
    case 16:
        if (!func_02080804(player)) {
            *error = 0xF;
            return FALSE;
        }
        return TRUE;
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    default:
        *error = 7;
        return FALSE;
    }
}

int MatchEngine::func_02077448(MatchPlayer *player, u32 id, int slot)
{
    int error;
    u8 *item;
    int i;
    int move;
    s16 value;

    if (!func_02077224(player, id, &error)) {
        return error;
    }
    item = func_020768fc(id);
    switch (item[0x21]) {
    case 1:
        value = player->unk_94;
        func_02080b00(player, value + func_02078474(item));
        break;
    case 2:
        value = player->unk_96;
        func_02080b1c(player, value + func_02078474(item));
        break;
    case 3:
        value = player->unk_94;
        func_02080b00(player, value + func_02078474(item));
        value = player->unk_96;
        func_02080b1c(player, value + func_02078474(item));
        break;
    case 6:
        return 0;
    case 7:
        return 0;
    case 15:
        if (!func_02080964(player, slot + 4, func_02078474(item), 1)) {
            return 31;
        }
        break;
    case 16:
        move = func_020808c4(player, slot + 4);
        if (move == 0) {
            return 15;
        }
        for (i = 0; i < 0x400; i++) {
            u8 *entry = func_020768fc(i);
            if (entry != NULL && entry[0x21] != 15 && move == func_02078474(entry)) {
                break;
            }
        }
        if (i == 0x400) {
            return 16;
        }
        func_020809e8(player, slot + 4);
        return func_020765d4(i, 1);
    default:
        return 31;
    }
    if (func_ov015_02131bb4(func_ov015_021319b0(player))) {
        func_02076ba0(id, 1, 1);
    }
    return 0;
}

BOOL MatchEngine::func_0207765c(MatchPlayer *player, u32 id, int mode, int *error)
{
    u8 *entry;
    u8 *other = NULL;

    if (!func_020776f8(player, id, error)) {
        return FALSE;
    }
    entry = func_020768fc(id);
    if (mode == 1) {
        other = func_020768fc(player->unk_70[2]);
    } else if (mode == 2) {
        other = func_020768fc(player->unk_70[1]);
    }
    if (other != NULL && entry[0x21] == other[0x21]) {
        if (error != NULL) {
            *error = 0x19;
        }
        return FALSE;
    }
    return TRUE;
}

BOOL MatchEngine::func_020776f8(MatchPlayer *player, u32 id, int *error)
{
    int result = 0;
    u8 *entry;
    u16 ids[8];
    int i;
    int mask = 0xFFF;

    if (error == NULL) {
        error = &result;
    }
    if (player == NULL) {
        *error = 0x1C;
        return FALSE;
    }
    entry = func_020768fc(id);
    if (entry == NULL) {
        *error = 0xD;
        return FALSE;
    }
    result = func_02077eb8(entry, ids);
    if (result == 2) {
        *error = 0;
        return TRUE;
    }
    if (result == 0) {
        for (i = 0; i < 4; i++) {
            if (ids[i] == (u16)(player->unk_42 & mask)) {
                break;
            }
        }
        if (i == 4) {
            result = 5;
        }
    }
    *error = result;
    return result == 0;
}

int MatchEngine::func_020777e4(MatchPlayer *player, u32 id, u32 i, u8 update)
{
    if (player == NULL) {
        return 28;
    }
    if (i >= 4) {
        return 30;
    }
    player->unk_70[i] = id;
    if (update) {
        func_0207e334(player, 1, 0, 3);
    }
    return 0;
}

int MatchEngine::func_02077830(int index, u32 id, u32 slot, u8 update)
{
    MatchPlayer *player = func_ov015_02130b14(index, 0);
    int error;
    int result;
    u8 *info;

    info = GetTeamInfo(func_02080b90(player));
    if (*(u16 *)(info + 0x30) != id && !func_02077064(id, 1)) {
        return 0x13;
    }
    if (!func_0207765c(player, id, slot, &error)) {
        return func_020765d4(id, 1);
    }
    result = 0;
    error = func_02077b00(player, slot, FALSE);
    if (error != 0) {
        return error;
    }
    error = func_020777e4(player, id, slot, update);
    if (error != 0) {
        result = func_020765d4(id, 1);
    }
    return result;
}

int MatchEngine::func_0207793c(int index, u32 id, u32 slot, u8 update)
{
    int team;
    BOOL pay;
    BOOL equipped;
    int result;
    u8 *info;

    equipped = FALSE;
    team = func_ov015_021319b0(func_ov015_02130b14(index, 0));
    pay = TRUE;
    info = GetTeamInfo(team);
    if (*(u16 *)(info + 0x30) == id) {
        equipped = TRUE;
    }
    if (!func_ov015_02131bb4(team)) {
        pay = FALSE;
    }
    if (pay && !equipped && !func_020767a4(id)) {
        return 0xC;
    }
    if (pay && !equipped) {
        func_02076ba0(id, 1, TRUE);
    }
    if (pay) {
        result = func_02077830(index, id, slot, update);
        if (result != 0) {
            if (pay && !equipped) {
                func_020765d4(id, 1);
            }
            return result;
        }
    } else {
        result = func_020777e4(func_ov015_02130b14(index, 0), id, slot, update);
        if (result != 0) {
            return result;
        }
    }
    return 0;
}

int MatchEngine::func_02077a80(int index, BOOL update)
{
    int i;
    int result;
    MatchPlayer *player;

    player = func_ov015_02130b14(index, 0);
    if (player == NULL) {
        return 28;
    }
    for (i = 0; i < 4; i++) {
        result = func_02077b00(player, i, FALSE);
        if (result != 0) {
            break;
        }
    }
    if (update) {
        func_0207e334(player, 1, 0, 3);
    }
    return result;
}

// empties the player's item slot (0x1c: no player, 0x1e: no such slot); the item's count goes up
// by one first when func_ov015_02131bb4 holds for the player's team
int MatchEngine::func_02077b00(MatchPlayer *player, u32 slot, BOOL flag)
{
    u16 id;

    if (player == NULL) {
        return 0x1C;
    }
    if (slot >= 4) {
        return 0x1E;
    }
    id = player->unk_70[slot];
    if (id != 0 && func_ov015_02131bb4(func_ov015_021319b0(player))) {
        func_020765d4(id, 1);
    }
    player->unk_70[slot] = 0;
    if (flag) {
        func_0207e334(player, 1, 0, 3);
    }
    return 0;
}

int MatchEngine::func_02077ba0(int index, u32 slot, BOOL flag)
{
    return func_02077b00(func_ov015_02130b14(index, 0), slot, flag);
}

BOOL MatchEngine::func_02077bd4()
{
    if (unk_bc0 != NULL) {
        return TRUE;
    }
    if (MatchLoadFile(data_020af2d8, &unk_bc0, 0, 0) != 0x1000) {
        return FALSE;
    }
    return TRUE;
}

BOOL MatchEngine::func_02077c4c(void **file)
{
    if (unk_bc0 != NULL) {
        return TRUE;
    }
    unk_bc0 = gAllocator.Alloc(0x1000, 0, TRUE);
    if (unk_bc0 == NULL) {
        return FALSE;
    }
    *file = unk_bc0;
    if (func_ov015_02134040(data_020af2f4, file, 0, 0x1000, 0)) {
        return TRUE;
    }
    gAllocator.Free(unk_bc0);
    unk_bc0 = NULL;
    return FALSE;
}

BOOL MatchEngine::func_02077ce4()
{
    if (unk_bc0 == NULL) {
        return TRUE;
    }
    gAllocator.Free(unk_bc0);
    unk_bc0 = NULL;
    return TRUE;
}

int MatchEngine::func_02077d18(void *buffer, int index)
{
    void *p = buffer;

    if (unk_bc0 != NULL) {
        MIi_CpuCopy32((u8 *)unk_bc0 + index * 16, buffer, 16);
        return 0;
    }
    if (MatchLoadFile(data_020af310, &p, index * 16, 16) == 0) {
        return 0x16;
    }
    return 0;
}

int MatchEngine::func_02077da8(void *buffer, int index)
{
    void *p = buffer;

    if (MatchLoadFile(data_020af32c, &p, index * 16, 16) == 0) {
        return 0x17;
    }
    return 0;
}

BOOL MatchEngine::func_02077e14(u8 *team, int value)
{
    int i;

    for (i = 0; i < 4; i++) {
        if (value == func_02077e58(team, i)) {
            return TRUE;
        }
    }
    return FALSE;
}

u16 MatchEngine::func_02077e58(u8 *team, u32 i)
{
    if (team == NULL) {
        return 0;
    }
    if (i >= 4) {
        return 0;
    }
    return ((u16 *)(team + 0x70))[i];
}

int MatchEngine::func_02077e78(u8 *entry, void *buffer)
{
    int value;

    if (entry == NULL || buffer == NULL) {
        return 0x14;
    }
    value = func_02078450(entry);
    if (value == 0) {
        return 1;
    }
    return func_02077d18(buffer, value);
}

int MatchEngine::func_02077eb8(u8 *data, void *buffer)
{
    if (data == NULL || buffer == NULL) {
        return 0x14;
    }
    if (data[0x28] == 0) {
        return 2;
    }
    return func_02077da8(buffer, data[0x28]);
}

int MatchEngine::func_02077eec(int index, u32 id, int a)
{
    return func_02077448(func_ov015_02130b14(index, 0), id, a);
}

// (nonmatching: the ROM reads data[0x29] again for the second range, and the mask and the flags byte swap registers; 17 words)
#ifdef NONMATCHING
BOOL MatchEngine::func_02077f20(u8 *data)
{
    BOOL r;

    if (data[0x29] == 0) {
        return TRUE;
    }
    if (data[0x29] >= 1 && data[0x29] < 101) {
        r = TRUE;
        if (!(((u8 *)&gGameState.block8)[0] & (u8)(1 << (data[0x29] - 1)))) {
            r = FALSE;
        }
        return r;
    }
    if (data[0x29] >= 101) {
        r = TRUE;
        if (!(((u8 *)&gGameState.block8)[3] & (u8)(1 << (data[0x29] - 101)))) {
            r = FALSE;
        }
        return r;
    }
    return TRUE;
}
#else
asm BOOL MatchEngine::func_02077f20(u8 *data)
{
    ldrb r0, [r1, #0x29]
    cmp r0, #0
    moveq r0, #1
    bxeq lr
    cmp r0, #1
    blo @L_02077f64
    cmp r0, #0x65
    bhs @L_02077f64
    ldr r1, =gGameState
    sub r2, r0, #1
    mov r0, #1
    mov r2, r0, lsl r2
    ldrb r1, [r1, #0x9c0]
    and r2, r2, #0xff
    tst r1, r2
    moveq r0, #0
    bx lr
@L_02077f64:
    ldrb r0, [r1, #0x29]
    cmp r0, #0x65
    blo @L_02077f94
    ldr r1, =gGameState
    sub r2, r0, #0x65
    mov r0, #1
    mov r2, r0, lsl r2
    ldrb r1, [r1, #0x9c3]
    and r2, r2, #0xff
    tst r1, r2
    moveq r0, #0
    bx lr
@L_02077f94:
    mov r0, #1
    bx lr
}
#endif

// a random id among those of the kind (rows 0-9 of data_020a71f0) for the level, lowering the
// kind while none is free (down to 1): 0xB when there is none
// (nonmatching: the table pointer and the row offset swap registers (r3/r4))
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
u16 MatchEngine::func_02077fa0(int level)
{
    u8 (*table)[3];
    u16 ids[32];
    int kind;
    int i;
    int count;
    int j;
    int n;
    int m;
    int r;
    u8 *entry;
    u8 *used;
    int k;

    if (level < 1 || level > 100) {
        return 0xB;
    }
    kind = -1;
    for (i = 0, table = data_020a71f0; i < 10; i++) {
        if (table[i][1] <= level && table[i][2] >= level) {
            kind = table[i][0];
            break;
        }
    }
    if (kind == -1) {
        return 0xB;
    }
    for (;;) {
        MI_CpuFill8(ids, 0, sizeof(ids));
        count = 0;
        for (j = 0; j < 0x400; j++) {
            entry = func_020768fc(j);
            if (entry[0x2c] == kind) {
                ids[count] = j;
                count++;
            }
        }
        n = count;
        used = data_020ca78c;
        for (k = 0; k < n; k++) {
            if (used[ids[k]] == 0 && !func_020782f0(ids[k], TRUE) && !func_02078394(ids[k])) {
                ids[k] = 0;
                count--;
            }
        }
        if (count >= 1) {
            break;
        }
        if (kind <= 1) {
            return 0xB;
        }
        kind--;
    }
    r = rand() % count;
    for (m = 0; m < 32; m++) {
        if (ids[m] != 0) {
            if (r == 0) {
                return ids[m];
            }
            r--;
        }
    }
    return 0xB;
}
#pragma pop
#else
asm u16 MatchEngine::func_02077fa0(int level)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x40
    mov r10, r0
    cmp r1, #1
    mov r4, #0
    blt @L_02077fc0
    cmp r1, #0x64
    ble @L_02077fcc
@L_02077fc0:
    add sp, sp, #0x40
    mov r0, #0xb
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02077fcc:
    mvn r6, #0
    mov r7, r4
    ldr r3, =data_020a71f0
    b @L_02078004
@L_02077fdc:
    add r5, r7, r7, lsl #1
    add r2, r3, r5
    ldrb r0, [r2, #1]
    cmp r0, r1
    bgt @L_02078000
    ldrb r0, [r2, #2]
    cmp r0, r1
    ldrgeb r6, [r3, r5]
    bge @L_0207800c
@L_02078000:
    add r7, r7, #1
@L_02078004:
    cmp r7, #0xa
    blt @L_02077fdc
@L_0207800c:
    cmn r6, #1
    addeq sp, sp, #0x40
    moveq r0, #0xb
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0207801c:
    add r5, sp, #0
    mov r7, #0
    mov r0, r5
    mov r1, r7
    mov r2, #0x40
    bl MI_CpuFill8
    mov r8, r7
    b @L_02078060
@L_0207803c:
    mov r0, r10
    mov r1, r8
    bl _ZN11MatchEngine13func_020768fcEm
    ldrb r0, [r0, #0x2c]
    cmp r0, r6
    moveq r0, r7, lsl #1
    streqh r8, [r5, r0]
    addeq r7, r7, #1
    add r8, r8, #1
@L_02078060:
    cmp r8, #0x400
    blt @L_0207803c
    mov r8, r7
    ldr r11, =data_020ca78c
    mov r9, #0
    add r5, sp, #0
    b @L_020780c8
@L_0207807c:
    mov r0, r9, lsl #1
    ldrh r1, [r5, r0]
    ldrb r0, [r11, r1]
    cmp r0, #0
    bne @L_020780c4
    mov r0, r10
    mov r2, #1
    bl _ZN11MatchEngine13func_020782f0Emi
    cmp r0, #0
    bne @L_020780c4
    mov r0, r9, lsl #1
    ldrh r1, [r5, r0]
    mov r0, r10
    bl _ZN11MatchEngine13func_02078394Em
    cmp r0, #0
    moveq r0, r9, lsl #1
    streqh r4, [r5, r0]
    subeq r7, r7, #1
@L_020780c4:
    add r9, r9, #1
@L_020780c8:
    cmp r9, r8
    blt @L_0207807c
    cmp r7, #1
    bge @L_020780f0
    cmp r6, #1
    addle sp, sp, #0x40
    movle r0, #0xb
    ldmleia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    sub r6, r6, #1
    b @L_0207801c
@L_020780f0:
    bl rand
    mov r1, r7
    bl _s32_div_f
    mov r3, #0
    add r2, sp, #0
    b @L_0207812c
@L_02078108:
    mov r0, r3, lsl #1
    ldrh r0, [r2, r0]
    cmp r0, #0
    beq @L_02078128
    cmp r1, #0
    addeq sp, sp, #0x40
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    sub r1, r1, #1
@L_02078128:
    add r3, r3, #1
@L_0207812c:
    cmp r3, #0x20
    blt @L_02078108
    mov r0, #0xb
    add sp, sp, #0x40
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// a random id among those of the kind (rows 10-19 of data_020a71f0) for the level, lowering the
// kind while none is free (down to 101): 0x15 when there is none
// (nonmatching: the table pointer and the row offset swap registers (r3/r4))
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
u16 MatchEngine::func_02078148(int level)
{
    u8 (*table)[3];
    u16 ids[32];
    int kind;
    int i;
    int count;
    int j;
    int n;
    int m;
    int r;
    u8 *entry;
    u8 *used;
    int k;

    if (level < 1 || level > 100) {
        return 0x15;
    }
    kind = -1;
    for (i = 10, table = data_020a71f0; i < 20; i++) {
        if (table[i][1] <= level && table[i][2] >= level) {
            kind = table[i][0];
            break;
        }
    }
    if (kind == -1) {
        return 0x15;
    }
    for (;;) {
        MI_CpuFill8(ids, 0, sizeof(ids));
        count = 0;
        for (j = 0; j < 0x400; j++) {
            entry = func_020768fc(j);
            if (entry[0x2c] == kind) {
                ids[count] = j;
                count++;
            }
        }
        n = count;
        used = data_020ca78c;
        for (k = 0; k < n; k++) {
            if (used[ids[k]] == 0 && !func_020782f0(ids[k], TRUE) && !func_02078394(ids[k])) {
                ids[k] = 0;
                count--;
            }
        }
        if (count >= 1) {
            break;
        }
        if (kind <= 101) {
            return 0x15;
        }
        kind--;
    }
    r = rand() % count;
    for (m = 0; m < 32; m++) {
        if (ids[m] != 0) {
            if (r == 0) {
                return ids[m];
            }
            r--;
        }
    }
    return 0x15;
}
#pragma pop
#else
asm u16 MatchEngine::func_02078148(int level)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x40
    mov r10, r0
    cmp r1, #1
    blt @L_02078164
    cmp r1, #0x64
    ble @L_02078170
@L_02078164:
    add sp, sp, #0x40
    mov r0, #0x15
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_02078170:
    mvn r5, #0
    mov r6, #0xa
    ldr r3, =data_020a71f0
    b @L_020781a8
@L_02078180:
    add r4, r6, r6, lsl #1
    add r2, r3, r4
    ldrb r0, [r2, #1]
    cmp r0, r1
    bgt @L_020781a4
    ldrb r0, [r2, #2]
    cmp r0, r1
    ldrgeb r5, [r3, r4]
    bge @L_020781b0
@L_020781a4:
    add r6, r6, #1
@L_020781a8:
    cmp r6, #0x14
    blt @L_02078180
@L_020781b0:
    cmn r5, #1
    addeq sp, sp, #0x40
    moveq r0, #0x15
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_020781c0:
    add r4, sp, #0
    mov r6, #0
    mov r0, r4
    mov r1, r6
    mov r2, #0x40
    bl MI_CpuFill8
    mov r7, r6
    b @L_02078204
@L_020781e0:
    mov r0, r10
    mov r1, r7
    bl _ZN11MatchEngine13func_020768fcEm
    ldrb r0, [r0, #0x2c]
    cmp r0, r5
    moveq r0, r6, lsl #1
    streqh r7, [r4, r0]
    addeq r6, r6, #1
    add r7, r7, #1
@L_02078204:
    cmp r7, #0x400
    blt @L_020781e0
    mov r9, #0
    mov r7, r6
    ldr r8, =data_020ca78c
    mov r11, r9
    add r4, sp, #0
    b @L_02078270
@L_02078224:
    mov r0, r9, lsl #1
    ldrh r1, [r4, r0]
    ldrb r0, [r8, r1]
    cmp r0, #0
    bne @L_0207826c
    mov r0, r10
    mov r2, #1
    bl _ZN11MatchEngine13func_020782f0Emi
    cmp r0, #0
    bne @L_0207826c
    mov r0, r9, lsl #1
    ldrh r1, [r4, r0]
    mov r0, r10
    bl _ZN11MatchEngine13func_02078394Em
    cmp r0, #0
    moveq r0, r9, lsl #1
    streqh r11, [r4, r0]
    subeq r6, r6, #1
@L_0207826c:
    add r9, r9, #1
@L_02078270:
    cmp r9, r7
    blt @L_02078224
    cmp r6, #1
    bge @L_02078298
    cmp r5, #0x65
    addle sp, sp, #0x40
    movle r0, #0x15
    ldmleia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    sub r5, r5, #1
    b @L_020781c0
@L_02078298:
    bl rand
    mov r1, r6
    bl _s32_div_f
    mov r3, #0
    add r2, sp, #0
    b @L_020782d4
@L_020782b0:
    mov r0, r3, lsl #1
    ldrh r0, [r2, r0]
    cmp r0, #0
    beq @L_020782d0
    cmp r1, #0
    addeq sp, sp, #0x40
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    sub r1, r1, #1
@L_020782d0:
    add r3, r3, #1
@L_020782d4:
    cmp r3, #0x20
    blt @L_020782b0
    mov r0, #0x15
    add sp, sp, #0x40
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (whether a player outside 0x10-0x20 holds the value of entry id, a kind 0xF one)
BOOL MatchEngine::func_020782f0(u32 id, BOOL last)
{
    u8 *entry = func_020768fc(id);
    int value;
    int i;
    int j;
    MatchPlayer *player;

    if (entry == NULL) {
        return FALSE;
    }
    if (entry[0x21] != 0xF) {
        return FALSE;
    }
    value = func_02078474(entry);
    for (i = 0; i < 0x84; i++) {
        if (i < 0x10 || i > 0x20) {
            player = func_ov015_02130ae8(i);
            if (player != NULL) {
                j = 0;
                if (last) {
                    j = 4;
                }
                for (; j <= 5; j++) {
                    if (value == player->unk_98[j]) {
                        return TRUE;
                    }
                }
            }
        }
    }
    return FALSE;
}

BOOL MatchEngine::func_02078394(u32 id)
{
    u8 *entry = func_020768fc(id);
    int i;
    int j;
    MatchPlayer *player;

    if (entry == NULL) {
        return FALSE;
    }
    if (entry[0x21] < 0x16 || entry[0x21] > 0x1E) {
        return FALSE;
    }
    for (i = 0; i < 0x84; i++) {
        if (i < 0x10 || i > 0x20) {
            player = func_ov015_02130ae8(i);
            if (player != NULL) {
                for (j = 0; j < 4; j++) {
                    if (id == player->unk_70[j]) {
                        return TRUE;
                    }
                }
            }
        }
    }
    return FALSE;
}

int MatchEngine::func_02078428(u8 *entry)
{
    return *(u16 *)(entry + 0x22) >> 14;
}

int MatchEngine::func_02078434(u8 *entry)
{
    u16 value = *(u16 *)(entry + 0x22);
    int result = value & 0x3FF;

    if (value & 0x400) {
        result = -result;
    }
    return result;
}

int MatchEngine::func_02078450(u8 *entry)
{
    if (func_02078428(entry) != 1)
        return 0;
    return func_02078434(entry);
}

int MatchEngine::func_02078474(u8 *entry)
{
    if (func_02078428(entry) != 0)
        return 0;
    return func_02078434(entry);
}

void MatchEngine::func_02078498()
{
    func_020784b8(0);
    func_020784b8(1);
}

void MatchEngine::func_020784b8(int team)
{
    int i = team * 11;
    int end = i + 11;

    for (; i < end; i++) {
        func_020841d8(&unk_ac[i]);
    }
}

BOOL MatchEngine::func_020784ec(MatchPlayer *player, fx32 x, fx32 y)
{
    int i;

    if (player == NULL) {
        return FALSE;
    }
    i = func_ov087_02181680(this, player);
    unk_ac[i].x = x;
    unk_ac[i].y = y;
    return TRUE;
}

MatchPoint *MatchEngine::func_02078520(int team, u8 *data)
{
    switch (func_0206e1c4(team)) {
    case 0:
        break;
    case 1:
        return (MatchPoint *)(data + 0x58);
    case 2:
        return (MatchPoint *)(data + 0x68);
    }
    return (MatchPoint *)(data + 0x18);
}

MatchPoint *MatchEngine::func_02078560(int team, u8 *data)
{
    switch (func_0206e1c4(team)) {
    case 0:
        break;
    case 1:
        return (MatchPoint *)(data + 0x60);
    case 2:
        return (MatchPoint *)(data + 0x70);
    }
    return (MatchPoint *)(data + 0x20);
}

int MatchEngine::func_020785a0(int team)
{
    MatchPlayer *player;
    u8 *entry;
    int i;
    int count;
    int slot;

    entry = unk_34c[team];
    if (!func_ov015_0213178c()) {
        return 0;
    }
    func_020802b8(entry);
    count = 0;
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player == NULL) {
            continue;
        }
        if (!MatchPlayer_HasFlag(player, 1) || !MatchPlayer_HasFlag(player, 2)) {
            continue;
        }
        if (team != func_02080b90(player)) {
            continue;
        }
        slot = func_0208130c(player, 3);
        if (slot == 0) {
            continue;
        }
        func_020802cc(entry, slot - 1, player->unk_42);
        count++;
    }
    return count;
}

// (the point player heads for: the one kept in unk_ac unless force or it is unset, else what
// func_ov087_0217f69c finds, else the formation's; mirrored by func_ov015_021313d4 for the side
// that plays the other way)
BOOL MatchEngine::func_02078664(MatchPlayer *player, MatchPoint *out, int force)
{
    int i = func_ov087_02181680(this, player);
    if (!MatchPlayer_HasFlag(player, 8)) {
        return FALSE;
    }
    if (force == 0 && !func_02084788(&unk_ac[i])) {
        out->x = unk_ac[i].x;
        out->y = unk_ac[i].y;
    } else {
        u8 *data = func_ov087_021816dc(this, player);
        BOOL flag = MatchPlayer_HasFlag(player, 0x80);
        if (!func_ov087_0217f69c(this, func_0206bfa8(), func_ov015_02131970(player), data, func_02080b90(player), flag, out)) {
            MatchPoint *p;
            if (func_01ffed54(this, player)) {
                p = func_02078520(func_02080b90(player), data);
            } else {
                p = func_02078560(func_02080b90(player), data);
            }
            out->x = p->x;
            out->y = p->y;
        }
    }
    if (gGameState.unk_000[0x1B] == 0) {
        if (func_ov015_021317c8()) {
            func_ov015_021313d4(out);
        }
    } else if (func_ov015_021319bc() != func_ov015_021319fc(0)) {
        func_ov015_021313d4(out);
    }
    return TRUE;
}

MatchPlayerInfo *MatchEngine::func_020787e8(MatchPlayer *player)
{
    return &unk_bb4[player->state->unk_1c];
}

int MatchEngine::func_02078800(int a, BOOL b, int c)
{
    if (b) {
        return func_02069344(a, 0, 11, 0, 0, 0);
    }
    return func_02069344(a, 0, 12, 0, 0, c);
}

// (nonmatching: one instruction: at O2 the two calls' mov r8, r0 is not merged; at O3/O4 the loop loses its jump to the test (as func_02078aac))
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
int MatchEngine::func_02078844(int team, u16 *out, int max, u8 flag)
{
    u8 f;
    u8 *entry = unk_3ac[team];
    int i;
    int n;
    u16 id;
    MatchPlayer *player;

    if (out == NULL) {
        return 0;
    }
    n = 0;
    MI_CpuFill8(out, 0, max * 2);
    f = flag;
    for (i = 0; i < 4; i++) {
        if (n >= max) {
            break;
        }
        if (gGameState.unk_000[0x1B] != 0) {
            id = func_0208076c(entry, i);
        } else if (f == 0 && team == 1) {
            id = func_0208076c(entry, i) | 0x8000;
        } else {
            id = func_02080780(entry, i);
        }
        if (id == 0) {
            continue;
        }
        player = func_ov015_02130b14(id, 0);
        if (player == NULL || func_02080cb8(player)) {
            continue;
        }
        n++;
        if (f == 0 && team == 1 && gGameState.unk_000[0x1B] == 0) {
            out[i] = id | 0x8000;
        } else {
            out[i] = id;
        }
    }
    if (max > 4 && func_020807ac(entry)) {
        if (flag == 0 && team == 1) {
            out[4] = func_020807ac(entry) | 0x8000;
        } else {
            out[4] = func_020807b4(entry);
        }
        n++;
    }
    return n;
}
#pragma pop
#else
asm int MatchEngine::func_02078844(int team, u16 *out, int max, u8 flag)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r10, r1
    add r0, r0, #0x3ac
    movs r9, r2
    add r5, r0, r10, lsl #4
    mov r11, r3
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r7, #0
    mov r0, r9
    mov r1, r7
    mov r2, r11, lsl #1
    bl MI_CpuFill8
    mov r6, r7
    ldrb r4, [sp, #0x28]
    b @L_02078938
@L_02078884:
    cmp r7, r11
    bge @L_02078940
    ldr r0, =gGameState
    ldrb r0, [r0, #0x1b]
    cmp r0, #0
    beq @L_020788ac
    mov r0, r5
    mov r1, r6
    bl func_0208076c
    b @L_020788dc
@L_020788ac:
    cmp r4, #0
    cmpeq r10, #1
    mov r0, r5
    bne @L_020788d4
    mov r1, r6
    bl func_0208076c
    orr r0, r0, #0x8000
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    b @L_020788e0
@L_020788d4:
    mov r1, r6
    bl func_02080780
@L_020788dc:
    mov r8, r0
@L_020788e0:
    cmp r8, #0
    beq @L_02078934
    mov r0, r8
    mov r1, #0
    bl func_ov015_02130b14
    cmp r0, #0
    beq @L_02078934
    bl func_02080cb8
    cmp r0, #0
    bne @L_02078934
    cmp r4, #0
    cmpeq r10, #1
    ldreq r0, =gGameState
    add r7, r7, #1
    ldreqb r0, [r0, #0x1b]
    cmpeq r0, #0
    orreq r1, r8, #0x8000
    moveq r0, r6, lsl #1
    streqh r1, [r9, r0]
    movne r0, r6, lsl #1
    strneh r8, [r9, r0]
@L_02078934:
    add r6, r6, #1
@L_02078938:
    cmp r6, #4
    blt @L_02078884
@L_02078940:
    cmp r11, #4
    ble @L_02078984
    mov r0, r5
    bl func_020807ac
    cmp r0, #0
    beq @L_02078984
    ldrb r0, [sp, #0x28]
    cmp r0, #0
    cmpeq r10, #1
    mov r0, r5
    bne @L_02078978
    bl func_020807ac
    orr r0, r0, #0x8000
    b @L_0207897c
@L_02078978:
    bl func_020807b4
@L_0207897c:
    strh r0, [r9, #8]
    add r7, r7, #1
@L_02078984:
    mov r0, r7
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// the ids of the team's players that are not in its list at unk_34c (at most max of them,
// without the team bit when bare), sorted by func_0207f634(0x80)
int MatchEngine::func_02078990(int team, u16 *out, int max, BOOL bare)
{
    u8 *list = unk_34c[team];
    MatchPlayer *player;
    int i;
    int n;

    if (out == NULL) {
        return 0;
    }
    n = 0;
    MI_CpuFill8(out, 0, max * 2);
    for (i = 0; i < 0x84; i++) {
        if (n >= max) {
            break;
        }
        player = func_ov015_02130ae8(i);
        if (player == NULL || !MatchPlayer_HasFlag(player, 1) || team != func_02080b90(player) || func_02080cb8(player)) {
            continue;
        }
        if (func_0208039c(list, (u16)(player->unk_42 & 0xFFF))) {
            continue;
        }
        if (!bare) {
            out[n] = player->unk_42;
        } else {
            out[n] = player->unk_42 & 0xFFF;
        }
        n++;
    }
    func_0207f634(out, n, 0x80, 1);
    return n;
}

// the ids in the team's list at unk_34c whose players are there (at most max of them; in a
// wireless match as they are, else with the team bit for team 1 unless flag), sorted by
// func_0207f634(kind)
// (nonmatching: 38 words: at O4 with the compound condition the ROM's tail merge of the two calls is there but the loop tests both conditions at the bottom; at O2 (the ROM's loop: n tested at the top) the calls are not merged and n/id swap r6/r7)
#ifdef NONMATCHING
int MatchEngine::func_02078aac(int team, u16 *out, int max, u8 flag, int kind)
{
    u8 *list = unk_34c[team];
    int i;
    int n;
    u16 id;
    u8 f;
    MatchPlayer *player;

    if (out == NULL) {
        return 0;
    }
    n = 0;
    MI_CpuFill8(out, 0, max * 2);
    f = flag;
    for (i = 0; i < 16 && n < max; i++) {
        if (gGameState.unk_000[0x1B] != 0) {
            id = func_02080328(list, i);
        } else if (f == 0 && team == 1) {
            id = func_02080328(list, i) | 0x8000;
        } else {
            id = func_0208033c(list, i);
        }
        if ((id & 0xFFF) == 0) {
            continue;
        }
        player = func_ov015_02130b94(id);
        if (player == NULL) {
            continue;
        }
        if (!func_02080cb8(player)) {
            out[n++] = id;
        }
    }
    func_0207f634(out, n, kind, 1);
    return n;
}
#else
asm int MatchEngine::func_02078aac(int team, u16 *out, int max, u8 flag, int kind)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #8
    str r0, [sp, #4]
    movs r9, r2
    mov r10, r1
    add r0, r0, #0x34c
    add r4, r0, r10, lsl #5
    mov r8, r3
    addeq sp, sp, #8
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r6, #0
    mov r0, r9
    mov r1, r6
    mov r2, r8, lsl #1
    bl MI_CpuFill8
    mov r5, r6
    ldrb r11, [sp, #0x30]
    b @L_02078b88
@L_02078af8:
    cmp r6, r8
    bge @L_02078b90
    ldr r0, =gGameState
    ldrb r0, [r0, #0x1b]
    cmp r0, #0
    beq @L_02078b20
    mov r0, r4
    mov r1, r5
    bl func_02080328
    b @L_02078b50
@L_02078b20:
    cmp r11, #0
    cmpeq r10, #1
    mov r0, r4
    bne @L_02078b48
    mov r1, r5
    bl func_02080328
    orr r0, r0, #0x8000
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    b @L_02078b54
@L_02078b48:
    mov r1, r5
    bl func_0208033c
@L_02078b50:
    mov r7, r0
@L_02078b54:
    ldr r0, =0xfff
    tst r7, r0
    beq @L_02078b84
    mov r0, r7
    bl func_ov015_02130b94
    cmp r0, #0
    beq @L_02078b84
    bl func_02080cb8
    cmp r0, #0
    moveq r0, r6, lsl #1
    streqh r7, [r9, r0]
    addeq r6, r6, #1
@L_02078b84:
    add r5, r5, #1
@L_02078b88:
    cmp r5, #0x10
    blt @L_02078af8
@L_02078b90:
    ldr r3, [sp, #0x34]
    mov r4, #1
    ldr r0, [sp, #4]
    mov r1, r9
    mov r2, r6
    str r4, [sp]
    bl _ZN11MatchEngine13func_0207f634EPtiih
    mov r0, r6
    add sp, sp, #8
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (the ids of up to max of the 22 players func_02079f98 does not rule out for player and flags)
int MatchEngine::func_02078bc0(MatchPlayer *player, void *buffer, int max, int flags, BOOL mask)
{
    u16 *out = (u16 *)buffer;
    int i;
    int n;
    MatchPlayer *other;
    int id;

    if (out == NULL) {
        return 0;
    }
    n = 0;
    MI_CpuFill8(out, 0, max * 2);
    for (i = 0; i < 0x16; i++) {
        if (n >= max) {
            break;
        }
        other = func_02079d2c(i);
        if (other != NULL && !func_02079f98(other, flags, player)) {
            id = other->unk_42;
            if (mask) {
                id = (u16)(id & 0xFFF);
            }
            out[n] = id;
            n++;
        }
    }
    return n;
}

// the ids of the team's players with a func_0208130c(player, 0) of 1 to 16 (at most max of
// them, without the team bit when bare), sorted by func_0207f634(kind) when kind != 0
int MatchEngine::func_02078c70(int team, u16 *out, int max, BOOL bare, int kind)
{
    MatchPlayer *player;
    int i;
    int n;
    s32 value;

    if (out == NULL) {
        return 0;
    }
    n = 0;
    MI_CpuFill8(out, 0, max * 2);
    for (i = 0; i < 0x84; i++) {
        if (n >= max) {
            break;
        }
        player = func_ov015_02130ae8(i);
        if (player == NULL || !MatchPlayer_HasFlag(player, 1) || team != func_02080b90(player) || func_02080cb8(player)) {
            continue;
        }
        value = func_0208130c(player, 0);
        if (value <= 0 || value > 16) {
            continue;
        }
        out[n++] = bare ? (u16)(player->unk_42 & 0xFFF) : player->unk_42;
    }
    if (kind != 0) {
        func_0207f634(out, n, kind, 1);
    }
    return n;
}

// the ids of the team's players (at most max of them; in a wireless match as they are, else with
// the team bit for team 1 unless flag), sorted by func_0207f634(0x80)
#pragma push
#pragma optimization_level 2
int MatchEngine::func_02078d84(int team, u16 *out, int max, u8 flag)
{
    u8 f;
    int i;
    int n = 0;
    MatchPlayer *player;
    u16 id;

    if (out == NULL) {
        return n;
    }
    MI_CpuFill8(out, 0, max * 2);
    f = flag;
    for (i = 0; i < 0x84; i++) {
        if (n >= max) {
            break;
        }
        player = func_ov015_02130ae8(i);
        if (player == NULL || !MatchPlayer_HasFlag(player, 1) || team != func_02080b90(player) || func_02080cb8(player)) {
            continue;
        }
        id = player->unk_42 & 0xFFF;
        if (gGameState.unk_000[0x1B] != 0) {
            out[n] = player->unk_42;
        } else if (f == 0 && team == 1) {
            out[n] = id | 0x8000;
        } else {
            out[n] = id;
        }
        n++;
        if (n >= max) {
            break;
        }
    }
    func_0207f634(out, n, 0x80, 1);
    return n;
}
#pragma pop

BOOL MatchEngine::func_02078ea8(int id)
{
    u16 list[0x64];
    int n;
    int i;

    n = data_020e88a0.func_02078d84(func_ov015_021319bc(), list, 0x64, 0);
    for (i = 0; i < n; i++) {
        if (id == list[i]) {
            return TRUE;
        }
    }
    return FALSE;
}

u8 MatchEngine::func_02078f14(MatchPlayer *player)
{
    int pos;
    int team;

    if (player == NULL) {
        return 0;
    }
    pos = func_0208130c(player, 0);
    team = func_ov015_02131970(player);
    if (pos <= 0 || pos > 11) {
        return 0;
    }
    return unk_117a4[0][team * 11 + pos - 1];
}

BOOL MatchEngine::func_02078f74(MatchPlayer *player)
{
    return func_02078f14(player) == 2;
}

BOOL MatchEngine::func_02078f8c(MatchPlayer *player)
{
    return func_02078f14(player) == 4;
}

BOOL MatchEngine::func_02078fa4(MatchPlayer *player)
{
    if (func_ov087_0217ea64(this)) {
        if (MatchPlayer_HasFlag(player, 0x80)) {
            return FALSE;
        }
    }
    if (MatchPlayer_HasFlag(player, 0x80)) {
        return TRUE;
    }
    return FALSE;
}

BOOL MatchEngine::func_02078ff4(MatchPlayer *player)
{
    return func_02078f14(player) == 3;
}

BOOL MatchEngine::func_0207900c(MatchPlayer *player)
{
    return func_02078f14(player) == 6;
}

BOOL MatchEngine::func_02079024(MatchPlayer *player)
{
    return func_02078f14(player) == 8;
}

BOOL MatchEngine::func_0207903c(MatchPlayer *player)
{
    return func_02068548(func_ov015_02131948(player->unk_f4), (int)player->body);
}

BOOL MatchEngine::func_02079064(MatchPlayer *player)
{
    MatchPlayerState *state;
    MatchPlayerBody *body;
    BOOL moving;

    if (func_02080b38(player)) {
        return FALSE;
    }
    if (func_02084870(player)) {
        return TRUE;
    }
    state = player->state;
    if (state->unk_0 == (fx32)0x80000000) {
        return FALSE;
    }
    body = player->body;
    moving = TRUE;
    if (state->unk_0 == body->pos.x && state->unk_4 == body->pos.y) {
        moving = FALSE;
    }
    return moving;
}

u8 MatchEngine::func_020790cc(MatchPlayerBody *body, fx32 x, fx32 y)
{
    return func_ov015_02130e28(func_02079114(body, x, y) + 0xC000);
}

u16 MatchEngine::func_020790e8(MatchPlayerBody *body, u16 dir)
{
    int angle = dir;

    angle -= func_ov015_02130e40(body->unk_1a);
    while (angle < 0) {
        angle += 0x10000;
    }
    return angle;
}

u16 MatchEngine::func_02079114(MatchPlayerBody *body, fx32 x, fx32 y)
{
    int angle = FX_Atan2Idx(y - body->pos.y, x - body->pos.x);

    return func_020790e8(body, angle);
}

u8 MatchEngine::func_02079148(MatchPlayerBody *body, u8 *data)
{
    u16 dir = (data[0x27] << 8) | 0x7F;
    u16 back = dir + 0x8000;

    // (the int and back again: the ROM narrows it to 16 bits twice)
    return func_ov015_02130e28(func_020790e8(body, (u16)(int)back) + 0xC000);
}

u16 MatchEngine::func_0207918c(MatchPlayer *player, fx32 x, fx32 y)
{
    // (pos.y for both: x - pos.y is in the original)
    int angle = FX_Atan2Idx(y - player->body->pos.y, x - player->body->pos.y);

    angle -= player->body->direction;
    while (angle < 0) {
        angle += 0x10000;
    }
    return angle;
}

int MatchEngine::func_020791cc(int a, int b)
{
    int d;

    if (a < 0) {
        a += 0x10000;
    }
    if (b < 0) {
        b += 0x10000;
    }
    d = (u16)b - (u16)a;
    while (d < -0x8000) {
        d += 0x10000;
    }
    while (d > 0x8000) {
        d -= 0x10000;
    }
    return d > 0;
}

int MatchEngine::func_0207922c(MatchPlayer *player, fx32 x, fx32 y)
{
    return func_020791cc(0, func_0207918c(player, x, y));
}

void MatchEngine::func_0207924c(int team, BOOL on)
{
    MatchPlayer *player;
    int i;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && team == func_ov015_021319b0(player)) {
            if (on) {
                player->unk_f0 |= 0x40;
            } else {
                player->unk_f0 &= (u16)~0x40;
            }
        }
    }
}

void MatchEngine::func_020792cc(int team, BOOL on)
{
    MatchPlayer *player;
    int i;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && team == func_ov015_021319b0(player)) {
            if (on) {
                player->unk_f0 |= 0x20;
            } else {
                player->unk_f0 &= (u16)~0x20;
            }
        }
    }
}

void MatchEngine::func_0207934c()
{
    MatchPlayer *player;
    int i;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1)) {
            if (func_ov015_02131a5c(player)) {
                player->unk_f0 |= 0x20;
            } else {
                player->unk_f0 &= (u16)~0x20;
            }
        }
    }
}

// the two sides change ends (half time): gGameState's u16s at 0x80 and 0x82, the team infos,
// unk_34c and unk_3ac swap, and each player still in the match goes to the other side
// (nonmatching: the ROM keeps the two u16s it swaps in a stack temporary (sp+0, sp+2); here they stay in registers, which moves every buffer by 4)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
void MatchEngine::func_020793bc()
{
    u8 info[0x40];
    u8 places[0x10];
    u8 members[0x20];
    u16 sides[2];
    int i;
    MatchPlayer *player;

    sides[0] = *(u16 *)&gGameState.unk_07c[4];
    sides[1] = *(u16 *)&gGameState.unk_07c[6];
    *(u16 *)&gGameState.unk_07c[4] = sides[1];
    *(u16 *)&gGameState.unk_07c[6] = sides[0];
    MATCH_SWAP_FLUSH(GetTeamInfo(0), GetTeamInfo(1), info);
    MATCH_SWAP_FLUSH(unk_34c[0], unk_34c[1], members);
    MATCH_SWAP_FLUSH(unk_3ac[0], unk_3ac[1], places);
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && func_02080b90(player) != 2) {
            func_02080c64(player, func_02083e44(func_02080b90(player)));
        }
    }
}
#pragma pop
#else
asm void MatchEngine::func_020793bc()
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x74
    ldr r2, =gGameState
    mov r4, #0
    ldrh r3, [r2, #0x80]
    ldrh r6, [r2, #0x82]
    mov r1, r4
    strh r3, [sp]
    mov r3, r3
    strh r6, [r2, #0x80]
    mov r5, r0
    strh r6, [sp, #2]
    strh r3, [r2, #0x82]
    bl _ZN11MatchEngine11GetTeamInfoEi
    add r9, sp, #0x34
    mov r8, #0x40
    mov r1, r9
    mov r2, r8
    bl MI_CpuCopy8
    mov r0, r9
    mov r1, r8
    bl DC_FlushRange
    mov r7, #1
    mov r0, r5
    mov r1, r7
    bl _ZN11MatchEngine11GetTeamInfoEi
    mov r6, r0
    mov r0, r5
    mov r1, r4
    bl _ZN11MatchEngine11GetTeamInfoEi
    mov r1, r0
    mov r0, r6
    mov r2, r8
    bl MI_CpuCopy8
    mov r0, r5
    mov r1, r4
    bl _ZN11MatchEngine11GetTeamInfoEi
    mov r1, r8
    bl DC_FlushRange
    mov r0, r5
    mov r1, r7
    bl _ZN11MatchEngine11GetTeamInfoEi
    mov r1, r0
    mov r0, r9
    mov r2, r8
    bl MI_CpuCopy8
    mov r1, r7
    mov r0, r5
    bl _ZN11MatchEngine11GetTeamInfoEi
    mov r1, r8
    bl DC_FlushRange
    add r7, sp, #4
    mov r6, #0x20
    add r0, r5, #0x34c
    mov r1, r7
    mov r2, r6
    bl MI_CpuCopy8
    mov r0, r7
    mov r1, r6
    bl DC_FlushRange
    add r0, r5, #0x36c
    add r1, r5, #0x34c
    mov r2, r6
    bl MI_CpuCopy8
    add r0, r5, #0x34c
    mov r1, r6
    bl DC_FlushRange
    mov r0, r7
    add r1, r5, #0x36c
    mov r2, r6
    bl MI_CpuCopy8
    mov r1, r6
    add r0, r5, #0x36c
    bl DC_FlushRange
    add r7, sp, #0x24
    mov r6, #0x10
    mov r1, r7
    mov r2, r6
    add r0, r5, #0x3ac
    bl MI_CpuCopy8
    mov r0, r7
    mov r1, r6
    bl DC_FlushRange
    mov r2, r6
    add r0, r5, #0x3bc
    add r1, r5, #0x3ac
    bl MI_CpuCopy8
    add r0, r5, #0x3ac
    mov r1, r6
    bl DC_FlushRange
    mov r0, r7
    add r1, r5, #0x3bc
    mov r2, r6
    bl MI_CpuCopy8
    add r0, r5, #0x3bc
    mov r1, r6
    bl DC_FlushRange
    mov r5, r4
    mov r6, #1
    b @L_020795a0
@L_0207954c:
    mov r0, r4
    bl func_ov015_02130ae8
    movs r7, r0
    beq @L_0207959c
    ldrh r0, [r7, #0xf0]
    tst r0, #1
    movne r0, r6
    moveq r0, r5
    cmp r0, #0
    beq @L_0207959c
    mov r0, r7
    bl func_02080b90
    cmp r0, #2
    beq @L_0207959c
    mov r0, r7
    bl func_02080b90
    bl func_02083e44
    mov r1, r0
    mov r0, r7
    bl func_02080c64
@L_0207959c:
    add r4, r4, #1
@L_020795a0:
    cmp r4, #0x84
    blt @L_0207954c
    add sp, sp, #0x74
    ldmia sp!, {r4, r5, r6, r7, r8, r9, pc}
}
#endif

// (swaps the members of teams a and b (unk_34c): a's take their place again with flags 3 (and
// 0x1C on the field, 0x80 as goalkeeper) less mask, the others get a free entry; b's lose flags
// 2, 4 and 8; team 0's unk_22 and unk_3e trade places)
// (nonmatching: registers rotated in both loops (ma/b, the table and index), loop 2's table value loaded after the flag stores)
#ifdef NONMATCHING
void MatchEngine::func_020795b4(int a, int b, int mask)
{
    u8 tmp[0x20];
    int index;
    u8 *info;
    u8 *mb;
    MatchPlayer *player;
    u8 *ma;
    int pos;
    ma = unk_34c[a];
    MI_CpuCopy8(ma, tmp, sizeof(tmp));
    mb = unk_34c[b];
    MI_CpuCopy8(mb, ma, sizeof(tmp));
    MI_CpuCopy8(tmp, mb, sizeof(tmp));
    info = GetTeamInfo(0);
    for (b = 0; b < 16; b++) {
        pos = data_020a7248[b];
        player = func_ov015_02130b14(func_02080328(ma, pos - 1), 0);
        if (player != NULL && MatchPlayer_HasFlag(player, 1)) {
            func_02080c64(player, a);
            player->unk_f0 &= (u16)~mask;
            player->unk_f0 |= 3;
            if (pos >= 1 && pos <= 11) {
                player->unk_f0 |= 0x1C;
            }
            if (pos == 1) {
                player->unk_f0 |= 0x80;
            }
            player->unk_b7 = data_020a7248[b];
            gEntryPool.Swap(b, player->unk_f4);
        } else {
            int slot = gEntryPool.FindFreeSlot(0x20, 0x83);
            if (slot == -1) {
                slot = func_01ffe354(this, 1);
                if (slot == -1) {
                    continue;
                }
            }
            gEntryPool.Swap(b, slot);
        }
    }
    for (b = 0; b < 16; b++) {
        index = -1;
        player = func_ov015_02130b14(func_02080328(mb, data_020a7248[b] - 1), (int)&index);
        if (player != NULL && index >= 0) {
            player->unk_f0 &= (u16)~8;
            player->unk_f0 &= (u16)~2;
            player->unk_f0 &= (u16)~4;
            func_020813a0(player, data_020a7248[b]);
        }
    }
    u16 t = *(u16 *)(info + 0x22);
    *(u16 *)(info + 0x22) = *(u16 *)(info + 0x3E);
    *(u16 *)(info + 0x3E) = t;
}
#else
asm void MatchEngine::func_020795b4(int a, int b, int mask)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x30
    str r1, [sp]
    mov r10, r0
    ldr r0, [sp]
    add r1, r10, #0x34c
    add r9, r1, r0, lsl #5
    add r5, sp, #0x10
    mov r4, #0x20
    mov r7, r2
    mov r0, r9
    mov r1, r5
    mov r2, r4
    mov r6, r3
    bl MI_CpuCopy8
    add r0, r10, #0x34c
    add r0, r0, r7, lsl #5
    str r0, [sp, #4]
    mov r1, r9
    mov r2, r4
    bl MI_CpuCopy8
    ldr r1, [sp, #4]
    mov r0, r5
    mov r2, r4
    bl MI_CpuCopy8
    mov r7, #0
    mov r0, r10
    mov r1, r7
    bl _ZN11MatchEngine11GetTeamInfoEi
    str r0, [sp, #8]
    mvn r0, r6
    ldr r5, =gEntryPool
    mov r11, r0, lsl #0x10
    mvn r4, #0
@L_0207963c:
    ldr r0, =data_020a7248
    ldr r8, [r0, r7, lsl #2]
    mov r0, r9
    sub r1, r8, #1
    bl func_02080328
    mov r1, #0
    bl func_ov015_02130b14
    movs r6, r0
    beq @L_020796dc
    ldrh r0, [r6, #0xf0]
    tst r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_020796dc
    ldr r1, [sp]
    mov r0, r6
    bl func_02080c64
    ldrh r0, [r6, #0xf0]
    cmp r8, #1
    and r0, r0, r11, lsr #16
    strh r0, [r6, #0xf0]
    ldrh r0, [r6, #0xf0]
    orr r0, r0, #3
    strh r0, [r6, #0xf0]
    blt @L_020796b4
    cmp r8, #0xb
    ldrleh r0, [r6, #0xf0]
    orrle r0, r0, #0x1c
    strleh r0, [r6, #0xf0]
@L_020796b4:
    cmp r8, #1
    ldreqh r0, [r6, #0xf0]
    orreq r0, r0, #0x80
    streqh r0, [r6, #0xf0]
    ldr r0, =data_020a7248
    ldr r1, [r0, r7, lsl #2]
    mov r0, r5
    strb r1, [r6, #0xb7]
    ldrsh r2, [r6, #0xf4]
    b @L_02079714
@L_020796dc:
    mov r0, r5
    mov r1, #0x20
    mov r2, #0x83
    bl _ZN9EntryPool12FindFreeSlotEii
    mov r2, r0
    cmp r2, r4
    bne @L_02079710
    mov r0, r10
    mov r1, #1
    bl func_01ffe354
    mov r2, r0
    cmp r2, r4
    beq @L_0207971c
@L_02079710:
    mov r0, r5
@L_02079714:
    mov r1, r7
    bl _ZN9EntryPool4SwapEii
@L_0207971c:
    add r7, r7, #1
    cmp r7, #0x10
    blt @L_0207963c
    ldr r8, =0xfff7
    ldr r5, =data_020a7248
    mov r7, #0
    mvn r6, #0
    add r9, r8, #6
    add r10, r8, #4
    add r4, sp, #0xc
@L_02079744:
    ldr r1, [r5, r7, lsl #2]
    ldr r0, [sp, #4]
    sub r1, r1, #1
    str r6, [sp, #0xc]
    bl func_02080328
    mov r1, r4
    bl func_ov015_02130b14
    cmp r0, #0
    beq @L_020797a0
    ldr r1, [sp, #0xc]
    cmp r1, #0
    blt @L_020797a0
    ldrh r2, [r0, #0xf0]
    ldr r1, [r5, r7, lsl #2]
    and r2, r2, r8
    strh r2, [r0, #0xf0]
    ldrh r2, [r0, #0xf0]
    and r2, r2, r9
    strh r2, [r0, #0xf0]
    ldrh r2, [r0, #0xf0]
    and r2, r2, r10
    strh r2, [r0, #0xf0]
    bl func_020813a0
@L_020797a0:
    add r7, r7, #1
    cmp r7, #0x10
    blt @L_02079744
    ldr r0, [sp, #8]
    ldrh r2, [r0, #0x22]
    ldrh r1, [r0, #0x3e]
    strh r1, [r0, #0x22]
    strh r2, [r0, #0x3e]
    add sp, sp, #0x30
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

void MatchEngine::func_020797d4()
{
    MatchPlayer *player;
    int i;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1)) {
            player->unk_42 = (player->unk_42 & ~0x8000) | ((u32)(func_02080b90(player) << 31) >> 16);
        }
    }
}

// (nonmatching: the ROM tests the flag with constants it does not keep in registers and needs fewer registers (r3-r7))
#ifdef NONMATCHING
void MatchEngine::func_02079838(int level)
{
    int i;
    int j;
    MatchPlayer *player;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1)) {
            player->unk_42 = MatchWithLevel(player->unk_42, level);
            for (j = 0; j < 12; j++) {
                player->unk_7c[j] = MatchWithLevel(player->unk_7c[j], level);
            }
        }
    }
}
#else
asm void MatchEngine::func_02079838(int level)
{
    stmdb sp!, {r3, r4, r5, r6, r7, lr}
    mov r7, r1
    sub r4, r7, #1
    mov r6, #0
    mov r5, #0x1000
@L_0207984c:
    mov r0, r6
    bl func_ov015_02130ae8
    cmp r0, #0
    beq @L_020798b0
    ldrh r1, [r0, #0xf0]
    tst r1, #1
    movne r1, #1
    moveq r1, #0
    cmp r1, #0
    beq @L_020798b0
    ldrh r1, [r0, #0x42]
    cmp r7, #0
    mov r3, #0
    bic r1, r1, #0xf000
    orrne r1, r1, r5, lsl r4
    strh r1, [r0, #0x42]
@L_0207988c:
    add r2, r0, r3, lsl #1
    ldrh r1, [r2, #0x7c]
    cmp r7, #0
    add r3, r3, #1
    bic r1, r1, #0xf000
    orrne r1, r1, r5, lsl r4
    strh r1, [r2, #0x7c]
    cmp r3, #0xc
    blt @L_0207988c
@L_020798b0:
    add r6, r6, #1
    cmp r6, #0x84
    blt @L_0207984c
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
}
#endif

void MatchEngine::func_020798c0(int team, int level)
{
    MatchPlayer *player;
    int i;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && team == func_02080b90(player)) {
            u32 v = player->unk_42 & ~0xF000;

            if (level == 0) {
                player->unk_42 = v;
            } else {
                player->unk_42 = v | (0x1000 << (level - 1));
            }
        }
    }
}

void MatchEngine::func_02079940(int team, int level)
{
    u16 bits;
    int i;
    u8 *entry;
    int id;

    if (level > 0) {
        bits = 0x1000 << (level - 1);
    } else {
        bits = 0;
    }
    entry = unk_34c[team];
    for (i = 0; i < 16; i++) {
        id = func_02080328(entry, i);
        if (id != 0) {
            id = (u16)((id & 0xFFF) | bits);
        }
        func_020802cc(entry, i, id);
    }
}

#pragma push
#pragma optimization_level 2
// in a wireless match, removes the players that are not in the team's list for this console
void MatchEngine::func_020799b4()
{
    int team;
    int j;
    u16 key;
    u16 value;
    int i;
    BOOL found;
    MatchPlayer *player;

    team = func_ov015_021319bc();
    key = 0;
    if (gGameState.unk_000[0x1B] == 0) {
        return;
    }
    if (func_0209bf8c(gWirelessUtil)) {
        key = 0x1000 << (func_0209bf8c(gWirelessUtil) - 1);
    }
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player == NULL || !MatchPlayer_HasFlag(player, 1)) {
            continue;
        }
        found = FALSE;
        for (j = 0; j < 16; j++) {
            value = *(u16 *)(data_020ca716 + team * 0x20 + j * 2);
            if (value == 0) {
                continue;
            }
            if (key == (value & 0xF000) && (u16)(player->unk_42 & 0xFFF) == (value & 0xFFF)) {
                player->unk_f0 |= 0x22;
                found = TRUE;
                break;
            }
        }
        if (!found) {
            gEntryPool.Remove(i);
        }
    }
}
#pragma pop

#pragma push
#pragma optimization_level 2
void MatchEngine::func_02079ae4()
{
    u16 key;
    u16 id;
    u16 value;
    int team;
    int i;
    int j;
    MatchPlayer *player;

    key = 0;
    team = func_ov015_021319bc();
    if (gGameState.unk_000[0x1B] == 0) {
        return;
    }
    if (func_0209bf8c(gWirelessUtil)) {
        key = 0x1000 << (func_0209bf8c(gWirelessUtil) - 1);
    }
    for (i = 0; i < 16; i++) {
        value = *(u16 *)(data_020ca716 + team * 0x20 + i * 2);
        if (value == 0) {
            continue;
        }
        if (key != (value & 0xF000)) {
            continue;
        }
        id = value & 0xFFF;
        for (j = 0; j < 0x84; j++) {
            player = func_ov015_02130ae8(j);
            if (player == NULL || !MatchPlayer_HasFlag(player, 1) || id != (u16)(player->unk_42 & 0xFFF)) {
                continue;
            }
            if (i != j) {
                gEntryPool.Swap(i, j);
            }
            break;
        }
    }
}
#pragma pop

// (nonmatching: the ROM clears copy->unk_f0 with ldrh; and #0; strh, MWCC folds it into a store of 0 (all else matches at optimization level 2))
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
void MatchEngine::func_02079c08()
{
    int i;
    MatchPlayer *player;
    MatchPlayer *copy;

    if (gGameState.unk_000[0x1B] == 0) {
        return;
    }
    for (i = 0; i < 0x20; i++) {
        player = func_ov015_02130ae8(i);
        if (player == NULL) {
            continue;
        }
        if (!MatchPlayer_HasFlag(player, 1)) {
            continue;
        }
        if (!func_02082c8c(this, player->unk_42)) {
            continue;
        }
        if (!func_020823a0(this, player->unk_42, 0)) {
            continue;
        }
        copy = (MatchPlayer *)gEntryPool.Duplicate(i, i + 0x20);
        if (copy == NULL) {
            continue;
        }
        copy->unk_f0 &= 0;
        if (func_020823a0(this, player->unk_42, 0)) {
            copy->unk_f0 |= 1;
            copy->unk_b6 = 2;
        }
    }
}
#pragma pop
#else
asm void MatchEngine::func_02079c08()
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    ldr r1, =gGameState
    mov r10, r0
    ldrb r0, [r1, #0x1b]
    cmp r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r8, #0
    mov r11, r8
    mov r7, #1
    mov r4, #2
    mov r6, r8
    b @L_02079cd8
@L_02079c38:
    mov r0, r8
    bl func_ov015_02130ae8
    movs r9, r0
    beq @L_02079cd4
    ldrh r0, [r9, #0xf0]
    tst r0, #1
    movne r0, r7
    moveq r0, r11
    cmp r0, #0
    beq @L_02079cd4
    ldrh r1, [r9, #0x42]
    mov r0, r10
    bl func_02082c8c
    cmp r0, #0
    beq @L_02079cd4
    ldrh r1, [r9, #0x42]
    mov r0, r10
    mov r2, r6
    bl func_020823a0
    cmp r0, #0
    beq @L_02079cd4
    ldr r0, =gEntryPool
    mov r1, r8
    add r2, r8, #0x20
    bl _ZN9EntryPool9DuplicateEii
    movs r5, r0
    beq @L_02079cd4
    ldrh r1, [r5, #0xf0]
    mov r0, r10
    mov r2, r6
    and r1, r1, #0
    strh r1, [r5, #0xf0]
    ldrh r1, [r9, #0x42]
    bl func_020823a0
    cmp r0, #0
    ldrneh r0, [r5, #0xf0]
    orrne r0, r0, #1
    strneh r0, [r5, #0xf0]
    strneb r4, [r5, #0xb6]
@L_02079cd4:
    add r8, r8, #1
@L_02079cd8:
    cmp r8, #0x20
    blt @L_02079c38
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

void MatchEngine::func_02079cec()
{
    int i;

    for (i = 0; i < 16; i++) {
        gEntryPool.Move(i, i + 16);
    }
}

void MatchEngine::func_02079d1c()
{
    unk_b80->func_020831f8();
}

MatchPlayer *MatchEngine::func_02079d2c(int index)
{
    return unk_b80->func_020832a8(index);
}

int MatchEngine::func_02079d3c(int team)
{
    int n = 0;
    int i;
    MatchPlayer *player;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && team == func_02080b90(player) && MatchPlayer_HasFlag(player, 8)) {
            n++;
        }
    }
    return n;
}

int MatchEngine::func_02079d9c(MatchPlayer *player)
{
    int i;

    for (i = 0; i < 22; i++) {
        if (func_02079d2c(i) == player) {
            return i;
        }
    }
    return -1;
}

// (sorts the 22 players by their distance to the ball, nearest first)
// (nonmatching: 40 words: the ROM enters each loop through its test (b); -O2 (#pragma optimization_level 2) gives that shape with other registers)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
void MatchEngine::func_02079dd8(u8 *order)
{
    fx32 dist[0x16];
    int i;
    int j;
    MatchPlayer *player;
    u8 t;

    for (i = 0; i < 0x16; i++) {
        player = func_02079d2c(i);
        if (player == NULL) {
            dist[i] = 10000 * FX32_ONE;
        } else {
            dist[i] = func_01fff15c(this, player->body, (MatchPoint *)&data_020c4920);
        }
        order[i] = i;
    }
    for (i = 0; i < 0x15; i++) {
        for (j = i + 1; j < 0x16; j++) {
            if (dist[order[i]] > dist[order[j]]) {
                t = order[i];
                order[i] = order[j];
                order[j] = t;
            }
        }
    }
}
#pragma pop
#else
asm void MatchEngine::func_02079dd8(u8 *order)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x58
    mov r9, r0
    mov r4, r1
    mov r8, #0
    ldr r5, =0x2710000
    add r6, sp, #0
    ldr r7, =data_020c4920
    b @L_02079e30
@L_02079dfc:
    mov r0, r9
    mov r1, r8
    bl _ZN11MatchEngine13func_02079d2cEi
    cmp r0, #0
    streq r5, [r6, r8, lsl #2]
    beq @L_02079e28
    ldr r1, [r0, #0xe8]
    mov r0, r9
    mov r2, r7
    bl func_01fff15c
    str r0, [r6, r8, lsl #2]
@L_02079e28:
    strb r8, [r4, r8]
    add r8, r8, #1
@L_02079e30:
    cmp r8, #0x16
    blt @L_02079dfc
    mov r5, #0
    add r3, sp, #0
    b @L_02079e78
@L_02079e44:
    add r6, r5, #1
    b @L_02079e6c
@L_02079e4c:
    ldrb r12, [r4, r5]
    ldrb r1, [r4, r6]
    ldr r2, [r3, r12, lsl #2]
    ldr r0, [r3, r1, lsl #2]
    cmp r2, r0
    strgtb r1, [r4, r5]
    strgtb r12, [r4, r6]
    add r6, r6, #1
@L_02079e6c:
    cmp r6, #0x16
    blt @L_02079e4c
    add r5, r5, #1
@L_02079e78:
    cmp r5, #0x15
    blt @L_02079e44
    add sp, sp, #0x58
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
#endif

MatchPlayer *MatchEngine::func_02079e90(int team, int i)
{
    return unk_b80->func_020832b4(team, i);
}

MatchPlayer *MatchEngine::func_02079ea0(int team, int value, int kind)
{
    int i;
    MatchPlayer *player;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && team == func_ov015_021319b0(player) && value == func_0208130c(player, kind)) {
            return player;
        }
    }
    return NULL;
}

int MatchEngine::func_02079f20(int a, int flags, int b)
{
    return func_02079f40(a, flags | 0x20000, b);
}

int MatchEngine::func_02079f30(int a, int flags, int b)
{
    return func_02079f40(a, flags | 0x20000, b);
}

int MatchEngine::func_02079f40(int a, int flags, int b)
{
    int i;
    int n = 0;

    for (i = 0; i < 22; i++) {
        MatchPlayer *player = func_02079d2c(i);

        if (player != NULL && func_02079f98(player, flags, (MatchPlayer *)a) == FALSE) {
            n++;
        }
    }
    return n;
}

// (nonmatching: cmp operands swapped in the unk_42 test)
#ifdef NONMATCHING
BOOL MatchEngine::func_02079f98(MatchPlayer *player, int flags, MatchPlayer *other)
{
    if (flags == 0) {
        return FALSE;
    }
    if (!MatchPlayer_HasFlag(player, 8)) {
        return TRUE;
    }
    if ((flags & 9) && func_02080b38(player)) {
        if (flags & 8) {
            if (player->state->unk_1e > 30) {
                return TRUE;
            }
        } else {
            return TRUE;
        }
    }
    if ((flags & 2) && func_02084870(player)) {
        return TRUE;
    }
    if ((flags & 0x10) && MatchPlayer_HasFlag(player, 0x80)) {
        return TRUE;
    }
    if ((flags & 0x80000) && player->unk_f4 == data_020c4920.unk_48) {
        return TRUE;
    }
    if (other == NULL) {
        return FALSE;
    }
    if ((flags & 0x10000) && func_02080b90(player) == func_02080b90(other)) {
        return TRUE;
    }
    if ((flags & 0x20000) && func_02080b90(player) != func_02080b90(other)) {
        return TRUE;
    }
    if ((flags & 0x40000) && other->unk_42 == player->unk_42) {
        return TRUE;
    }
    if ((flags & 0x100000) && func_01ffed20(this, other, player->body->pos.y)) {
        return TRUE;
    }
    if ((flags & 0x200000) && !func_01ffed20(this, other, player->body->pos.y)) {
        return TRUE;
    }
    return FALSE;
}
#else
asm BOOL MatchEngine::func_02079f98(MatchPlayer *player, int flags, MatchPlayer *other)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    movs r5, r2
    mov r7, r0
    mov r6, r1
    mov r4, r3
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, pc}
    ldrh r0, [r6, #0xf0]
    tst r0, #8
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, pc}
    tst r5, #9
    beq @L_0207a010
    mov r0, r6
    bl func_02080b38
    cmp r0, #0
    beq @L_0207a010
    tst r5, #8
    beq @L_0207a008
    ldr r0, [r6, #0xec]
    ldrh r0, [r0, #0x1e]
    cmp r0, #0x1e
    bls @L_0207a010
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, pc}
@L_0207a008:
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, pc}
@L_0207a010:
    tst r5, #2
    beq @L_0207a02c
    mov r0, r6
    bl func_02084870
    cmp r0, #0
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, r7, r8, pc}
@L_0207a02c:
    tst r5, #0x10
    beq @L_0207a050
    ldrh r0, [r6, #0xf0]
    tst r0, #0x80
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, r7, r8, pc}
@L_0207a050:
    tst r5, #0x80000
    beq @L_0207a070
    ldr r0, =data_020c4920
    ldrsh r1, [r6, #0xf4]
    ldr r0, [r0, #0x48]
    cmp r1, r0
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, pc}
@L_0207a070:
    cmp r4, #0
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, pc}
    tst r5, #0x10000
    beq @L_0207a0a4
    mov r0, r6
    bl func_02080b90
    mov r8, r0
    mov r0, r4
    bl func_02080b90
    cmp r8, r0
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, pc}
@L_0207a0a4:
    tst r5, #0x20000
    beq @L_0207a0cc
    mov r0, r6
    bl func_02080b90
    mov r8, r0
    mov r0, r4
    bl func_02080b90
    cmp r8, r0
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, r7, r8, pc}
@L_0207a0cc:
    tst r5, #0x40000
    beq @L_0207a0e8
    ldrh r1, [r4, #0x42]
    ldrh r0, [r6, #0x42]
    cmp r0, r1
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, pc}
@L_0207a0e8:
    tst r5, #0x100000
    beq @L_0207a110
    ldr r1, [r6, #0xe8]
    mov r0, r7
    ldr r2, [r1, #4]
    mov r1, r4
    bl func_01ffed20
    cmp r0, #0
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, r7, r8, pc}
@L_0207a110:
    tst r5, #0x200000
    beq @L_0207a138
    ldr r1, [r6, #0xe8]
    mov r0, r7
    ldr r2, [r1, #4]
    mov r1, r4
    bl func_01ffed20
    cmp r0, #0
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, pc}
@L_0207a138:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, pc}
}
#endif

BOOL MatchEngine::func_0207a144(MatchPlayer *player, u32 flags, MatchPlayer *other, u8 *info)
{
    MatchPlayerBody *body = player->body;

    if (flags == 0) {
        return FALSE;
    }
    if (player == NULL) {
        return FALSE;
    }
    if ((flags & 1) && MatchPlayerBody_HasFlag16(body, 0x100)) {
        return TRUE;
    }
    if ((flags & 0x10) && MatchPlayer_HasFlag(player, 0x80)) {
        return TRUE;
    }
    if ((flags & 0x80000) && info != NULL && player->unk_f4 == *(s16 *)(info + 0x1C)) {
        return TRUE;
    }
    if (other == NULL || player == NULL) {
        return FALSE;
    }
    if ((flags & 0x10000) && func_02080b90(player) == func_02080b90(other)) {
        return TRUE;
    }
    if ((flags & 0x20000) && func_02080b90(player) != func_02080b90(other)) {
        return TRUE;
    }
    if ((flags & 0x40000) && player->unk_42 == other->unk_42) {
        return TRUE;
    }
    if ((flags & 0x100000) && func_01ffed20(this, other, body->pos.y)) {
        return TRUE;
    }
    if ((flags & 0x200000) && !func_01ffed20(this, other, body->pos.y)) {
        return TRUE;
    }
    return FALSE;
}

MatchPlayer *MatchEngine::func_0207a2a8(int team)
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

void MatchEngine::func_0207a304(MatchPlayer *player)
{
    if (func_0207a350(player)) {
        if (player->body != NULL) {
            player->body->unk_16 |= 0x200;
        }
    } else {
        if (player->body != NULL) {
            player->body->unk_16 &= ~0x200;
        }
    }
}

BOOL MatchEngine::func_0207a350(MatchPlayer *player)
{
    if (unk_117d6[func_ov015_021319b0(player)] & 1) {
        return FALSE;
    }
    return player->unk_94 * 2 < player->unk_d0;
}

BOOL MatchEngine::func_0207a394(MatchPlayer *player)
{
    if (unk_117d6[func_ov015_021319b0(player)] & 1) {
        return FALSE;
    }
    return player->unk_94 * 100 < player->unk_d0 * 20;
}

s32 MatchEngine::func_0207a3e8(MatchPlayer *player)
{
    BOOL flag;

    if (func_02080b38(player)) {
        return 0;
    }
    if (!func_02084870(player)) {
        flag = MatchPlayer_HasFlag(player, 0x40);
        if (flag && (unk_11896[1] & 1)) {
            return 0;
        }
        if (!flag && (unk_11896[1] & 2)) {
            return 0;
        }
    }
    return player->state->unk_10;
}

BOOL MatchEngine::func_0207a46c(MatchPlayer *player)
{
    MatchPlayerInfo *info;

    if (player == NULL) {
        return FALSE;
    }
    info = func_020787e8(player);
    if (info != NULL && (info->unk_12 & 0x80)) {
        return TRUE;
    }
    return FALSE;
}

void MatchEngine::func_0207a4a0(MatchPlayer *player)
{
    MatchPlayerBody *body = player->body;

    if (body != NULL) {
        body->unk_1c = 2;
        body->unk_12 = 30;
        body->unk_14 = 0;
    }
    func_02063550(player, 30, 0, 0, 1);
    func_01ff9490(this, player, 0);
}

BOOL MatchEngine::func_0207a510(MatchPlayer *a, MatchPlayer *b)
{
    BOOL same = a->unk_f4 == b->unk_f4;

    return same ? TRUE : FALSE;
}

// (nonmatching: the key and the table's address in each other's registers (ip/lr))
#ifdef NONMATCHING
int MatchEngine::func_0207a534(u32 id)
{
    u16 key = id & 0xFFF;
    int lo;
    int hi;
    int mid;
    s16 v;

    if (key == 0) {
        return 0;
    }
    lo = 0;
    hi = data_020c4828 - 1;
    while (lo <= hi) {
        mid = lo + ((hi - lo) >> 1);
        v = unk_bec[mid];
        if (v == 0) {
            if (mid == 0) {
                return -1;
            }
            hi = mid - 1;
        } else if (v > key) {
            hi = mid - 1;
        } else if (v < key) {
            lo = mid + 1;
        } else {
            return mid;
        }
    }
    return -1;
}
#else
asm int MatchEngine::func_0207a534(u32 id)
{
    stmdb sp!, {r3, lr}
    ldr r2, =0xfff
    and r1, r1, r2
    mov r1, r1, lsl #0x10
    movs r12, r1, lsr #0x10
    moveq r0, #0
    ldmeqia sp!, {r3, pc}
    ldr r1, =data_020c4828
    mov r2, #0
    ldr r1, [r1]
    subs r3, r1, #1
    bmi @L_0207a5b0
    ldr lr, [r0, #0xbec]
@L_0207a568:
    sub r0, r3, r2
    add r0, r2, r0, asr #1
    mov r1, r0, lsl #1
    ldrsh r1, [lr, r1]
    cmp r1, #0
    bne @L_0207a594
    cmp r0, #0
    mvneq r0, #0
    ldmeqia sp!, {r3, pc}
    sub r3, r0, #1
    b @L_0207a5a8
@L_0207a594:
    cmp r1, r12
    subgt r3, r0, #1
    bgt @L_0207a5a8
    ldmgeia sp!, {r3, pc}
    add r2, r0, #1
@L_0207a5a8:
    cmp r2, r3
    ble @L_0207a568
@L_0207a5b0:
    mvn r0, #0
    ldmia sp!, {r3, pc}
}
#endif

// (loads size bytes of entry index of the file)
static inline int MatchEngine_LoadEntry(const char *name, void **buffer, int index, int size)
{
    const char *path = name;

    if (gAllocator.fileManager == NULL) {
        return 0;
    }
    return gAllocator.fileManager->Load(path, buffer, &gAllocator, index * size, size, FALSE, 1, TRUE);
}

// copies player id's 0x60 bytes to out: from its match player when there is one, else from the
// cache (unk_bf0), loading it from data_020af360 into a free or the oldest entry on a miss: 1 when done
int MatchEngine::func_0207a5c0(int id, void *out)
{
    MatchPlayerCache *entry;
    int i;
    MatchPlayerCache *dest;
    int maxAge;
    MatchPlayerCache *cache;
    int best;
    MatchPlayer *player;
    int index;
    int found;

    if (out == NULL) {
        return 0;
    }
    id &= 0xFFF;
    index = func_0207a534(id);
    if (index < 0) {
        return 0;
    }
    player = func_ov015_02130b14(id, 0);
    if (player != NULL) {
        MI_CpuCopy8(player, out, 0x60);
        return 1;
    }
    found = -1;
    entry = unk_bf0;
    for (i = 0; i < 0x40; i++, entry++) {
        if (id == (u16)(entry->id & 0xFFF)) {
            found = i;
        }
        if (entry->age < 0xFFFF) {
            entry->age++;
        }
    }
    if (found >= 0) {
        entry = &unk_bf0[found];
        MI_CpuCopy8(entry, out, 0x60);
        entry->age = 0;
        return 1;
    }
    best = -1;
    maxAge = -1;
    cache = unk_bf0;
    entry = cache;
    for (i = 0; i < 0x40; i++, entry++) {
        if ((u16)(entry->id & 0xFFF) == 0) {
            best = i;
            break;
        }
        if (entry->age > maxAge) {
            best = i;
            maxAge = entry->age;
        }
    }
    dest = &cache[best];
    if (!MatchEngine_LoadEntry(data_020af360, (void **)&dest, index, 0x60)) {
        return 0;
    }
    MI_CpuCopy8(dest, out, 0x60);
    unk_bf0[best].age = 0;
    return 1;
}

BOOL MatchEngine::func_0207a78c()
{
    if (unk_bdc != NULL) {
        return TRUE;
    }
    if (MatchLoadFile(data_020af37c, &unk_bdc, 0, 0) != 0x2EE00) {
        return FALSE;
    }
    func_0206f430();
    return TRUE;
}

BOOL MatchEngine::func_0207a820()
{
    if (unk_bdc == NULL) {
        return TRUE;
    }
    gAllocator.Free(unk_bdc);
    unk_bdc = NULL;
    return TRUE;
}

BOOL MatchEngine::func_0207a854(u16 id, s8 *data)
{
    int index = func_0207a534(id);

    if (index < 0) {
        return FALSE;
    }
    if (unk_bdc != NULL) {
        MI_CpuCopy8((u8 *)unk_bdc + index * 0x50, data, 0x50);
        func_0206f4ac((u16)index, data);
        return TRUE;
    }
    if (MatchLoadFile(data_020af398, (void **)&data, index * 0x50, 0x50) == 0) {
        return FALSE;
    }
    func_0206f4ac((u16)index, data);
    return TRUE;
}

BOOL MatchEngine::func_0207a950(MatchPlayer *player)
{
    u8 *entry = GetTeamInfo(func_ov015_021319b0(player));

    if (entry != NULL) {
        return entry[0x2C] ? TRUE : FALSE;
    }
    return TRUE;
}

// whether no player of the team (without state flag 1) has n (1 to 16; at most 4 for kind 2,
// and for kind 0 when func_0206deec) as its func_0208130c(kind)
BOOL MatchEngine::func_0207a990(int team, int n, int kind)
{
    int i;
    MatchPlayer *player;

    if (n <= 0 || n > 16) {
        return FALSE;
    }
    if (kind == 2 || (kind == 0 && func_0206deec())) {
        if (n > 4) {
            return FALSE;
        }
    }
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        // (player is tested twice in the ROM too)
        if (player != NULL && !MatchPlayer_HasFlag(player, 1) && team == func_02080b90(player)
            && player != NULL && n == func_0208130c(player, kind)) {
            return FALSE;
        }
    }
    return TRUE;
}

int MatchEngine::func_0207aa58(int team)
{
    int i;
    int n = 0;
    u8 *entry = unk_3ac[team];

    for (i = 0; i < 4; i++) {
        if (func_0208076c(entry, i)) {
            n++;
        }
    }
    return n;
}

int MatchEngine::func_0207aa94(int team)
{
    int i;
    int n = 0;

    for (i = 0; i < 0x84; i++) {
        MatchPlayer *player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && team == func_02080b90(player)) {
            n++;
        }
    }
    return n;
}

int MatchEngine::func_0207aaf4(int team, int kind)
{
    int i;
    int n = 0;
    MatchPlayer *player;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && team == func_02080b90(player) && kind == player->unk_41) {
            n++;
        }
    }
    return n;
}

int MatchEngine::func_0207ab64(int team)
{
    int i;
    int n = 0;
    u8 *entry = unk_34c[team];

    for (i = 0; i < 16; i++) {
        if (func_02080328(entry, i)) {
            n++;
        }
    }
    return n;
}

int MatchEngine::func_0207aba0(int team)
{
    int i;
    int n = 0;
    u8 *entry = unk_34c[team];
    MatchPlayer *player;

    for (i = 0; i < 16; i++) {
        int id = func_02080328(entry, i);

        if (id != 0) {
            player = func_ov015_02130b14(id, 0);
            if (player != NULL && MatchPlayer_HasFlag(player, 1)) {
                n++;
            }
        }
    }
    return n;
}

int MatchEngine::func_0207ac0c(int team, int kind)
{
    MatchPlayer *player;
    int i;
    int n = 0;
    s32 v;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && team == func_ov015_021319b0(player)) {
            v = func_0208130c(player, kind);
            if (v >= 1 && v <= 11) {
                n++;
            }
        }
    }
    return n;
}

int MatchEngine::func_0207ac90(int team)
{
    int i;
    int n = 0;
    MatchPlayer *player;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 4) && team == func_ov015_021319b0(player)) {
            n++;
        }
    }
    return n;
}

int MatchEngine::func_0207acf0(int team)
{
    MatchPlayer *player;
    int i;
    int n = 0;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 0x10) && team == func_ov015_021319b0(player) && MatchPlayer_HasFlag(player, 0x100)) {
            n++;
        }
    }
    return n;
}

int MatchEngine::func_0207ad74(int team)
{
    int i;
    int n = 0;
    MatchPlayer *player;

    for (i = 0; i < 0x20; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 8) && team == func_02080b90(player)) {
            n++;
        }
    }
    return n;
}

#pragma push
#pragma optimization_level 2
int MatchEngine::func_0207add4(int team, u32 id)
{
    int i;

    if (gGameState.unk_000[0x1B] == 0) {
        id &= 0xFFF;
        if (team == 1) {
            id |= 0x8000;
        }
    }
    for (i = 0; i < 4; i++) {
        if (id == func_0208076c(unk_3ac[team], i)) {
            return i + 1;
        }
    }
    return 0;
}
#pragma pop

#pragma push
#pragma optimization_level 2
int MatchEngine::func_0207ae40(int team, u32 id)
{
    int i;

    if (gGameState.unk_000[0x1B] == 0) {
        id &= 0xFFF;
        if (team == 1) {
            id |= 0x8000;
        }
    }
    for (i = 0; i < 16; i++) {
        if (id == func_02080328(unk_34c[team], i)) {
            return i + 1;
        }
    }
    return 0;
}
#pragma pop

BOOL MatchEngine::func_0207aeac(int team, u32 id)
{
    return func_0207add4(team, id) ? TRUE : FALSE;
}

BOOL MatchEngine::func_0207aec4(int team, u32 id)
{
    return func_0207ae40(team, id) ? TRUE : FALSE;
}

BOOL MatchEngine::func_0207aedc(int team, int id)
{
    int i;
    MatchPlayer *player;
    u16 kind;

    id &= 0xFFF;
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && team == func_ov015_021319b0(player)) {
            kind = player->unk_42 & 0xFFF;
            if ((kind == 0x849 || kind == 0x854) && (id == 0x849 || id == 0x854)) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

// (nonmatching: the key and the 0/1 of MatchPlayer_HasFlag in other registers (r4 for the key in the ROM))
#ifdef NONMATCHING
BOOL MatchEngine::func_0207af84(int team, int id)
{
    MatchPlayer *player;
    u16 key = id & 0xFFF;
    int i;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && key == (u16)(player->unk_42 & 0xFFF) && team == func_ov015_021319b0(player)) {
            return TRUE;
        }
    }
    return FALSE;
}
#else
asm BOOL MatchEngine::func_0207af84(int team, int id)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    ldr r9, =0xfff
    mov r7, #0
    and r0, r2, r9
    mov r0, r0, lsl #0x10
    mov r8, r1
    mov r5, r7
    mov r4, r0, lsr #0x10
    mov r6, #1
@L_0207afa8:
    mov r0, r7
    bl func_ov015_02130ae8
    cmp r0, #0
    beq @L_0207aff4
    ldrh r1, [r0, #0xf0]
    tst r1, #1
    movne r1, r6
    moveq r1, r5
    cmp r1, #0
    beq @L_0207aff4
    ldrh r1, [r0, #0x42]
    and r1, r1, r9
    mov r1, r1, lsl #0x10
    cmp r4, r1, lsr #16
    bne @L_0207aff4
    bl func_ov015_021319b0
    cmp r8, r0
    moveq r0, #1
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
@L_0207aff4:
    add r7, r7, #1
    cmp r7, #0x84
    blt @L_0207afa8
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
#endif

// adds player id (12 bits) to the team: 2 when it is there already, 1 when the team is full (100
// or 16), 5 when it could not be made; else func_0207b28c's result with flag, 0 without
int MatchEngine::func_0207b00c(int team, u16 id, BOOL flag, u8 a, int b, u8 c)
{
    UnkRequest_0207b00c req;
    int count;
    int slot;
    int index;
    MatchPlayer *player;
    int result;

    id &= 0xFFF;
    if (func_0207af84(team, id)) {
        return 2;
    }
    count = func_0207aa94(team);
    if ((team == 0 && count >= 100) || (team == 1 && count >= 16)) {
        return 1;
    }
    req.id = id;
    req.unk_2 = 0;
    req.unk_3 = a;
    if (team == 0) {
        slot = flag ? func_01ffe22c(this) : func_01ffe354(this, 1);
    } else {
        slot = func_01ffe3e4(this);
    }
    result = 0;
    index = func_01ffe1a4(this, id, slot, team, &req, b, 0, 0);
    player = func_ov015_02130b14(index, 0);
    if (player == NULL) {
        return 5;
    }
    func_02081f7c(this, index, b);
    func_0207ef0c(player);
    if (flag) {
        result = func_0207b28c(team, index, flag, c);
    }
    return result;
}

u8 MatchEngine::func_0207b160(int team)
{
    MatchPlayer *player;
    int i;
    u16 spare = 0;
    u8 used[16] = {0};
    u8 number;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player == NULL) {
            continue;
        }
        if (!MatchPlayer_HasFlag(player, 1)) {
            continue;
        }
        if (team != func_02080b90(player)) {
            continue;
        }
        number = player->unk_b8[0];
        if (number == 0 || number > 16) {
            continue;
        }
        used[number - 1] = TRUE;
        if (!MatchPlayer_HasFlag(player, 2) && spare == 0) {
            spare = player->unk_42;
        }
    }
    for (i = 0; i < 16; i++) {
        if (used[i] == 0) {
            return i + 1;
        }
    }
    if (spare != 0) {
        player = func_ov015_02130b14(spare, 0);
        if (player == NULL) {
            return 0;
        }
        number = player->unk_b8[0];
        player->unk_b8[0] = 0;
        return number;
    }
    return 0;
}

// (puts the player with id in slot of team's list (unk_34c; slot 0 takes the player off it): 0 done,
// 1 no free place, 3 no such player, 4 a bad slot; a taken slot is swapped when swap is set (the
// player there takes this one's old slot), else the player goes to the first free one)
// (nonmatching: 213 words: at O2 the tests team == 0 || team == 1 become an unsigned range
// check the ROM does not have, the side-flag store is not shared, and the registers differ)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
int MatchEngine::func_0207b28c(int team, int id, int slot, u8 swap)
{
    int index;
    MatchPlayer *player;
    int old;
    int place;
    int cur;
    int i;
    MatchPlayer *other;
    u8 *list;

    index = slot - 1;
    list = unk_34c[team];
    if (slot < 0 || index >= 16) {
        return 4;
    }
    if (gGameState.unk_000[0x1B] == 0) {
        id = (u16)(id & 0xFFF);
        if (team == 1) {
            id |= 0x8000;
        }
    }
    player = func_ov015_02130b14(id, 0);
    if (player == NULL) {
        return 3;
    }
    old = func_020812fc(player);
    place = func_02081304(player);
    if (gGameState.unk_000[0x1A] == 0) {
        if (team == 0) {
            player->unk_f0 = (player->unk_f0 | 0x20) & (u16)~0x40;
        } else if (team == 1) {
            player->unk_f0 &= (u16)~0x20;
            player->unk_f0 |= 0x40;
        }
    }
    if (player == NULL || !func_0207af84(team == 2 ? 0 : team, id)) {
        return 3;
    }
    if (slot == 0) {
        if (team == 0 || team == 1) {
            player->unk_f0 &= (u16)~0xE;
        }
        if (player->unk_f4 > 16) {
            func_02081390(player, 0);
        }
        return 0;
    }
    if (index >= 0 && id == func_02080328(list, index)) {
        return 0;
    }
    if (team == 0 || team == 1) {
        if (player->unk_b8[0] == 0 || func_0207f42c(player)) {
            player->unk_b8[0] = func_0207b160(team);
        }
    }
    if (index >= 0) {
        cur = func_02080328(list, index);
        if (cur == 0) {
            func_020802cc(list, index, id);
            func_0207b708(team, player, index + 1, old, place);
            return 0;
        }
        if (swap) {
            func_020802cc(list, index, id);
            if (team == 0 || team == 1) {
                func_0207c478(player, index + 1, old, place);
            } else {
                func_020813a0(player, index + 1);
            }
            other = func_ov015_02130b14(cur, 0);
            if (team == 0 && player->unk_f4 >= 16) {
                gEntryPool.Swap(player->unk_f4, other->unk_f4);
            }
            func_0207b28c(team, cur, func_020812fc(other), 0);
            return 0;
        }
    }
    if (slot >= 2 && slot <= 11) {
        for (i = 1; i < 11; i++) {
            if (func_02080328(list, i) == 0) {
                func_020802cc(list, i, id);
                func_0207b708(team, player, index + 1, old, place);
                return 0;
            }
        }
    }
    for (i = 11; i < 16; i++) {
        if (func_02080328(list, i) == 0) {
            func_020802cc(list, i, id);
            func_0207b708(team, player, index + 1, old, place);
            return 0;
        }
    }
    if (gGameState.unk_000[0x1A] != 0) {
        for (i = 0; i < 12; i++) {
            if (func_02080328(list, i) == 0) {
                func_020802cc(list, i, id);
                func_0207b708(team, player, index + 1, old, place);
                return 0;
            }
        }
    }
    if (player != NULL && (team == 0 || team == 1)) {
        player->unk_b8[0] = 0;
        func_0207c478(player, 0, 0, 0);
    } else {
        func_020813a0(player, 0);
    }
    return 1;
}
#pragma pop
#else
asm int MatchEngine::func_0207b28c(int team, int id, int slot, u8 swap)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x10
    mov r10, r0
    movs r4, r3
    mov r9, r1
    add r0, r10, #0x34c
    mov r8, r2
    sub r5, r4, #1
    add r7, r0, r9, lsl #5
    bmi @L_0207b2bc
    cmp r5, #0x10
    blt @L_0207b2c8
@L_0207b2bc:
    add sp, sp, #0x10
    mov r0, #4
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0207b2c8:
    ldr r0, =gGameState
    ldrb r0, [r0, #0x1b]
    cmp r0, #0
    bne @L_0207b2f0
    ldr r0, =0xfff
    cmp r9, #1
    and r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    orreq r8, r8, #0x8000
@L_0207b2f0:
    mov r0, r8
    mov r1, #0
    bl func_ov015_02130b14
    movs r6, r0
    addeq sp, sp, #0x10
    moveq r0, #3
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    bl func_020812fc
    str r0, [sp, #8]
    mov r0, r6
    bl func_02081304
    ldr r1, =gGameState
    mov r11, r0
    ldrb r0, [r1, #0x1a]
    cmp r0, #0
    bne @L_0207b370
    cmp r9, #0
    bne @L_0207b34c
    ldrh r1, [r6, #0xf0]
    ldr r0, =0xffbf
    orr r1, r1, #0x20
    and r0, r1, r0
    b @L_0207b36c
@L_0207b34c:
    cmp r9, #1
    bne @L_0207b370
    ldrh r1, [r6, #0xf0]
    ldr r0, =0xffdf
    and r0, r1, r0
    strh r0, [r6, #0xf0]
    ldrh r0, [r6, #0xf0]
    orr r0, r0, #0x40
@L_0207b36c:
    strh r0, [r6, #0xf0]
@L_0207b370:
    cmp r6, #0
    beq @L_0207b398
    mov r1, r9
    cmp r9, #2
    moveq r1, #0
    mov r0, r10
    mov r2, r8
    bl _ZN11MatchEngine13func_0207af84Eii
    cmp r0, #0
    bne @L_0207b3a4
@L_0207b398:
    add sp, sp, #0x10
    mov r0, #3
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0207b3a4:
    cmp r4, #0
    bne @L_0207b3e8
    cmp r9, #0
    cmpne r9, #1
    ldreqh r1, [r6, #0xf0]
    ldreq r0, =0xfff1
    andeq r0, r1, r0
    streqh r0, [r6, #0xf0]
    ldrsh r0, [r6, #0xf4]
    cmp r0, #0x10
    ble @L_0207b3dc
    mov r0, r6
    mov r1, #0
    bl func_02081390
@L_0207b3dc:
    add sp, sp, #0x10
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0207b3e8:
    cmp r5, #0
    blt @L_0207b40c
    mov r0, r7
    mov r1, r5
    bl func_02080328
    cmp r8, r0
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0207b40c:
    cmp r9, #0
    beq @L_0207b41c
    cmp r9, #1
    bne @L_0207b44c
@L_0207b41c:
    ldrb r0, [r6, #0xb8]
    cmp r0, #0
    beq @L_0207b43c
    mov r0, r10
    mov r1, r6
    bl _ZN11MatchEngine13func_0207f42cEP11MatchPlayer
    cmp r0, #0
    beq @L_0207b44c
@L_0207b43c:
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0207b160Ei
    strb r0, [r6, #0xb8]
@L_0207b44c:
    cmp r5, #0
    blt @L_0207b558
    mov r0, r7
    mov r1, r5
    bl func_02080328
    str r0, [sp, #0xc]
    cmp r0, #0
    bne @L_0207b4a8
    mov r0, r7
    mov r1, r5
    mov r2, r8
    bl func_020802cc
    ldr r0, [sp, #8]
    mov r1, r9
    str r0, [sp]
    mov r0, r10
    mov r2, r6
    add r3, r5, #1
    str r11, [sp, #4]
    bl _ZN11MatchEngine13func_0207b708EmP11MatchPlayeriii
    add sp, sp, #0x10
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0207b4a8:
    ldrb r0, [sp, #0x38]
    cmp r0, #0
    beq @L_0207b558
    mov r0, r7
    mov r1, r5
    mov r2, r8
    bl func_020802cc
    cmp r9, #0
    cmpne r9, #1
    bne @L_0207b4ec
    ldr r3, [sp, #8]
    mov r0, r10
    mov r1, r6
    add r2, r5, #1
    str r11, [sp]
    bl _ZN11MatchEngine13func_0207c478EP11MatchPlayeriii
    b @L_0207b4f8
@L_0207b4ec:
    mov r0, r6
    add r1, r5, #1
    bl func_020813a0
@L_0207b4f8:
    ldr r0, [sp, #0xc]
    mov r1, #0
    mov r4, r1
    bl func_ov015_02130b14
    mov r5, r0
    cmp r9, #0
    bne @L_0207b52c
    ldrsh r1, [r6, #0xf4]
    cmp r1, #0x10
    blt @L_0207b52c
    ldrsh r2, [r5, #0xf4]
    ldr r0, =gEntryPool
    bl _ZN9EntryPool4SwapEii
@L_0207b52c:
    mov r0, r5
    bl func_020812fc
    ldr r2, [sp, #0xc]
    mov r3, r0
    mov r0, r10
    mov r1, r9
    str r4, [sp]
    bl _ZN11MatchEngine13func_0207b28cEiiih
    add sp, sp, #0x10
    mov r0, r4
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0207b558:
    cmp r4, #2
    blt @L_0207b5cc
    cmp r4, #0xb
    bgt @L_0207b5cc
    mov r4, #1
    b @L_0207b5c4
@L_0207b570:
    mov r0, r7
    mov r1, r4
    bl func_02080328
    cmp r0, #0
    bne @L_0207b5c0
    mov r0, r7
    mov r1, r4
    mov r2, r8
    bl func_020802cc
    ldr r0, [sp, #8]
    mov r1, r9
    str r0, [sp]
    mov r0, r10
    mov r2, r6
    add r3, r5, #1
    str r11, [sp, #4]
    bl _ZN11MatchEngine13func_0207b708EmP11MatchPlayeriii
    add sp, sp, #0x10
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0207b5c0:
    add r4, r4, #1
@L_0207b5c4:
    cmp r4, #0xb
    blt @L_0207b570
@L_0207b5cc:
    mov r4, #0xb
    b @L_0207b628
@L_0207b5d4:
    mov r0, r7
    mov r1, r4
    bl func_02080328
    cmp r0, #0
    bne @L_0207b624
    mov r0, r7
    mov r1, r4
    mov r2, r8
    bl func_020802cc
    ldr r0, [sp, #8]
    mov r1, r9
    str r0, [sp]
    mov r0, r10
    mov r2, r6
    add r3, r5, #1
    str r11, [sp, #4]
    bl _ZN11MatchEngine13func_0207b708EmP11MatchPlayeriii
    add sp, sp, #0x10
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0207b624:
    add r4, r4, #1
@L_0207b628:
    cmp r4, #0x10
    blt @L_0207b5d4
    ldr r0, =gGameState
    ldrb r0, [r0, #0x1a]
    cmp r0, #0
    beq @L_0207b6a4
    mov r4, #0
    b @L_0207b69c
@L_0207b648:
    mov r0, r7
    mov r1, r4
    bl func_02080328
    cmp r0, #0
    bne @L_0207b698
    mov r0, r7
    mov r1, r4
    mov r2, r8
    bl func_020802cc
    ldr r0, [sp, #8]
    mov r1, r9
    str r0, [sp]
    mov r0, r10
    mov r2, r6
    add r3, r5, #1
    str r11, [sp, #4]
    bl _ZN11MatchEngine13func_0207b708EmP11MatchPlayeriii
    add sp, sp, #0x10
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0207b698:
    add r4, r4, #1
@L_0207b69c:
    cmp r4, #0xc
    blt @L_0207b648
@L_0207b6a4:
    cmp r6, #0
    beq @L_0207b6d8
    cmp r9, #0
    cmpne r9, #1
    bne @L_0207b6d8
    mov r2, #0
    strb r2, [r6, #0xb8]
    mov r0, r10
    mov r1, r6
    mov r3, r2
    str r2, [sp]
    bl _ZN11MatchEngine13func_0207c478EP11MatchPlayeriii
    b @L_0207b6e4
@L_0207b6d8:
    mov r0, r6
    mov r1, #0
    bl func_020813a0
@L_0207b6e4:
    mov r0, #1
    add sp, sp, #0x10
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

int MatchEngine::func_0207b708(u32 mode, MatchPlayer *player, int a, int b, int c)
{
    if (mode == 0 && player->unk_f4 >= 0x10) {
        gEntryPool.Move(player->unk_f4, func_01ffe1e4(this, 0));
    }
    if (mode <= 1) {
        return func_0207c478(player, a, b, c);
    }
    return func_020813a0(player, a);
}

// (a player without a position on the map gets slot, else the first free one: func_0207b780)
static inline void MatchEngine_PlaceAt(MatchEngine *engine, int team, MatchPlayer *player, int slot)
{
    if (func_020812fc(player) == 0) {
        if (!engine->func_0207a990(team, slot, 2)) {
            slot = engine->func_0206dfa4(team, 2);
        }
        func_02081398(player, slot);
    }
}

// (gives the player the team's slot pos (1-4) of unk_3ac, then a position on the map (func_0207a990,
// else func_0206dfa4) unless it has one: 0 done (out: the player it replaced), 1 no free slot, 2 in
// the list already, 3 not in the team, 4 a bad slot (never: the test is pos < 0 && pos >= 4). With
// flag set a taken slot is swapped)
#pragma push
#pragma optimization_level 2
int MatchEngine::func_0207b780(int team, u16 id, int pos, u8 flag, u16 *out, int slot)
{
    int index;
    MatchPlayer *player;
    u16 other;
    int i;
    u16 cur;
    int at;
    u8 *list;
    MatchPlayer *curPlayer;
    int curSlot;

    index = pos - 1;
    list = unk_3ac[team];
    if (out != NULL) {
        *out = 0;
    }
    if (pos < 0 && pos >= 4) {
        return 4;
    }
    if (gGameState.unk_000[0x1B] == 0) {
        id = (u16)(id & 0xFFF);
        if (team == 1) {
            id |= 0x8000;
        }
    }
    if (!func_0207af84(team, id)) {
        return 3;
    }
    player = func_ov015_02130b14(id, 0);
    if (func_0207aeac(team, id)) {
        if (!flag) {
            return 2;
        }
        at = func_0207add4(team, id) - 1;
        other = func_0208076c(list, index);
        func_02080730(list, index, id, 0);
        func_02080730(list, at, other, 0);
        if (out != NULL) {
            *out = other;
        }
        MatchEngine_PlaceAt(this, team, player, slot);
        return 0;
    }
    if (index >= 0) {
        if (func_0208076c(list, index) == 0) {
            func_02080730(list, index, id, 0);
            return 0;
        }
        if (flag) {
            cur = func_0208076c(list, index);
            curPlayer = func_ov015_02130b14(cur, 0);
            curSlot = func_020812fc(curPlayer);
            func_0207bdf8(team, cur);
            func_02080730(list, index, id, 0);
            func_0207b780(team, cur, pos, 0, NULL, 0);
            if (func_020807d0(list, cur)) {
                func_02081398(curPlayer, curSlot);
            }
            if (out != NULL) {
                *out = cur;
            }
            MatchEngine_PlaceAt(this, team, player, slot);
            return 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (func_0208076c(list, i) == 0) {
            func_02080730(list, i, id, 0);
            MatchEngine_PlaceAt(this, team, player, slot);
            return 0;
        }
    }
    if (flag) {
        cur = func_0208076c(list, 3);
        func_0207bdf8(team, cur);
        func_02080730(list, 3, id, 0);
        if (out != NULL) {
            *out = cur;
        }
        MatchEngine_PlaceAt(this, team, player, slot);
        return 0;
    }
    return 1;
}
#pragma pop

// fills free places 1 to 4 of team 0 with players from the first 16 records that are not in it
// yet (func_0207b780 with the slot func_0206dfa4 gives), and puts each on the map
// (nonmatching: the ROM copies the position word by word and keeps team 0 in r5: registers differ throughout)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
void MatchEngine::func_0207bb9c()
{
    u8 record[0x60];
    int team;
    int start;
    int i;
    int j;
    int slot;
    MatchPlayer *player;
    u16 id;
    u16 value;
    int unit;

    team = 0;
    start = 0;
    for (i = 1; i <= 4; i++) {
        if (data_020e88a0.func_0207d214(team, i)) {
            continue;
        }
        slot = func_0206dfa4(team, 2);
        if (slot == 0) {
            return;
        }
        for (j = start; j < 0x10; j++) {
            player = func_ov015_02130ae8(j);
            if (player == NULL) {
                continue;
            }
            if (func_0207aeac(team, player->unk_42)) {
                continue;
            }
            if (func_0207b780(team, player->unk_42, i, 0, NULL, slot) != 0) {
                return;
            }
            func_02081398(player, slot);
            id = player->unk_42;
            if (player != NULL) {
                value = player->unk_6e;
            } else {
                if (!data_020e88a0.func_0207a5c0(id, record)) {
                    return;
                }
                value = *(u16 *)(record + 0x50);
            }
            id = data_020e88a0.func_0206f98c(id);
            unit = func_020859c0(g2DAdventureLogic, id, 0, value, 0x32);
            func_02086164(g2DAdventureLogic, unit, -1);
            func_02084e08(func_02085ba4(g2DAdventureLogic, unit), 1);
            {
                VecFx32 pos = func_020864fc(g2DAdventureLogic, func_02085228(func_020864f4(g2DAdventureLogic), unit));
                func_02085ec0(g2DAdventureLogic, unit, pos.x, 0, pos.y, 0, 1, 1);
                func_02085e30(g2DAdventureLogic, unit, pos.z);
            }
            unit = func_02085bfc(g2DAdventureLogic, unit);
            func_020878ac(g2DGChar, id, value, 0, 0x32);
            func_02087500(g2DGChar, unit, id, 0, value, 0, 0x32);
            func_020879e4(g2DGChar, 1);
            start = j + 1;
            break;
        }
    }
}
#pragma pop
#else
asm void MatchEngine::func_0207bb9c()
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x98
    mov r5, #0
    mov r10, r0
    mov r9, r5
    mov r6, #1
    b @L_0207bddc
@L_0207bbb8:
    ldr r0, =data_020e88a0
    mov r1, r5
    mov r2, r6
    bl _ZN11MatchEngine13func_0207d214Eii
    cmp r0, #0
    bne @L_0207bdd8
    mov r0, r10
    mov r1, r5
    mov r2, #2
    bl _ZN11MatchEngine13func_0206dfa4Eii
    movs r8, r0
    addeq sp, sp, #0x98
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r7, r9
    b @L_0207bdd0
@L_0207bbf4:
    mov r0, r7
    bl func_ov015_02130ae8
    movs r4, r0
    beq @L_0207bdcc
    ldrh r2, [r4, #0x42]
    mov r0, r10
    mov r1, r5
    bl _ZN11MatchEngine13func_0207aeacEim
    cmp r0, #0
    bne @L_0207bdcc
    ldrh r2, [r4, #0x42]
    mov r1, #0
    mov r0, r10
    str r1, [sp]
    str r1, [sp, #4]
    mov r1, r5
    mov r3, r6
    str r8, [sp, #8]
    bl _ZN11MatchEngine13func_0207b780EitihPti
    cmp r0, #0
    addne sp, sp, #0x98
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r4
    mov r1, r8
    bl func_02081398
    cmp r4, #0
    ldrh r8, [r4, #0x42]
    ldrneh r9, [r4, #0x6e]
    bne @L_0207bc88
    ldr r0, =data_020e88a0
    add r2, sp, #0x38
    mov r1, r8
    bl _ZN11MatchEngine13func_0207a5c0EiPv
    cmp r0, #0
    addeq sp, sp, #0x98
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrh r9, [sp, #0x88]
@L_0207bc88:
    ldr r0, =data_020e88a0
    mov r1, r8
    bl _ZN11MatchEngine13func_0206f98cEt
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, #0x32
    ldr r11, =g2DAdventureLogic
    str r0, [sp]
    ldr r0, [r11]
    mov r1, r8
    mov r2, #0
    mov r3, r9
    bl func_020859c0
    mov r4, r0
    mov r2, #0
    ldr r0, [r11]
    mov r1, r4
    sub r2, r2, #1
    bl func_02086164
    ldr r0, [r11]
    mov r1, r4
    bl func_02085ba4
    mov r1, #1
    bl func_02084e08
    ldr r0, [r11]
    bl func_020864f4
    mov r1, r4
    bl func_02085228
    mov r2, r0
    ldr r1, [r11]
    add r0, sp, #0x20
    bl func_020864fc
    ldr r1, [sp, #0x28]
    ldr r3, [sp, #0x20]
    ldr r2, [sp, #0x24]
    str r1, [sp, #0x34]
    mov r1, #0
    stmia sp, {r1, r2}
    str r1, [sp, #8]
    mov r1, #1
    str r1, [sp, #0xc]
    str r1, [sp, #0x10]
    str r2, [sp, #0x30]
    ldr r1, [r11]
    add r0, sp, #0x14
    mov r2, r4
    str r3, [sp, #0x2c]
    bl func_02085ec0
    ldr r2, [sp, #0x34]
    ldr r0, [r11]
    mov r2, r2, lsl #0x10
    mov r1, r4
    mov r2, r2, lsr #0x10
    bl func_02085e30
    ldr r0, [r11]
    mov r1, r4
    bl func_02085bfc
    mov r1, #0x32
    str r1, [sp]
    ldr r11, =g2DGChar
    mov r4, r0
    ldr r0, [r11]
    mov r1, r8
    mov r2, r9
    mov r3, #0
    bl func_020878ac
    str r9, [sp]
    mov r0, #0
    str r0, [sp, #4]
    mov r0, #0x32
    str r0, [sp, #8]
    ldr r0, [r11]
    mov r1, r4
    mov r2, r8
    mov r3, #0
    bl func_02087500
    ldr r0, [r11]
    mov r1, #1
    bl func_020879e4
    add r9, r7, #1
    b @L_0207bdd8
@L_0207bdcc:
    add r7, r7, #1
@L_0207bdd0:
    cmp r7, #0x10
    blt @L_0207bbf4
@L_0207bdd8:
    add r6, r6, #1
@L_0207bddc:
    cmp r6, #4
    ble @L_0207bbb8
    add sp, sp, #0x98
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

#pragma push
#pragma optimization_level 2
int MatchEngine::func_0207bdf8(int team, int id)
{
    int i;
    u8 *entry;

    entry = unk_3ac[team];
    id &= 0xFFF;
    for (i = 0; i < 4; i++) {
        if (id == func_02080780(entry, i)) {
            func_02080730(entry, i, 0, 0);
            break;
        }
    }
    if (i == 4) {
        return 3;
    }
    for (; i < 3; i++) {
        func_02080730(entry, i, func_0208076c(entry, i + 1), 0);
    }
    func_02080730(entry, 3, 0, 0);
    if (gGameState.unk_000[0x1B] == 0 && team == 1) {
        id |= 0x8000;
    }
    MatchPlayer *player = func_ov015_02130b14(id, 0);
    if (player != NULL) {
        func_02081398(player, 0);
    }
    return 0;
}
#pragma pop

#pragma push
#pragma optimization_level 2
int MatchEngine::func_0207bee8(int team, int id, int shift)
{
    int i;
    u8 *entry;
    MatchPlayer *player;

    entry = unk_34c[team];
    id &= 0xFFF;
    for (i = 0; i < 16; i++) {
        if (id == func_0208033c(entry, i)) {
            func_020802cc(entry, i, 0);
            break;
        }
    }
    if (i == 16) {
        return 3;
    }
    if (shift) {
        for (; i < 15; i++) {
            func_020802cc(entry, i, func_02080328(entry, i + 1));
        }
        func_020802cc(entry, 15, 0);
    }
    if (gGameState.unk_000[0x1B] == 0 && team == 1) {
        id |= 0x8000;
    }
    player = func_ov015_02130b14(id, 0);
    if (player != NULL) {
        player->unk_b8[0] = 0;
    }
    return 0;
}
#pragma pop

// (nonmatching: 2 words: the ROM keeps the 0 of func_02077a80 in r5 and picks 3 or r5 into r0; the attempt sets r5 to 3)
#ifdef NONMATCHING
int MatchEngine::func_0207bfd0(int team, int id, int value)
{
    if (gGameState.unk_000[0x1B] == 0) {
        id &= 0xFFF;
        if (team == 1) {
            id |= 0x8000;
        }
    }
    func_0207bdf8(team, id);
    func_0207bee8(team, id, value);
    func_02077a80(id, 0);
    if (!func_0207c178(team, id)) {
        return 3;
    }
    return 0;
}
#else
asm int MatchEngine::func_0207bfd0(int team, int id, int value)
{
    stmdb sp!, {r3, r4, r5, r6, r7, lr}
    ldr r12, =gGameState
    mov r4, r0
    ldrb r0, [r12, #0x1b]
    mov r7, r1
    mov r6, r2
    mov r5, r3
    cmp r0, #0
    bne @L_0207c004
    ldr r0, =0xfff
    cmp r7, #1
    and r6, r6, r0
    orreq r6, r6, #0x8000
@L_0207c004:
    mov r0, r4
    mov r1, r7
    mov r2, r6
    bl _ZN11MatchEngine13func_0207bdf8Eii
    mov r0, r4
    mov r1, r7
    mov r2, r6
    mov r3, r5
    bl _ZN11MatchEngine13func_0207bee8Eiii
    mov r5, #0
    mov r0, r4
    mov r1, r6
    mov r2, r5
    bl _ZN11MatchEngine13func_02077a80Eii
    mov r0, r4
    mov r1, r7
    mov r2, r6
    bl _ZN11MatchEngine13func_0207c178Eii
    cmp r0, #0
    moveq r0, #3
    movne r0, r5
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
}
#endif

#pragma push
#pragma optimization_level 2
int MatchEngine::func_0207c064(int team, int id)
{
    int i;
    u8 *entry;
    MatchPlayer *player;

    entry = unk_3ac[team];
    id &= 0xFFF;
    for (i = 0; i < 4; i++) {
        if (id == func_02080780(entry, i)) {
            func_02080730(entry, i, 0, 0);
            break;
        }
    }
    if (i == 4) {
        return 3;
    }
    if (gGameState.unk_000[0x1B] == 0 && team == 1) {
        id |= 0x8000;
    }
    player = func_ov015_02130b14(id, 0);
    if (player != NULL) {
        func_02081398(player, 0);
    }
    return 0;
}
#pragma pop

int MatchEngine::func_0207c110(int team, u32 id)
{
    int key;
    int i;
    u8 *entry = unk_34c[team];

    for (i = 0; i < 16; i++) {
        key = id;
        key &= 0xFFF;
        if ((u16)key == func_0208033c(entry, i)) {
            func_020802cc(entry, i, 0);
            break;
        }
    }
    return i == 16 ? 3 : 0;
}

BOOL MatchEngine::func_0207c178(int a, int index)
{
    MatchPlayer *player = func_ov015_02130b14(index, 0);

    if (player == NULL) {
        return FALSE;
    }
    gEntryPool.Remove(player->unk_f4);
    return TRUE;
}

asm void MatchEngine::func_0207c1b0()
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x50
    mov r10, r1
    mov r5, #0
    mov r6, r0
    mov r0, r10
    mov r1, r5
    bl func_ov015_02130b14
    movs r4, r0
    addeq sp, sp, #0x50
    moveq r0, r5
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrh r2, [r4, #0xba]
    ldr r1, =0xdfff
    mov r0, r6
    and r2, r2, r1
    strh r2, [r4, #0xba]
    ldrh r3, [r4, #0xba]
    sub r2, r1, #0x2000
    mov r1, r5
    and r3, r3, r2
    mov r2, r10
    strh r3, [r4, #0xba]
    bl _ZN11MatchEngine13func_0207bdf8Eii
    mov r7, r0
    mov r0, r6
    mov r1, r5
    mov r2, r10
    mov r3, #1
    bl _ZN11MatchEngine13func_0207bee8Eiii
    mov r0, r4
    bl func_02081304
    str r0, [sp]
    mov r0, r6
    mov r1, r10
    mov r2, r5
    mov r3, r5
    bl _ZN11MatchEngine13func_0207c65cEmiii
    mov r0, r6
    mov r1, r5
    bl func_01ffe354
    movs r2, r0
    addmi sp, sp, #0x50
    movmi r0, r5
    ldmmiia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r5, =gEntryPool
    ldrsh r1, [r4, #0xf4]
    mov r0, r5
    bl _ZN9EntryPool4MoveEii
    mov r0, r5
    bl _Z22EntryPool_CompactFrontv
    cmp r7, #0
    bne @L_0207c3b8
    ldr r0, =data_020e88a0
    mov r1, r10
    bl _ZN11MatchEngine13func_0206f70cEt
    cmp r0, #0
    movne r10, r0
    ldr r4, =g2DAdventureLogic
    mov r9, #0
    ldr r0, [r4]
    mov r1, r10
    mov r2, r9
    bl func_02085d88
    str r0, [sp, #4]
    ldr r0, [r4]
    bl func_020864f4
    ldr r1, [sp, #4]
    mov r8, r0
    bl func_02085228
    add r6, sp, #0x14
    add r5, sp, #8
    mov r11, #0xc
    b @L_0207c320
@L_0207c2d8:
    ldr r0, [r4]
    mov r1, r9
    bl func_02085bb4
    movs r7, r0
    beq @L_0207c31c
    bl func_02084cf0
    mul r2, r9, r11
    ldr r3, [r0]
    ldr r1, [r0, #4]
    ldrh r12, [r7, #0x6a]
    mov r7, r9, lsl #1
    str r3, [r6, r2]
    add r2, r6, r2
    ldr r0, [r0, #8]
    str r1, [r2, #4]
    str r0, [r2, #8]
    strh r12, [r5, r7]
@L_0207c31c:
    add r9, r9, #1
@L_0207c320:
    ldr r0, [r8, #0x10]
    cmp r9, r0
    blt @L_0207c2d8
    ldr r0, =g2DAdventureLogic
    ldr r0, [r0]
    bl func_02085be8
    movs r4, r0
    beq @L_0207c364
    bl func_02084cf0
    ldrh r1, [r4, #0x6a]
    ldr r3, [r0]
    ldr r2, [r0, #4]
    ldr r0, [r0, #8]
    str r3, [sp, #0x44]
    str r2, [sp, #0x48]
    str r0, [sp, #0x4c]
    strh r1, [sp, #0x10]
@L_0207c364:
    ldr r4, =g2DAdventureLogic
    mov r5, #1
    ldr r0, [r4]
    ldr r1, [sp, #4]
    mov r2, r5
    bl func_0208620c
    ldr r0, [r4]
    ldr r1, [sp, #4]
    bl func_02085b4c
    ldr r4, =g2DGChar
    mov r1, r10
    ldr r0, [r4]
    mov r2, #0
    bl func_02087464
    mov r1, r0
    ldr r0, [r4]
    mov r2, r5
    bl func_020877e0
    ldr r0, [r4]
    mov r1, r5
    bl func_020879e4
@L_0207c3b8:
    mov r0, #1
    add sp, sp, #0x50
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}

void MatchEngine::func_0207c3d8(int team)
{
    MatchPlayer *player;
    int i;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && team == func_02080b90(player)) {
            player->unk_f0 &= ~0x19E;
            if (!func_0206df08()) {
                func_02081390(player, 0);
            } else {
                func_020813a0(player, 0);
            }
        }
    }
}

// (puts player at positions a, b and c (0-16, else 0) of the three formations: the one in use
// (func_0206deec, func_0206df08) goes to func_0206e100, then flags 1 (and 2 when it took it), and
// 0x1C with func_020685a8 and func_01ffbc80/func_01ffbcc8 for a position 1-11 on the field;
// func_0207e334's result, FALSE off the field, nothing set when player is NULL: the bare return
// leaves r0 as the ROM does)
int MatchEngine::func_0207c478(MatchPlayer *player, int a, int b, int c)
{
    int pos;
    int kind;
    BOOL placed;
    BOOL onField;
    if (player == NULL) {
        return;
    }
    if (a < 0 || a > 16) {
        a = 0;
    }
    if (b < 0 || b > 16) {
        b = 0;
    }
    if (c < 0 || c > 16) {
        c = 0;
    }
    if (func_0206deec()) {
        pos = b;
        kind = 2;
    } else if (func_0206df08()) {
        pos = c;
        kind = 3;
    } else {
        pos = a;
        kind = 1;
    }
    onField = placed = FALSE;
    if (func_0206e100(func_02080b90(player), pos, TRUE, kind)) {
        placed = TRUE;
        onField = (pos >= 1 && pos <= 11) ? TRUE : FALSE;
    }
    func_02081390(player, a);
    func_02081398(player, b);
    func_020813a0(player, c);
    player->unk_f0 |= 1;
    if (placed) {
        player->unk_f0 |= 2;
        func_0207e334(player, 1, 0, 3);
    }
    if (!onField) {
        return onField;
    }
    player->unk_f0 |= 0x1C;
    if (func_020685a8(func_02080b90(player), pos, FALSE)) {
        if (func_ov087_02181cbc(this, func_ov015_02131970(player))) {
            func_01ffbc80(this, player);
        } else {
            func_01ffbcc8(this, player);
        }
    }
    return func_0207e334(player, 1, 0, 3);
}

void MatchEngine::func_0207c65c(u32 id, int a, int b, int c)
{
    if ((id & 0xFFF) == 0) {
        return;
    }
    func_0207c478(func_ov015_02130b14(id, 0), a, b, c);
}

void MatchEngine::func_0207c6b4(int a, BOOL update, BOOL force)
{
    if (update) {
        if (func_0206dedc()) {
            data_020c4ab4.unk_70 = 1;
        } else {
            data_020c4ab4.unk_70 = 0;
        }
    }
    if (unk_118ba == 0 && force == FALSE) {
        return;
    }
    func_0207cbd8(a);
    func_0207c8e0(a);
}

// makes the player (with state flag 1, func_02080cb8 aside) the team's captain: flag 0x400, and
// its id in the team's info (0x2e)
void MatchEngine::func_0207c720(MatchPlayer *player)
{
    MatchPlayer *other;
    int i;
    int team;

    if (player == NULL) {
        return;
    }
    if (!MatchPlayer_HasFlag(player, 1)) {
        return;
    }
    if (func_02080cb8(player)) {
        return;
    }
    team = func_02080b90(player);
    for (i = 0; i < 0x84; i++) {
        other = func_ov015_02130ae8(i);
        if (other != NULL && MatchPlayer_HasFlag(other, 1) && team == func_02080b90(other)) {
            other->unk_f0 &= ~0x400;
        }
    }
    player->unk_f0 |= 0x400;
    *(u16 *)(GetTeamInfo(team) + 0x2E) = player->unk_42 & 0xFFF;
}

// marks, for the player's team, the kind (of data_020a722c) with the player's best
// func_0207f7cc, with 8% of that value
void MatchEngine::func_0207c7f4(MatchPlayer *player)
{
    UnkKinds_0207c7f4 list = *(UnkKinds_0207c7f4 *)data_020a722c;
    int i;
    s32 best;
    int bestIdx;
    int team;
    int base;
    s32 v;

    best = -1;
    bestIdx = 0;
    if (player == NULL) {
        return;
    }
    if (!MatchPlayer_HasFlag(player, 1)) {
        return;
    }
    team = func_02080b90(player);
    base = team * 7;
    MI_CpuFill8(&unk_118e4[base], 0, 7);
    for (i = 0; i < 7; i++) {
        v = func_0207f7cc(player, list.kinds[i], 0);
        if (v > best) {
            bestIdx = i;
            best = v;
        }
    }
    if (best < 0) {
        best = 0;
    }
    unk_118e4[base + bestIdx] = best * 8 / 100;
}

// gives the team's players with flag 2 free numbers from 1 to 16 (unk_b8[0]), then makes the
// one with the team's id (or the flagged 0x80 one, or the first with flag 2) captain
// (nonmatching: 170 words: the ROM clears used[] four bytes a pass, a count-down loop no form of
// the clear here gives; written out four at a time 53 words, the rest the registers of the loops)
#ifdef NONMATCHING
void MatchEngine::func_0207c8e0(int team)
{
    u8 *info = GetTeamInfo(team);
    MatchPlayer *captain = NULL;
    BOOL found = FALSE;
    u8 used[16];
    int i;
    int j;
    MatchPlayer *player;
    int number;
    u16 id;

    for (i = 0; i < 16; i++) {
        used[i] = 0;
    }
    MI_CpuFill8(used, 0, sizeof(used));
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player == NULL || !MatchPlayer_HasFlag(player, 1) || team != func_02080b90(player)) {
            continue;
        }
        number = player->unk_b8[0];
        if (!MatchPlayer_HasFlag(player, 2)) {
            if (!func_0206dedc()) {
                player->unk_b8[0] = 0;
            }
        } else if (number > 0 && number <= 16) {
            if (used[number - 1] == 0) {
                used[number - 1] = 1;
            } else {
                player->unk_b8[0] = 0;
            }
        }
        if (number < 0 || number > 16) {
            player->unk_b8[0] = 0;
        }
    }
    id = *(u16 *)(info + 0x2E) & 0xFFF;
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player == NULL || !MatchPlayer_HasFlag(player, 1) || team != func_02080b90(player)) {
            continue;
        }
        if (MatchPlayer_HasFlag(player, 2) && (player->unk_b8[0] == 0 || player->unk_b8[0] > 16)) {
            for (j = 0; j < 16; j++) {
                if (used[j] == 0) {
                    player->unk_b8[0] = j + 1;
                    used[j] = 1;
                    break;
                }
            }
        }
        if (MatchPlayer_HasFlag(player, 0x80)) {
            captain = player;
        }
        if (rules.func_0206f014()) {
            if (id == 0 || id != (u16)(player->unk_42 & 0xFFF)) {
                continue;
            }
        } else {
            if (id == 0 || id != (u16)(player->unk_42 & 0xFFF) || !MatchPlayer_HasFlag(player, 2)) {
                continue;
            }
        }
        func_0207c720(player);
        found = TRUE;
    }
    if (found) {
        return;
    }
    if (captain != NULL) {
        func_0207c720(captain);
        return;
    }
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && team == func_02080b90(player) && MatchPlayer_HasFlag(player, 2)) {
            func_0207c720(player);
            return;
        }
    }
}
#else
asm void MatchEngine::func_0207c8e0(int team)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x14
    mov r10, r0
    mov r9, r1
    bl _ZN11MatchEngine11GetTeamInfoEi
    mov r5, #0
    str r0, [sp]
    add r1, sp, #4
    mov r8, r5
    mov r0, #4
@L_0207c908:
    strb r5, [r1]
    strb r5, [r1, #1]
    strb r5, [r1, #2]
    strb r5, [r1, #3]
    add r1, r1, #4
    subs r0, r0, #1
    bne @L_0207c908
    mov r6, #0
    add r0, sp, #4
    mov r1, r6
    mov r2, #0x10
    bl MI_CpuFill8
    mov r11, r6
@L_0207c93c:
    mov r0, r6
    bl func_ov015_02130ae8
    movs r4, r0
    beq @L_0207c9ec
    ldrh r0, [r4, #0xf0]
    tst r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_0207c9ec
    mov r0, r4
    bl func_02080b90
    cmp r9, r0
    bne @L_0207c9ec
    ldrh r0, [r4, #0xf0]
    ldrb r7, [r4, #0xb8]
    tst r0, #2
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_0207c9a4
    mov r0, r10
    bl _ZN11MatchEngine13func_0206dedcEv
    cmp r0, #0
    streqb r11, [r4, #0xb8]
    b @L_0207c9d4
@L_0207c9a4:
    cmp r7, #0
    ble @L_0207c9d4
    cmp r7, #0x10
    bgt @L_0207c9d4
    add r0, sp, #4
    add r1, r0, r7
    ldrb r0, [r1, #-1]
    cmp r0, #0
    moveq r0, #1
    streqb r0, [r1, #-1]
    movne r0, #0
    strneb r0, [r4, #0xb8]
@L_0207c9d4:
    cmp r7, #0
    blt @L_0207c9e4
    cmp r7, #0x10
    ble @L_0207c9ec
@L_0207c9e4:
    mov r0, #0
    strb r0, [r4, #0xb8]
@L_0207c9ec:
    add r6, r6, #1
    cmp r6, #0x84
    blt @L_0207c93c
    ldr r0, [sp]
    mov r11, #1
    ldrh r1, [r0, #0x2e]
    ldr r0, =0xfff
    mov r6, #0
    and r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
@L_0207ca18:
    mov r0, r6
    bl func_ov015_02130ae8
    movs r7, r0
    beq @L_0207cb40
    ldrh r0, [r7, #0xf0]
    tst r0, #1
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_0207cb40
    mov r0, r7
    bl func_02080b90
    cmp r9, r0
    bne @L_0207cb40
    ldrh r0, [r7, #0xf0]
    tst r0, #2
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_0207caac
    ldrb r0, [r7, #0xb8]
    cmp r0, #0
    beq @L_0207ca7c
    cmp r0, #0x10
    bls @L_0207caac
@L_0207ca7c:
    mov r2, #0
    add r1, sp, #4
@L_0207ca84:
    ldrb r0, [r1, r2]
    cmp r0, #0
    addeq r0, r2, #1
    streqb r0, [r7, #0xb8]
    moveq r0, #1
    streqb r0, [r1, r2]
    beq @L_0207caac
    add r2, r2, #1
    cmp r2, #0x10
    blt @L_0207ca84
@L_0207caac:
    ldrh r0, [r7, #0xf0]
    tst r0, #0x80
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    add r0, r10, #0x22c
    movne r5, r7
    bl _ZN10MatchRules13func_0206f014Ev
    cmp r0, #0
    beq @L_0207caf8
    cmp r4, #0
    beq @L_0207cb40
    ldrh r1, [r7, #0x42]
    ldr r0, =0xfff
    and r0, r1, r0
    mov r0, r0, lsl #0x10
    cmp r4, r0, lsr #16
    bne @L_0207cb40
    b @L_0207cb30
@L_0207caf8:
    cmp r4, #0
    beq @L_0207cb40
    ldrh r1, [r7, #0x42]
    ldr r0, =0xfff
    and r0, r1, r0
    mov r0, r0, lsl #0x10
    cmp r4, r0, lsr #16
    bne @L_0207cb40
    ldrh r0, [r7, #0xf0]
    tst r0, #2
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    beq @L_0207cb40
@L_0207cb30:
    mov r0, r10
    mov r1, r7
    bl _ZN11MatchEngine13func_0207c720EP11MatchPlayer
    mov r8, #1
@L_0207cb40:
    add r6, r6, #1
    cmp r6, #0x84
    blt @L_0207ca18
    cmp r8, #0
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r5, #0
    beq @L_0207cb74
    mov r0, r10
    mov r1, r5
    bl _ZN11MatchEngine13func_0207c720EP11MatchPlayer
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0207cb74:
    mov r4, #0
@L_0207cb78:
    mov r0, r4
    bl func_ov015_02130ae8
    movs r5, r0
    beq @L_0207cbc0
    bl func_02080b90
    cmp r9, r0
    bne @L_0207cbc0
    ldrh r0, [r5, #0xf0]
    tst r0, #2
    movne r0, r11
    moveq r0, #0
    cmp r0, #0
    beq @L_0207cbc0
    mov r0, r10
    mov r1, r5
    bl _ZN11MatchEngine13func_0207c720EP11MatchPlayer
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0207cbc0:
    add r4, r4, #1
    cmp r4, #0x84
    blt @L_0207cb78
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (puts the team's players in their places: with func_0206deec those that func_02078aac gives
// with flag 0x80 and a func_020812fc, then (for the team func_ov015_021319bc does not give) up to
// 4 from func_02078d84 in func_0207f634's order; else the members of unk_34c found by
// func_0208051c (func_02080564 with gGameState flag 0x1B) and then the others; then
// func_ov087_0218099c for the first i from 2 that func_ov015_02130ce0 gives, unless 1 does)
// (nonmatching, 265 words: the ROM keeps the both flag, side and a dead counter on the stack
// (frame 0x4c), as with the global optimizer off)
#ifdef NONMATCHING
#pragma push
#pragma opt_rotateloops off
void MatchEngine::func_0207cbd8(int team)
{
    u16 ids[16] = {0};
    BOOL both;
    int side;
    int n;
    int count;
    int extra;
    u8 *members;
    int i;
    MatchPlayer *player;
    int pos;
    int c;
    int a;
    u16 id;
    int b;

    if (rules.func_0206f014()) {
        return;
    }
    func_0207c3d8(team);
    if (!func_0206deec()) {
        both = FALSE;
        if (gGameState.unk_000[0x1A] == 0 && func_0206df08()) {
            both = TRUE;
        }
        if (both) {
            side = 2;
        } else {
            side = team;
        }
        count = 0;
        n = func_02078aac(side, ids, 16, 0, func_0206df08() ? 0x86 : 0x84);
        extra = 0;
        if (n == 0) {
            return;
        }
        members = unk_34c[side];
        for (i = 0; i < n; i++) {
            ids[i] = func_0206f9e0(ids[i]);
            player = func_ov015_02130b14(ids[i], 0);
            if (gGameState.unk_000[0x1B] == 0) {
                pos = func_0208051c(members, ids[i]);
            } else {
                pos = func_02080564(members, ids[i]);
            }
            if (pos == 0) {
                continue;
            }
            if (unk_1189c[2] == 0 && func_020847ec(pos)) {
                continue;
            }
            if (func_0206df08()) {
                c = pos;
            } else {
                c = func_02081304(player);
            }
            if (func_0206df08()) {
                pos = func_020812f4(player);
            }
            func_0207c65c(ids[i], pos, func_020812fc(player), c);
            count++;
        }
        if (unk_1189c[2] != 0) {
            return;
        }
        members = unk_34c[side];
        for (i = 0; i < n; i++) {
            player = func_ov015_02130b14(ids[i], 0);
            if (func_0208130c(player, 0)) {
                continue;
            }
            if (gGameState.unk_000[0x1B] == 0) {
                pos = func_0208051c(members, ids[i]);
            } else {
                pos = func_02080564(members, ids[i]);
            }
            if (pos == 0 || func_020847ec(pos)) {
                pos = func_0206e018(team, TRUE, 0);
                if (pos == 0) {
                    continue;
                }
            }
            if (func_0206df08()) {
                c = pos;
            } else {
                c = func_02081304(player);
            }
            if (!func_0206df08()) {
                a = pos;
            } else {
                a = func_020812f4(player);
            }
            func_0207c65c(ids[i], a, func_020812fc(player), c);
            if (func_020847ec(pos)) {
                extra++;
            } else {
                count++;
            }
        }
    } else {
        count = 0;
        func_02078aac(team, ids, 16, 0, 0x80);
        for (i = 0; i < 16; i++) {
            player = func_ov015_02130b14(ids[i], 0);
            if (player == NULL || func_020812fc(player) == 0) {
                continue;
            }
            id = player->unk_42;
            a = func_020812f4(player);
            b = func_020812fc(player);
            func_0207c65c(id, a, b, func_02081304(player));
            count++;
        }
        if (count == 4) {
            return;
        }
        if (team != func_ov015_021319bc()) {
            n = func_02078d84(team, ids, 16, 0);
            func_0207f634(ids, n, 0x80, 1);
            for (i = 0; i < n; i++) {
                player = func_ov015_02130b14(ids[i], 0);
                if (player == NULL || MatchPlayer_HasFlag(player, 8)) {
                    continue;
                }
                a = func_020812f4(player);
                b = func_0206e018(team, FALSE, 2);
                func_0207c478(player, a, b, func_02081304(player));
                count++;
                if (count >= 4) {
                    break;
                }
            }
        }
    }
    if (func_ov015_02130ce0(team, 1, 0, 0)) {
        return;
    }
    for (i = 2; i < 16; i++) {
        if (func_ov015_02130ce0(team, i, 0, 0)) {
            func_ov087_0218099c(&data_020e88a0, team, 1, i);
            return;
        }
    }
}
#pragma pop
#else
asm void MatchEngine::func_0207cbd8(int team)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4c
    mov r9, r1
    add r4, sp, #0x2c
    add r2, sp, #0x2c
    mov r10, r0
    mov r1, #4
@L_0207cbf4:
    mov r0, #0
    strh r0, [r2]
    strh r0, [r2, #2]
    strh r0, [r2, #4]
    strh r0, [r2, #6]
    add r2, r2, #8
    subs r1, r1, #1
    bne @L_0207cbf4
    add r0, r10, #0x22c
    bl _ZN10MatchRules13func_0206f014Ev
    cmp r0, #0
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine13func_0207c3d8Ei
    mov r0, r10
    bl _ZN11MatchEngine13func_0206deecEv
    cmp r0, #0
    bne @L_0207cf14
    ldr r0, =gGameState
    mov r5, #0
    ldrb r0, [r0, #0x1a]
    cmp r0, #0
    bne @L_0207cc68
    mov r0, r10
    bl _ZN11MatchEngine13func_0206df08Ev
    cmp r0, #0
    movne r5, #1
@L_0207cc68:
    cmp r5, #0
    movne r0, #2
    strne r0, [sp, #0x14]
    streq r9, [sp, #0x14]
    mov r0, r10
    bl _ZN11MatchEngine13func_0206df08Ev
    mov r6, #0
    cmp r0, #0
    mov r5, #0x84
    ldr r1, [sp, #0x14]
    movne r5, #0x86
    str r6, [sp]
    mov r0, r10
    mov r2, r4
    mov r3, #0x10
    str r5, [sp, #4]
    bl _ZN11MatchEngine13func_02078aacEiPtihi
    movs r11, r0
    str r6, [sp, #0x18]
    addeq sp, sp, #0x4c
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [sp, #0x14]
    add r1, r10, #0x34c
    add r0, r1, r0, lsl #5
    str r0, [sp, #0x1c]
    add r0, r10, #0x11000
    mov r5, r6
    str r0, [sp, #0x28]
    b @L_0207cdc4
@L_0207ccdc:
    mov r0, r5, lsl #1
    ldrh r1, [r4, r0]
    mov r0, r10
    bl _ZN11MatchEngine13func_0206f9e0Em
    mov r1, r5, lsl #1
    strh r0, [r4, r1]
    ldrh r0, [r4, r1]
    mov r1, #0
    bl func_ov015_02130b14
    mov r7, r0
    ldr r0, =gGameState
    ldrb r0, [r0, #0x1b]
    cmp r0, #0
    mov r0, r5, lsl #1
    ldrh r1, [r4, r0]
    bne @L_0207cd28
    ldr r0, [sp, #0x1c]
    bl func_0208051c
    b @L_0207cd30
@L_0207cd28:
    ldr r0, [sp, #0x1c]
    bl func_02080564
@L_0207cd30:
    movs r8, r0
    beq @L_0207cdc0
    ldr r0, [sp, #0x28]
    ldrb r0, [r0, #0x89e]
    cmp r0, #0
    bne @L_0207cd58
    mov r0, r8
    bl func_020847ec
    cmp r0, #0
    bne @L_0207cdc0
@L_0207cd58:
    mov r0, r10
    bl _ZN11MatchEngine13func_0206df08Ev
    cmp r0, #0
    strne r8, [sp, #0x10]
    bne @L_0207cd78
    mov r0, r7
    bl func_02081304
    str r0, [sp, #0x10]
@L_0207cd78:
    mov r0, r10
    bl _ZN11MatchEngine13func_0206df08Ev
    cmp r0, #0
    beq @L_0207cd94
    mov r0, r7
    bl func_020812f4
    mov r8, r0
@L_0207cd94:
    mov r0, r7
    bl func_020812fc
    ldr r1, [sp, #0x10]
    mov r3, r0
    str r1, [sp]
    mov r1, r5, lsl #1
    ldrh r1, [r4, r1]
    mov r2, r8
    mov r0, r10
    bl _ZN11MatchEngine13func_0207c65cEmiii
    add r6, r6, #1
@L_0207cdc0:
    add r5, r5, #1
@L_0207cdc4:
    cmp r5, r11
    blt @L_0207ccdc
    add r0, r10, #0x11000
    ldrb r0, [r0, #0x89e]
    add r4, sp, #0x2c
    cmp r0, #0
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [sp, #0x14]
    add r1, r10, #0x34c
    add r0, r1, r0, lsl #5
    mov r5, #0
    str r0, [sp, #0x20]
    b @L_0207cf08
@L_0207cdfc:
    mov r0, r5, lsl #1
    ldrh r0, [r4, r0]
    mov r1, #0
    bl func_ov015_02130b14
    mov r1, #0
    mov r7, r0
    bl func_0208130c
    cmp r0, #0
    bne @L_0207cf04
    ldr r0, =gGameState
    ldrb r0, [r0, #0x1b]
    cmp r0, #0
    mov r0, r5, lsl #1
    ldrh r1, [r4, r0]
    bne @L_0207ce44
    ldr r0, [sp, #0x20]
    bl func_0208051c
    b @L_0207ce4c
@L_0207ce44:
    ldr r0, [sp, #0x20]
    bl func_02080564
@L_0207ce4c:
    movs r8, r0
    beq @L_0207ce64
    mov r0, r8
    bl func_020847ec
    cmp r0, #0
    beq @L_0207ce80
@L_0207ce64:
    mov r0, r10
    mov r1, r9
    mov r2, #1
    mov r3, #0
    bl _ZN11MatchEngine13func_0206e018Eiii
    movs r8, r0
    beq @L_0207cf04
@L_0207ce80:
    mov r0, r10
    bl _ZN11MatchEngine13func_0206df08Ev
    cmp r0, #0
    strne r8, [sp, #0xc]
    bne @L_0207cea0
    mov r0, r7
    bl func_02081304
    str r0, [sp, #0xc]
@L_0207cea0:
    mov r0, r10
    bl _ZN11MatchEngine13func_0206df08Ev
    cmp r0, #0
    streq r8, [sp, #8]
    beq @L_0207cec0
    mov r0, r7
    bl func_020812f4
    str r0, [sp, #8]
@L_0207cec0:
    mov r0, r7
    bl func_020812fc
    ldr r1, [sp, #0xc]
    ldr r2, [sp, #8]
    str r1, [sp]
    mov r1, r5, lsl #1
    mov r3, r0
    ldrh r1, [r4, r1]
    mov r0, r10
    bl _ZN11MatchEngine13func_0207c65cEmiii
    mov r0, r8
    bl func_020847ec
    cmp r0, #0
    ldrne r0, [sp, #0x18]
    addeq r6, r6, #1
    addne r0, r0, #1
    strne r0, [sp, #0x18]
@L_0207cf04:
    add r5, r5, #1
@L_0207cf08:
    cmp r5, r11
    blt @L_0207cdfc
    b @L_0207d098
@L_0207cf14:
    mov r6, #0
    mov r0, r10
    mov r1, r9
    mov r2, r4
    str r6, [sp]
    mov r5, #0x80
    mov r3, #0x10
    str r5, [sp, #4]
    bl _ZN11MatchEngine13func_02078aacEiPtihi
    mov r5, r6
    b @L_0207cfa8
@L_0207cf40:
    mov r0, r5, lsl #1
    ldrh r0, [r4, r0]
    mov r1, #0
    bl func_ov015_02130b14
    movs r7, r0
    beq @L_0207cfa4
    bl func_020812fc
    cmp r0, #0
    beq @L_0207cfa4
    mov r0, r7
    ldrh r8, [r7, #0x42]
    bl func_020812f4
    mov r11, r0
    mov r0, r7
    bl func_020812fc
    str r0, [sp, #0x24]
    mov r0, r7
    bl func_02081304
    str r0, [sp]
    ldr r3, [sp, #0x24]
    mov r1, r8
    mov r2, r11
    mov r0, r10
    bl _ZN11MatchEngine13func_0207c65cEmiii
    add r6, r6, #1
@L_0207cfa4:
    add r5, r5, #1
@L_0207cfa8:
    cmp r5, #0x10
    blt @L_0207cf40
    cmp r6, #4
    addeq sp, sp, #0x4c
    ldmeqia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    bl func_ov015_021319bc
    cmp r9, r0
    beq @L_0207d098
    mov r5, #0
    mov r0, r10
    mov r1, r9
    add r2, sp, #0x2c
    mov r3, #0x10
    str r5, [sp]
    bl _ZN11MatchEngine13func_02078d84EiPtih
    mov r11, r0
    mov r3, #1
    str r3, [sp]
    mov r0, r10
    add r1, sp, #0x2c
    mov r2, r11
    mov r3, #0x80
    bl _ZN11MatchEngine13func_0207f634EPtiih
    b @L_0207d090
@L_0207d008:
    mov r1, r5, lsl #1
    add r0, sp, #0x2c
    ldrh r0, [r0, r1]
    mov r1, #0
    bl func_ov015_02130b14
    movs r7, r0
    beq @L_0207d08c
    ldrh r0, [r7, #0xf0]
    tst r0, #8
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_0207d08c
    mov r0, r7
    bl func_020812f4
    mov r4, r0
    mov r0, r10
    mov r1, r9
    mov r2, #0
    mov r3, #2
    bl _ZN11MatchEngine13func_0206e018Eiii
    mov r8, r0
    mov r0, r7
    bl func_02081304
    str r0, [sp]
    mov r1, r7
    mov r2, r4
    mov r3, r8
    mov r0, r10
    bl _ZN11MatchEngine13func_0207c478EP11MatchPlayeriii
    add r6, r6, #1
    cmp r6, #4
    bge @L_0207d098
@L_0207d08c:
    add r5, r5, #1
@L_0207d090:
    cmp r5, r11
    blt @L_0207d008
@L_0207d098:
    mov r2, #0
    mov r0, r9
    mov r3, r2
    mov r1, #1
    mov r4, r2
    bl func_ov015_02130ce0
    cmp r0, #0
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r5, #2
    b @L_0207d100
@L_0207d0c4:
    mov r0, r9
    mov r1, r5
    mov r2, r4
    mov r3, r4
    bl func_ov015_02130ce0
    cmp r0, #0
    beq @L_0207d0fc
    ldr r0, =data_020e88a0
    mov r1, r9
    mov r3, r5
    mov r2, #1
    bl func_ov087_0218099c
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
@L_0207d0fc:
    add r5, r5, #1
@L_0207d100:
    cmp r5, #0x10
    blt @L_0207d0c4
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

// (the team's player at GetTeamInfo + 0x2E goes through func_0207c720 and func_0207c7f4, then
// func_0207e334(1, 0, 3) for every player of the team)
// (nonmatching: 4 words short: the ROM tests gGameState.unk_000[0x1B] and goes to the same code either way (ldrb, cmp, bne, b), what the source had in the branches is gone; the attempt has no test, the rest is the same)
#ifdef NONMATCHING
#pragma push
#pragma optimization_level 2
void MatchEngine::func_0207d118(int team)
{
    u8 *info;
    int id;
    MatchPlayer *player;
    int i;

    if (!func_ov015_0213178c()) {
        return;
    }
    info = GetTeamInfo(team);
    id = (u16)(*(u16 *)(info + 0x2E) & 0xFFF);
    if (team != 0) {
        id |= 0x8000;
    }
    player = func_ov015_02130b14(id, 0);
    if (player == NULL) {
        return;
    }
    func_0207c720(player);
    func_0207c7f4(player);
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player == NULL || !MatchPlayer_HasFlag(player, 1) || team != func_02080b90(player)) {
            continue;
        }
        func_0207e334(player, 1, 0, 3);
    }
}
#pragma pop
#else
asm void MatchEngine::func_0207d118(int team)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r10, r0
    mov r9, r1
    bl func_ov015_0213178c
    cmp r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    mov r1, r9
    bl _ZN11MatchEngine11GetTeamInfoEi
    ldr r1, =gGameState
    ldrb r1, [r1, #0x1b]
    cmp r1, #0
    ldrh r1, [r0, #0x2e]
    ldr r0, =0xfff
    bne @L_0207d158
    b @L_0207d158
@L_0207d158:
    and r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r8, #0
    mov r0, r0, lsr #0x10
    cmp r9, #0
    orrne r0, r0, #0x8000
    mov r1, r8
    bl func_ov015_02130b14
    movs r4, r0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_0207c720EP11MatchPlayer
    mov r0, r10
    mov r1, r4
    bl _ZN11MatchEngine13func_0207c7f4EP11MatchPlayer
    mov r6, #1
    mov r5, r8
    mov r4, #3
    mov r11, r6
    b @L_0207d200
@L_0207d1ac:
    mov r0, r8
    bl func_ov015_02130ae8
    movs r7, r0
    beq @L_0207d1fc
    ldrh r0, [r7, #0xf0]
    tst r0, #1
    movne r0, r6
    moveq r0, r5
    cmp r0, #0
    beq @L_0207d1fc
    mov r0, r7
    bl func_02080b90
    cmp r9, r0
    bne @L_0207d1fc
    mov r0, r10
    mov r1, r7
    mov r2, r11
    mov r3, #0
    str r4, [sp]
    bl _ZN11MatchEngine13func_0207e334EP11MatchPlayeriPii
@L_0207d1fc:
    add r8, r8, #1
@L_0207d200:
    cmp r8, #0x84
    blt @L_0207d1ac
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

BOOL MatchEngine::func_0207d214(int team, int i)
{
    if (i <= 0 || i > 4) {
        return FALSE;
    }
    return func_0208076c(unk_3ac[team], i - 1);
}

BOOL MatchEngine::func_0207d244(int team, int i)
{
    if (i <= 0 || i > 16) {
        return FALSE;
    }
    return func_02080328(unk_34c[team], i - 1);
}

u16 MatchEngine::func_0207d274(int team, int value)
{
    MatchPlayer *player;
    int i;

    if (value <= 0 || value > 16) {
        return 0;
    }
    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && team == func_02080b90(player) && value == func_0208130c(player, 0)) {
            return player->unk_42;
        }
    }
    return 0;
}

int MatchEngine::func_0207d308(u8 *data)
{
    s32 base;

    if (data[0xAA] >= 99) {
        return 0;
    }
    base = *(s32 *)(data + 0x60);
    return func_0207d378(data, data[0xAA] + 1) - base;
}

void MatchEngine::func_0207d330(u8 *data, int add, int value, u8 quiet)
{
    s32 total;

    if (quiet == 0) {
        func_02082150(this, *(u16 *)(data + 0x42), add);
    }
    total = add;
    total += *(s32 *)(data + 0x60);
    *(s32 *)(data + 0x60) = total;
    func_0207dc10(data, value);
}

int MatchEngine::func_0207d378(u8 *data, int level)
{
    return func_0208164c(func_01ffee1c(this, data[0x40]), level);
}

u8 MatchEngine::func_0207d394(u8 *range, int level)
{
    int pct;
    int v;

    if (range == NULL) {
        return 0;
    }
    pct = func_02081678(unk_bd0[range[2]], level);
    v = range[0] + (range[1] - range[0]) * pct / 100;
    if (v < 0) {
        v = 0;
    }
    if (v > 255) {
        v = 255;
    }
    return v;
}

u16 MatchEngine::func_0207d3f8(u16 *range, int level)
{
    int pct;
    int v;

    if (range == NULL) {
        return 0;
    }
    pct = func_02081678(unk_bd0[((u8 *)range)[4]], level);
    v = range[0] + (range[1] - range[0]) * pct / 100;
    if (v < 0) {
        v = 0;
    }
    if (v > 999) {
        v = 999;
    }
    return v;
}

u8 *MatchEngine::func_0207d468(u8 *data, int kind)
{
    switch (kind) {
    case 20:
        return data;
    case 22:
        return data + 8;
    }
    return NULL;
}

u8 *MatchEngine::func_0207d494(u8 *data, int kind)
{
    switch (kind) {
    case 30:
        return data + 0x10;
    case 31:
        return data + 0x14;
    case 32:
        return data + 0x18;
    case 33:
        return data + 0x1C;
    case 34:
        return data + 0x20;
    case 35:
        return data + 0x24;
    case 36:
        return data + 0x28;
    }
    return NULL;
}

s16 MatchEngine::func_0207d500(MatchPlayer *player, int kind)
{
    switch (kind) {
    case 20:
    case 21:
        return player->unk_78;
    case 22:
    case 23:
        return player->unk_7a;
    }
    return 0;
}

void MatchEngine::func_0207d538(MatchPlayer *player, int kind, s16 value)
{
    switch (kind) {
    case 20:
    case 21:
        player->unk_78 = value;
        break;
    case 22:
    case 23:
        player->unk_7a = value;
        break;
    }
}

int MatchEngine::func_0207d568(MatchPlayer *player, int kind)
{
    switch (kind) {
    case 20: case 21:
        return player->unk_78;
    case 22: case 23:
        return player->unk_7a;
    case 30:
        return player->unk_af[0];
    case 31:
        return player->unk_af[1];
    case 32:
        return player->unk_af[2];
    case 33:
        return player->unk_af[3];
    case 34:
        return player->unk_af[4];
    case 35:
        return player->unk_af[5];
    case 36:
        return player->unk_af[6];
    }
    return 0;
}

void MatchEngine::func_0207d60c(MatchPlayer *player, int kind, int value)
{
    switch (kind) {
    case 20: case 21:
        player->unk_78 = value;
        break;
    case 22: case 23:
        player->unk_7a = value;
        break;
    case 30:
        player->unk_af[0] = value;
        break;
    case 31:
        player->unk_af[1] = value;
        break;
    case 32:
        player->unk_af[2] = value;
        break;
    case 33:
        player->unk_af[3] = value;
        break;
    case 34:
        player->unk_af[4] = value;
        break;
    case 35:
        player->unk_af[5] = value;
        break;
    case 36:
        player->unk_af[6] = value;
        break;
    }
}

void MatchEngine::func_0207d6a8()
{
}

void MatchEngine::func_0207d6ac()
{
}

void MatchEngine::func_0207d6b0(u8 *data)
{
    *(s32 *)(data + 0xF8) = 0;
}

int MatchEngine::func_0207d6bc(int value)
{
    switch (value) {
    case 30:
        return 0x21;
    case 33:
        return 0x1E;
    case 34:
        return 0x24;
    case 36:
        return 0x22;
    case 31:
        return 0x20;
    case 32:
        return 0x23;
    case 35:
        return 0x1F;
    }
    return 0;
}

// adds delta to the player's value kind (func_0207d500; down to -999, up by at most
// func_0207dac0): what was added
int MatchEngine::func_0207d728(MatchPlayer *player, int kind, int delta)
{
    s8 data[0x50];
    s16 value = func_0207d500(player, kind);
    int max;

    if (delta == 0) {
        return 0;
    }
    if (delta < 0) {
        if (value + delta < -999) {
            delta = -999 - value;
        }
        func_0207d538(player, kind, value + delta);
        func_0207e334(player, 1, 0, 2);
        return delta;
    }
    max = func_0207dac0(player, kind);
    if (delta > max) {
        delta = max;
    }
    if (!func_0207a854(player->unk_42, data)) {
        return 0;
    }
    func_0207d538(player, kind, value + delta);
    func_0207e334(player, 1, 0, 2);
    return delta;
}

// (adds delta to stat kind of player (func_0207d568, -127 at least), what the other stat of the
// pair (func_0207d6bc) leaves room for and func_0207dac0 allows, the excess taken from the other
// stat; only with apply does it change them (and func_0207e334 refreshes); the delta used)
int MatchEngine::func_0207d830(MatchPlayer *player, int kind, int delta, u8 apply)
{
    s8 data[0x50];
    u8 *stats = (u8 *)&player->unk_d0;
    int total;

    if (kind == 0x14 || kind == 0x16) {
        return func_0207d728(player, kind, delta);
    }
    s8 cur = func_0207d568(player, kind);
    s8 other = func_0207d568(player, func_0207d6bc(kind));
    if (delta == 0) {
        return 0;
    }
    if (delta < 0) {
        if (delta + cur < -127) {
            delta = -127 - cur;
        }
        func_0207d60c(player, kind, (s8)(delta + cur));
        func_0207e334(player, 1, 0, 2);
        return delta;
    }
    int max = func_0207dac0(player, kind);
    if (delta > max) {
        delta = max;
    }
    if (!func_0207a854(player->unk_42, data)) {
        return 0;
    }
    total = *(u16 *)(data + 0x3C);
    if (total == 0) {
        total = 0x7FFF;
    }
    for (int i = 0; i < 7; i++) {
        total -= stats[0xF + i];
    }
    int level = player->unk_aa;
    u8 *range = func_0207d494((u8 *)data, func_0207d6bc(kind));
    int room = func_0207d394(range, level) + other;
    if (room - (delta - total) < 1) {
        delta = room - 1;
    }
    if (apply) {
        func_0207d60c(player, kind, (s8)(delta + cur));
        int over = delta - total;
        if (over > 0) {
            func_0207d60c(player, func_0207d6bc(kind), (s8)(other - over));
        }
        func_0207e334(player, 1, 0, 2);
    }
    return delta;
}

int MatchEngine::func_0207da34(MatchPlayer *player, int kind)
{
    s8 data[0x50];
    int n = func_0207d568(player, kind);
    int left;
    int have;
    int room;

    if (n >= 50) {
        return 0;
    }
    left = 50 - n;
    if (!func_0207a854(player->unk_42, data)) {
        return 0;
    }
    have = *(u16 *)(func_0207d468((u8 *)data, kind) + 2);
    have += n;
    room = 999 - have;
    if (room < left) {
        left = room;
    }
    return left;
}

// how much the player's value kind can still grow (at most 50 at a time)
int MatchEngine::func_0207dac0(MatchPlayer *player, int kind)
{
    s8 data[0x50];
    u8 *stats = (u8 *)&player->unk_d0;
    int n;
    int other;
    u8 *range;
    int left;
    int diff;
    int i;
    int total;

    if (player == NULL) {
        return 0;
    }
    if (kind == 0x14 || kind == 0x16) {
        return func_0207da34(player, kind);
    }
    n = func_0207d568(player, kind);
    other = func_0207d568(player, func_0207d6bc(kind));
    range = func_0207d494((u8 *)data, func_0207d6bc(kind));
    if (n >= 50) {
        return 0;
    }
    left = 50 - n;
    if (!func_0207a854(player->unk_42, data)) {
        return 0;
    }
    diff = range[1] - func_0207d394(range, player->unk_aa);
    total = *(u16 *)(data + 0x3C);
    if (total == 0) {
        total = 0x7FFF;
    }
    for (i = 0; i < 7; i++) {
        total -= stats[0xF + i];
    }
    diff = -127 - (other - diff);
    if (diff < 0) {
        diff = -diff;
    }
    total += diff;
    if (left > total) {
        left = total;
    }
    return left;
}

int MatchEngine::func_0207dbf4(u8 *data, int *moves)
{
    return func_0207e334((MatchPlayer *)data, 1, moves, 0);
}

// (levels data up while its experience (at 0x60) reaches the next level's, to 99 at most: the
// moves each new level teaches go to the free slots of a (4 ints, may be 0), the stat gains
// of func_0207a854 to unk_c1 (100 at most); whether the level changed)
// (nonmatching: the stat gains scheduled with other registers, an inner compare's operands swapped)
#ifdef NONMATCHING
BOOL MatchEngine::func_0207dc10(u8 *data, int a)
{
    int *learned = (int *)a;
    int level = data[0xAA];
    int moves[4] = {0, 0, 0, 0};
    s8 stats[0x50];
    int start = level;
    BOOL loaded = FALSE;

    if (learned != NULL) {
        MI_CpuFill8(learned, 0, 0x10);
    }
    u32 exp = *(u32 *)(data + 0x60);
    if (exp < func_0207d378(data, 1)) {
        *(u32 *)(data + 0x60) = func_0207d378(data, 1);
    }
    for (; level < 99; level++) {
        exp = *(u32 *)(data + 0x60);
        if (exp < func_0207d378(data, level + 1)) {
            break;
        }
        if (unk_bdc == NULL) {
            func_0207a78c();
            loaded = TRUE;
        }
        data[0xAA] = level + 1;
        func_0207dbf4(data, moves);
        if (learned != NULL) {
            int i, j, move;
            for (i = 0; i < 4; i++) {
                move = moves[i];
                if (move != 0) {
                    for (j = 0; j < 4; j++) {
                        if (learned[j] <= 0 && learned[j] != move) {
                            learned[j] = move;
                            break;
                        }
                    }
                }
            }
        }
        if (data != NULL && func_0207a854(*(u16 *)(data + 0x42), stats)) {
            s8 a = ((s8 *)data)[0xC1] + stats[0x3F];
            s8 b = ((s8 *)data)[0xC2] + stats[0x41];
            s8 c = ((s8 *)data)[0xC3] + stats[0x43];
            if (a >= 100) {
                a = 100;
            }
            if (b >= 100) {
                b = 100;
            }
            if (c >= 100) {
                c = 100;
            }
            data[0xC1] = a;
            data[0xC2] = b;
            data[0xC3] = c;
        }
    }
    if (loaded) {
        func_0207a820();
    }
    if (start == data[0xAA]) {
        return FALSE;
    }
    if (func_02080b90((MatchPlayer *)data) == func_ov015_021319bc() && *(u16 *)(data + 0x42) == 1) {
        func_0206e3d4();
        unk_118db = 1;
    }
    return TRUE;
}
#else
asm BOOL MatchEngine::func_0207dc10(u8 *data, int a)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x60
    mov r9, r1
    ldrb r4, [r9, #0xaa]
    add r1, sp, #0
    mov r6, #0
    movs r8, r2
    mov r10, r0
    mov r5, r4
    str r6, [r1]
    str r6, [r1, #4]
    str r6, [r1, #8]
    str r6, [r1, #0xc]
    beq @L_0207dc58
    mov r0, r8
    mov r1, r6
    mov r2, #0x10
    bl MI_CpuFill8
@L_0207dc58:
    mov r11, #1
    ldr r7, [r9, #0x60]
    mov r0, r10
    mov r1, r9
    mov r2, r11
    bl _ZN11MatchEngine13func_0207d378EPhi
    cmp r7, r0
    bhs @L_0207dc8c
    mov r0, r10
    mov r1, r9
    mov r2, r11
    bl _ZN11MatchEngine13func_0207d378EPhi
    str r0, [r9, #0x60]
@L_0207dc8c:
    cmp r4, #0x63
    bge @L_0207ddc0
@L_0207dc94:
    ldr r7, [r9, #0x60]
    mov r0, r10
    mov r1, r9
    add r2, r4, #1
    bl _ZN11MatchEngine13func_0207d378EPhi
    cmp r7, r0
    blo @L_0207ddc0
    ldr r0, [r10, #0xbdc]
    cmp r0, #0
    bne @L_0207dcc8
    mov r0, r10
    bl _ZN11MatchEngine13func_0207a78cEv
    mov r6, #1
@L_0207dcc8:
    add r7, sp, #0
    add r3, r4, #1
    mov r0, r10
    mov r1, r9
    mov r2, r7
    strb r3, [r9, #0xaa]
    bl _ZN11MatchEngine13func_0207dbf4EPhPi
    cmp r8, #0
    beq @L_0207dd34
    mov r2, #0
    mov r1, r2
@L_0207dcf4:
    ldr r11, [r7, r2, lsl #2]
    cmp r11, #0
    beq @L_0207dd28
    mov r3, r1
@L_0207dd04:
    ldr r0, [r8, r3, lsl #2]
    cmp r0, #0
    bgt @L_0207dd1c
    cmp r0, r11
    strne r11, [r8, r3, lsl #2]
    bne @L_0207dd28
@L_0207dd1c:
    add r3, r3, #1
    cmp r3, #4
    blt @L_0207dd04
@L_0207dd28:
    add r2, r2, #1
    cmp r2, #4
    blt @L_0207dcf4
@L_0207dd34:
    cmp r9, #0
    beq @L_0207ddb4
    ldrh r1, [r9, #0x42]
    add r2, sp, #0x10
    mov r0, r10
    bl _ZN11MatchEngine13func_0207a854EtPa
    cmp r0, #0
    beq @L_0207ddb4
    ldrsb r3, [r9, #0xc1]
    ldrsb r0, [sp, #0x4f]
    ldrsb r1, [r9, #0xc2]
    ldrsb r2, [r9, #0xc3]
    add r0, r3, r0
    ldrsb r3, [sp, #0x51]
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    add r1, r1, r3
    ldrsb r3, [sp, #0x53]
    mov r1, r1, lsl #0x18
    mov r1, r1, asr #0x18
    add r2, r2, r3
    mov r2, r2, lsl #0x18
    cmp r0, #0x64
    movge r0, #0x64
    cmp r1, #0x64
    movge r1, #0x64
    mov r2, r2, asr #0x18
    cmp r2, #0x64
    movge r2, #0x64
    strb r0, [r9, #0xc1]
    strb r1, [r9, #0xc2]
    strb r2, [r9, #0xc3]
@L_0207ddb4:
    add r4, r4, #1
    cmp r4, #0x63
    blt @L_0207dc94
@L_0207ddc0:
    cmp r6, #0
    beq @L_0207ddd0
    mov r0, r10
    bl _ZN11MatchEngine13func_0207a820Ev
@L_0207ddd0:
    ldrb r0, [r9, #0xaa]
    cmp r5, r0
    addeq sp, sp, #0x60
    moveq r0, #0
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r9
    bl func_02080b90
    mov r4, r0
    bl func_ov015_021319bc
    cmp r4, r0
    ldreqh r0, [r9, #0x42]
    cmpeq r0, #1
    bne @L_0207de18
    mov r0, r10
    bl _ZN11MatchEngine13func_0206e3d4Ev
    add r0, r10, #0x11000
    mov r1, #1
    strb r1, [r0, #0x8db]
@L_0207de18:
    mov r0, #1
    add sp, sp, #0x60
    ldmia sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
#endif

void MatchEngine::func_0207de24(MatchPlayer *player, int growth, int cap, s8 *value, u8 *rest)
{
    u8 *stats = (u8 *)&player->unk_d0;
    int sum;
    int i;
    int n;
    int v;

    if (cap == 0 || growth <= 0) {
        return;
    }
    sum = 0;
    for (i = 0; i < 7; i++) {
        sum += stats[0xF + i];
    }
    n = sum - cap;
    if (n <= 0) {
        return;
    }
    if (n > growth) {
        n = growth;
    }
    v = *value - n;
    if (v > 127) {
        n -= MatchAbs(v - 127);
        v = 127;
    }
    if (v < -127) {
        n -= MatchAbs(v + 127);
        v = -127;
    }
    *value = v;
    *rest = *rest - n;
}

// the player's base values at its level (FP and TP maximum, the 7 stats: at the level from rec,
// unitstat.dat's record, plus what was trained), then the growth past rec's cap taken back
// (func_0207de24) unless flag 0x40, and the values shown set from them
// (nonmatching: 68 words: the ROM loads each trained stat before its func_0207d394 call, into r10,
// but any variable for it changes all the registers here; cap and base swap r5 and r6)
#ifdef NONMATCHING
int MatchEngine::func_0207dec0(MatchPlayer *player, u8 *rec)
{
    int level = player->unk_aa;
    int cap = *(u16 *)(rec + 0x3C);
    s16 points;
    s8 trained;
    int growth[7];
    int i;
    u8 *base;

    if (cap == 0) {
        cap = 0x7FFF;
    }
    points = player->unk_78;
    player->unk_d4 = func_0207d3f8((u16 *)rec, level) + points;
    points = player->unk_7a;
    player->unk_d6 = func_0207d3f8((u16 *)(rec + 8), level) + points;
    base = player->unk_df;
    for (i = 0; i < 7; i++) {
        growth[i] = base[i];
    }
    base[0] = func_0207d394(rec + 0x10, level) + player->unk_af[0];
    base[1] = func_0207d394(rec + 0x14, level) + player->unk_af[1];
    base[3] = func_0207d394(rec + 0x18, level) + player->unk_af[2];
    base[2] = func_0207d394(rec + 0x1C, level) + player->unk_af[3];
    base[4] = func_0207d394(rec + 0x20, level) + player->unk_af[4];
    base[6] = func_0207d394(rec + 0x24, level) + player->unk_af[5];
    base[5] = func_0207d394(rec + 0x28, level) + player->unk_af[6];
    for (i = 0; i < 7; i++) {
        growth[i] = base[i] - growth[i];
    }
    if (!MatchPlayer_HasFlag(player, 0x40)) {
        trained = player->unk_af[0];
        func_0207de24(player, growth[0], cap, &trained, base);
        player->unk_af[0] = trained;
        trained = player->unk_af[1];
        func_0207de24(player, growth[1], cap, &trained, base + 1);
        player->unk_af[1] = trained;
        trained = player->unk_af[2];
        func_0207de24(player, growth[3], cap, &trained, base + 3);
        player->unk_af[2] = trained;
        trained = player->unk_af[3];
        func_0207de24(player, growth[2], cap, &trained, base + 2);
        player->unk_af[3] = trained;
        trained = player->unk_af[4];
        func_0207de24(player, growth[4], cap, &trained, base + 4);
        player->unk_af[4] = trained;
        trained = player->unk_af[5];
        func_0207de24(player, growth[6], cap, &trained, base + 6);
        player->unk_af[5] = trained;
        trained = player->unk_af[6];
        func_0207de24(player, growth[5], cap, &trained, base + 5);
        player->unk_af[6] = trained;
    }
    func_02081b44((u8 *)&player->unk_d0);
    return TRUE;
}
#else
asm int MatchEngine::func_0207dec0(MatchPlayer *player, u8 *rec)
{
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x28
    mov r8, r1
    mov r7, r2
    ldrb r4, [r8, #0xaa]
    ldrh r6, [r7, #0x3c]
    mov r9, r0
    ldrsh r5, [r8, #0x78]
    cmp r6, #0
    mov r0, r9
    mov r1, r7
    mov r2, r4
    ldreq r6, =0x7fff
    bl _ZN11MatchEngine13func_0207d3f8EPti
    add r3, r0, r5
    ldrsh r5, [r8, #0x7a]
    mov r0, r9
    mov r2, r4
    add r1, r7, #8
    strh r3, [r8, #0xd4]
    bl _ZN11MatchEngine13func_0207d3f8EPti
    add r0, r0, r5
    strh r0, [r8, #0xd6]
    add r5, r8, #0xdf
    mov r2, #0
    add r0, sp, #0xc
@L_0207df28:
    ldrb r1, [r5, r2]
    str r1, [r0, r2, lsl #2]
    add r2, r2, #1
    cmp r2, #7
    blt @L_0207df28
    ldrsb r10, [r8, #0xaf]
    mov r0, r9
    mov r2, r4
    add r1, r7, #0x10
    bl _ZN11MatchEngine13func_0207d394EPhi
    add r0, r0, r10
    strb r0, [r5]
    ldrsb r10, [r8, #0xb0]
    mov r0, r9
    mov r2, r4
    add r1, r7, #0x14
    bl _ZN11MatchEngine13func_0207d394EPhi
    add r0, r0, r10
    strb r0, [r5, #1]
    ldrsb r10, [r8, #0xb1]
    mov r0, r9
    add r1, r7, #0x18
    mov r2, r4
    bl _ZN11MatchEngine13func_0207d394EPhi
    add r0, r0, r10
    strb r0, [r5, #3]
    ldrsb r10, [r8, #0xb2]
    mov r0, r9
    add r1, r7, #0x1c
    mov r2, r4
    bl _ZN11MatchEngine13func_0207d394EPhi
    add r0, r0, r10
    strb r0, [r5, #2]
    ldrsb r10, [r8, #0xb3]
    mov r0, r9
    add r1, r7, #0x20
    mov r2, r4
    bl _ZN11MatchEngine13func_0207d394EPhi
    add r0, r0, r10
    strb r0, [r5, #4]
    ldrsb r10, [r8, #0xb4]
    mov r0, r9
    add r1, r7, #0x24
    mov r2, r4
    bl _ZN11MatchEngine13func_0207d394EPhi
    add r0, r0, r10
    strb r0, [r5, #6]
    mov r2, r4
    ldrsb r4, [r8, #0xb5]
    add r1, r7, #0x28
    mov r0, r9
    bl _ZN11MatchEngine13func_0207d394EPhi
    add r0, r0, r4
    strb r0, [r5, #5]
    mov r3, #0
    add r1, sp, #0xc
@L_0207e008:
    ldrb r2, [r5, r3]
    ldr r0, [r1, r3, lsl #2]
    sub r0, r2, r0
    str r0, [r1, r3, lsl #2]
    add r3, r3, #1
    cmp r3, #7
    blt @L_0207e008
    ldrh r0, [r8, #0xf0]
    tst r0, #0x40
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    bne @L_0207e184
    ldrsb r0, [r8, #0xaf]
    add r4, sp, #8
    ldr r2, [sp, #0xc]
    strb r0, [sp, #8]
    stmia sp, {r4, r5}
    mov r0, r9
    mov r1, r8
    mov r3, r6
    bl _ZN11MatchEngine13func_0207de24EP11MatchPlayeriiPaPh
    ldrsb r1, [sp, #8]
    ldrsb r0, [r8, #0xb0]
    add r7, r5, #1
    strb r1, [r8, #0xaf]
    strb r0, [sp, #8]
    ldr r2, [sp, #0x10]
    stmia sp, {r4, r7}
    mov r0, r9
    mov r1, r8
    mov r3, r6
    bl _ZN11MatchEngine13func_0207de24EP11MatchPlayeriiPaPh
    ldrsb r2, [sp, #8]
    ldrsb r1, [r8, #0xb1]
    add r0, r5, #3
    strb r2, [r8, #0xb0]
    strb r1, [sp, #8]
    str r4, [sp]
    str r0, [sp, #4]
    ldr r2, [sp, #0x18]
    mov r0, r9
    mov r1, r8
    mov r3, r6
    bl _ZN11MatchEngine13func_0207de24EP11MatchPlayeriiPaPh
    ldrsb r2, [sp, #8]
    ldrsb r1, [r8, #0xb2]
    add r0, r5, #2
    strb r2, [r8, #0xb1]
    strb r1, [sp, #8]
    str r4, [sp]
    str r0, [sp, #4]
    ldr r2, [sp, #0x14]
    mov r0, r9
    mov r1, r8
    mov r3, r6
    bl _ZN11MatchEngine13func_0207de24EP11MatchPlayeriiPaPh
    ldrsb r2, [sp, #8]
    ldrsb r1, [r8, #0xb3]
    add r0, r5, #4
    strb r2, [r8, #0xb2]
    strb r1, [sp, #8]
    str r4, [sp]
    str r0, [sp, #4]
    ldr r2, [sp, #0x1c]
    mov r0, r9
    mov r1, r8
    mov r3, r6
    bl _ZN11MatchEngine13func_0207de24EP11MatchPlayeriiPaPh
    ldrsb r2, [sp, #8]
    ldrsb r1, [r8, #0xb4]
    add r0, r5, #6
    strb r2, [r8, #0xb3]
    strb r1, [sp, #8]
    str r4, [sp]
    str r0, [sp, #4]
    ldr r2, [sp, #0x24]
    mov r0, r9
    mov r1, r8
    mov r3, r6
    bl _ZN11MatchEngine13func_0207de24EP11MatchPlayeriiPaPh
    mov r3, r6
    ldrsb r6, [sp, #8]
    add r2, r5, #5
    ldrsb r5, [r8, #0xb5]
    strb r6, [r8, #0xb4]
    mov r0, r9
    strb r5, [sp, #8]
    str r4, [sp]
    str r2, [sp, #4]
    ldr r2, [sp, #0x20]
    mov r1, r8
    bl _ZN11MatchEngine13func_0207de24EP11MatchPlayeriiPaPh
    ldrsb r0, [sp, #8]
    strb r0, [r8, #0xb5]
@L_0207e184:
    add r0, r8, #0xd0
    bl func_02081b44
    mov r0, #1
    add sp, sp, #0x28
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
#endif

// player's stats with its team's bonuses (unk_118e4), and those of its team's kind: 5% of
// stats 3 and 4 (kind 1), 5% of stat 2 and of every entry of func_020747a0 (2), 10% of the
// lowest base stat (3)
void MatchEngine::func_0207e19c(MatchPlayer *player)
{
    u8 *stats = (u8 *)player + 0xD0;
    if (player == NULL) {
        return;
    }
    if (!func_ov015_0213178c()) {
        return;
    }
    int team = func_02080b90(player);
    for (int i = 0; i < 7; i++) {
        func_02081b24(stats, i, unk_118e4[team * 7 + i]);
    }
    switch (GetTeamInfo(func_02080b90(player))[0x3C]) {
    case 1:
        func_02081b24(stats, 4, stats[0x13] * 5 / 100);
        func_02081b24(stats, 5, stats[0x14] * 5 / 100);
        break;
    case 2:
        func_02081b24(stats, 2, stats[0x11] * 5 / 100);
        for (int j = 0; j < 0x200; j++) {
            int v = func_020747a0(j);
            func_020747b4(j, v + v * 5 / 100);
        }
        break;
    case 3: {
        int lowest = stats[0xF];
        int k = 0;
        for (int n = 1; n < 7; n++) {
            if (stats[0xF + n] < lowest) {
                k = n;
                lowest = stats[0xF + n];
            }
        }
        func_02081b24(stats, k, (stats + k)[0xF] * 10 / 100);
        break;
    }
    }
}

// recomputes the player at its level: its record from unitstat.dat (unless mode 3), the base
// values (func_0207dec0, or just those shown with mode bit 0), the moves it learns at this level
// (unless mode bit 1; their ids in learnt), the bonuses of its items and, with bonus, of its
// team's captain item; FP and TP within the new maximums, then the action's unk_1a
BOOL MatchEngine::func_0207e334(MatchPlayer *player, BOOL bonus, int *learnt, int mode)
{
    u8 buffer[0x10];
    UnkUnitStat_0207e334 rec;
    MatchAction *action;
    int i;
    int n;
    u8 *item;

    action = func_02080288(player);
    for (i = 0; i < 4; i++) {
        if (learnt != NULL) {
            learnt[i] = 0;
        }
    }
    if (mode != 3 && !func_0207a854(player->unk_42, (s8 *)&rec)) {
        return FALSE;
    }
    if (!(mode & 1)) {
        func_0207dec0(player, (u8 *)&rec);
    } else {
        func_02081b44((u8 *)&player->unk_d0);
    }
    if (!(mode & 2)) {
        n = 0;
        for (i = 0; i < 4; i++) {
            if ((int)player->unk_aa >= (int)rec.moves[i].level) {
                if (func_02072fe8(player, rec.moves[i].move, TRUE) && learnt != NULL) {
                    learnt[n] = rec.moves[i].move;
                    n++;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        u32 id = func_0207f3cc(player, i);

        if (id != 0 && (item = func_020768fc(id)) != NULL && func_02078450(item) && !func_02077e78(item, buffer)) {
            func_02081b70((u8 *)&player->unk_d0, buffer);
        }
    }
    if (bonus) {
        u16 id = func_02076f04(func_02080b90(player));

        if (MatchPlayer_HasFlag(player, 0x80) && id != 0) {
            item = func_020768fc(id);
            if (func_02078450(item) && !func_02077e78(item, buffer)) {
                func_02081b70((u8 *)&player->unk_d0, buffer);
            }
        }
    }
    func_0207e19c(player);
    if (player->unk_94 > player->unk_d0) {
        func_02080b00(player, player->unk_d0);
    }
    if (player->unk_96 > player->unk_d2) {
        func_02080b1c(player, player->unk_d2);
    }
    if (action != NULL) {
        if (func_0208151c(player) > 0x400) {
            action->unk_1a = 1;
        } else {
            action->unk_1a = (0x400 - func_0208151c(player)) * 120 >> 10;
        }
        if (action->unk_1a <= 0) {
            action->unk_1a = 1;
        }
    }
    return TRUE;
}

void MatchEngine::func_0207e5a4(u8 *data, int level, int a)
{
    if (data == NULL) {
        return;
    }
    if (level <= 0) {
        level = 1;
    } else if (level > 99) {
        level = 99;
    }
    if (level == data[0xAA]) {
        return;
    }
    *(s32 *)(data + 0x60) = func_0207d378(data, level);
    func_0207dc10(data, a);
}

u8 MatchEngine::func_0207e5fc()
{
    return ((u8 *)&gGameState)[0x4D9];
}

void MatchEngine::func_0207e60c(int value)
{
    if (value < 0) {
        value = 0;
    }
    if (value > 255) {
        value = 255;
    }
    ((u8 *)&gGameState)[0x4D9] = value;
}

BOOL MatchEngine::func_0207e62c(int index)
{
    MatchPlayer *player = func_ov015_02130b14(index, 0);

    if (player == NULL) {
        return FALSE;
    }
    if (player->body != NULL) {
        player->body->unk_16 &= ~0x1000;
    }
    if (player->body != NULL) {
        data_020c4920.pos.x = player->body->pos.x;
        data_020c4920.pos.y = player->body->pos.y;
    } else {
        data_020c4920.pos.x = 0;
        data_020c4920.pos.y = 0;
    }
    data_020c4920.pos.z = 0;
    func_01ff8ca4(this, player->unk_f4, 0, 1, 0, 0);
    return TRUE;
}

void MatchEngine::func_0207e6dc(MatchPlayer *player, fx32 x, fx32 y)
{
    MatchBall *ball = &data_020c4920;
    fx32 oldX;
    fx32 oldY;

    if (player == NULL) {
        return;
    }
    oldX = player->body->pos.x;
    oldY = player->body->pos.y;
    player->body->pos.x = x;
    player->body->pos.y = y;
    if (ball->unk_48 != player->unk_f4) {
        return;
    }
    ball->pos.x += x - oldX;
    ball->pos.y += y - oldY;
}

void MatchEngine::func_0207e738(int index, int px, int py)
{
    fx32 *rect = (fx32 *)data_020c4ebc;
    MatchPlayer *player = func_ov015_02130b14(index, 0);
    fx32 x;
    fx32 y;

    if (player == NULL) {
        return;
    }
    x = ((fx32 *)data_020c4ebc)[0];   // (read through the table again: rect[1] is not reused for y)
    y = ((fx32 *)data_020c4ebc)[1];
    if (px >= 0) {
        x += px * (rect[2] - rect[0]) / 100;
    } else {
        x -= -px * (rect[2] - rect[0]) / 100;
    }
    if (py >= 0) {
        y += py * (rect[3] - rect[1]) / 100;
    } else {
        y -= -py * (rect[3] - rect[1]) / 100;
    }
    func_0207e6dc(player, x, y);
}

// (nonmatching: the field's width is loaded after its left edge (ldr r3, [r5] first), and the division's result goes through r4 to a shared return)
#ifdef NONMATCHING
int MatchEngine::func_0207e810(int index)
{
    int result = 0;
    fx32 *rect = (fx32 *)data_020c4ebc;
    MatchPlayer *player = func_ov015_02130b14(index, result);
    int w;
    int x;

    if (player == NULL) {
        return result;
    }
    w = (rect[2] - rect[0]) / FX32_ONE;
    x = (player->body->pos.x - rect[0]) / FX32_ONE;
    if (w <= 0) {
        return result;
    }
    return x * 100 / w;
}
#else
asm int MatchEngine::func_0207e810(int index)
{
    stmdb sp!, {r3, r4, r5, lr}
    mov r4, #0
    mov r0, r1
    ldr r5, =data_020c4ebc
    mov r1, r4
    bl func_ov015_02130b14
    cmp r0, #0
    moveq r0, r4
    ldmeqia sp!, {r3, r4, r5, pc}
    ldr r0, [r0, #0xe8]
    ldr r3, [r5, #8]
    ldr r2, [r5]
    ldr r1, [r0]
    sub r12, r3, r2
    mov r0, r12, asr #0xb
    sub r3, r1, r2
    add r0, r12, r0, lsr #20
    mov r1, r0, asr #0xc
    mov r2, r3, asr #0xb
    add r0, r3, r2, lsr #20
    cmp r1, #0
    mov r2, r0, asr #0xc
    movle r0, r4
    ldmleia sp!, {r3, r4, r5, pc}
    mov r0, #0x64
    mul r0, r2, r0
    bl _s32_div_f
    ldmia sp!, {r3, r4, r5, pc}
}
#endif

// (nonmatching: the field's width is loaded after its left edge (ldr r3, [r5] first), and the division's result goes through r4 to a shared return)
#ifdef NONMATCHING
int MatchEngine::func_0207e884(int index)
{
    int result = 0;
    fx32 *rect = (fx32 *)data_020c4ebc;
    MatchPlayer *player = func_ov015_02130b14(index, result);
    int h;
    int y;

    if (player == NULL) {
        return result;
    }
    h = (rect[3] - rect[1]) / FX32_ONE;
    y = (player->body->pos.y - rect[1]) / FX32_ONE;
    if (h <= 0) {
        return result;
    }
    return y * 100 / h;
}
#else
asm int MatchEngine::func_0207e884(int index)
{
    stmdb sp!, {r3, r4, r5, lr}
    mov r4, #0
    mov r0, r1
    ldr r5, =data_020c4ebc
    mov r1, r4
    bl func_ov015_02130b14
    cmp r0, #0
    moveq r0, r4
    ldmeqia sp!, {r3, r4, r5, pc}
    ldr r0, [r0, #0xe8]
    ldr r3, [r5, #0xc]
    ldr r2, [r5, #4]
    ldr r1, [r0, #4]
    sub r12, r3, r2
    mov r0, r12, asr #0xb
    sub r3, r1, r2
    add r0, r12, r0, lsr #20
    mov r1, r0, asr #0xc
    mov r2, r3, asr #0xb
    add r0, r3, r2, lsr #20
    cmp r1, #0
    mov r2, r0, asr #0xc
    movle r0, r4
    ldmleia sp!, {r3, r4, r5, pc}
    mov r0, #0x64
    mul r0, r2, r0
    bl _s32_div_f
    ldmia sp!, {r3, r4, r5, pc}
}
#endif

// two players that ended on the same spot: unless they are the two of the duel, they swap
// places; otherwise the one that can move steps away (func_020640b4) while they overlap, and is
// at last put 12 units from the other, on the line between them
void MatchEngine::func_0207e8f8(int a, int b)
{
    int team1;
    int team2;
    int winner;
    int loser;
    MatchPlayer *first;
    MatchPlayer *second;
    MatchPlayer *tmp;
    UnkRecord_02076168 *rec;
    s32 dist;
    MatchPoint pt;
    int dir;
    int index;
    fx32 x;
    fx32 y;
    s32 speed;
    u16 angle;
    int idx;

    first = func_ov015_02130b14(a, 0);
    second = func_ov015_02130b14(b, 0);
    winner = -1;
    loser = -1;
    if (func_0206ace8()) {
        return;
    }
    if (first == NULL || second == NULL) {
        return;
    }
    team1 = first->unk_f4;
    team2 = second->unk_f4;
    rec = func_0207620c();
    if (rec != NULL) {
        winner = func_02076424((u8 *)rec);
        loser = func_02076460((u8 *)rec);
    }
    if (!((winner == team1 && loser == team2) || (winner == team2 && loser == team1))) {
        func_0206befc((MatchPoint *)&first->body->pos, (MatchPoint *)&second->body->pos);
        return;
    }
    if (team1 == loser) {
        func_0206bf2c(first);
    }
    if (team2 == loser) {
        func_0206bf2c(second);
    }
    if (!func_02084870(first) && !func_02084870(second)) {
        func_0206befc((MatchPoint *)&first->body->pos, (MatchPoint *)&second->body->pos);
        return;
    }
    if (func_02084870(second)) {
        tmp = second;
        second = first;
        first = tmp;
    }
    func_0207e6dc(second, first->body->pos.x, first->body->pos.y);
    x = first->body->pos.x;
    speed = first->state->unk_10;
    y = first->body->pos.y;
    while (func_02084870(first) && func_020632b4(first, second, &dist)) {
        first->state->unk_10 = 0x1000;
        func_020640b4(first, &pt, &dir, &index);
        if (x == pt.x && y == pt.y) {
            func_0206bf2c(first);
            break;
        }
        x = pt.x;
        first->body->pos.x = x;
        y = pt.y;
        first->body->pos.y = y;
        func_0207f38c(first, dir & 7, FALSE);
        first->state->unk_84 = index;
    }
    first->state->unk_10 = speed;
    if (!func_02084870(first)) {
        func_0206bf2c(first);
    }
    if (!func_020632b4(first, second, &dist)) {
        return;
    }
    if (first->body->pos.x == second->body->pos.x && first->body->pos.y == second->body->pos.y) {
        angle = first->body->direction;
    } else {
        angle = FX_Atan2Idx(first->body->pos.y - second->body->pos.y, first->body->pos.x - second->body->pos.x);
    }
    idx = angle >> 4;
    x = FX_Mul(FX_CosIdx(idx), 0xC000);
    y = FX_Mul(FX_SinIdx(idx), 0xC000);
    first->body->pos.x = x + second->body->pos.x;
    first->body->pos.y = y + second->body->pos.y;
}

BOOL MatchEngine::func_0207ec28(int index, int value)
{
    MatchPlayer *player = func_ov015_02130b14(index, 0);

    if (player == NULL) {
        return FALSE;
    }
    if (value > 127) {
        value = 127;
    }
    if (value < -127) {
        value = -127;
    }
    player->body->unk_1e = value;
    return TRUE;
}

// (puts member id of team at position pos (1-16) of its list, the one there going to id's old
// position, both through func_0207c65c; with pos out of range, func_0207bee8 or func_0207c65c
// takes id off unless func_0207aeac says no; FALSE when id is not in the list or refused)
BOOL MatchEngine::func_0207ec70(int team, u32 id, int pos)
{
    u8 *members = unk_34c[team];
    u32 other;
    int old;
    int a;
    int b;
    int d;
    int c;
    MatchPlayer *player;
    MatchPlayer *swapped;

    if (!func_0208039c(members, id)) {
        return FALSE;
    }
    if (pos <= 0 || pos > 16) {
        if (func_0207aeac(team, id)) {
            return FALSE;
        }
        if (!func_0207bee8(team, id, 1)) {
            int b = 0;
            MatchPlayer *player = func_ov015_02130b14(id, 0);
            if (player != NULL) {
                b = func_02081304(player);
            }
            func_0207c65c(id, 0, 0, b);
        }
        return TRUE;
    }
    other = func_02080328(members, pos - 1);
    old = func_0208051c(members, id);
    func_020802cc(members, pos - 1, id);
    player = func_ov015_02130b14(id, 0);
    a = 0;
    b = 0;
    if (player != NULL) {
        a = func_020812fc(player);
        b = func_02081304(player);
    }
    func_0207c65c(id, pos, a, b);
    if ((other & 0xFFF) != 0 && old > 0) {
        func_020802cc(members, old - 1, other);
        swapped = func_ov015_02130b14(other, 0);
        c = 0;
        d = 0;
        if (swapped != NULL) {
            c = func_020812fc(swapped);
            d = func_02081304(swapped);
        }
        func_0207c65c(other, old, c, d);
    }
    return TRUE;
}

int MatchEngine::func_0207ee18(u32 id)
{
    if ((id & 0x8000) == 0) {
        return func_0208051c(unk_34c[0], id);
    }
    return func_0208051c(unk_34c[1], id);
}

// gives the player (with state flag 2) number value: a team mate that has it takes the player's
// old number, or a free one (func_0207b160) when the player had none
void MatchEngine::func_0207ee3c(int id, int value)
{
    int team;
    MatchPlayer *player;
    MatchPlayer *other;
    int i;

    player = func_ov015_02130b14(id, 0);
    if (player == NULL) {
        return;
    }
    if (!MatchPlayer_HasFlag(player, 2) || value == 0) {
        return;
    }
    team = func_02080b90(player);
    for (i = 0; i < 0x84; i++) {
        other = func_ov015_02130ae8(i);
        if (other != NULL && MatchPlayer_HasFlag(other, 1) && value == other->unk_b8[0]
            && team == func_02080b90(other)) {
            if (player->unk_b8[0] != 0) {
                other->unk_b8[0] = player->unk_b8[0];
                player->unk_b8[0] = 0;
            } else {
                other->unk_b8[0] = func_0207b160(team);
            }
        }
    }
    player->unk_b8[0] = value;
}

void MatchEngine::func_0207ef0c(MatchPlayer *player)
{
    func_02080b00(player, player->unk_d0);
    func_02080b1c(player, player->unk_d2);
}

void MatchEngine::func_0207ef30(int index)
{
    func_0207ef0c(func_ov015_02130b14(index, 0));
}

void MatchEngine::func_0207ef54(int team)
{
    MatchPlayer *player;
    int i;

    for (i = 0; i < 0x84; i++) {
        player = func_ov015_02130ae8(i);
        if (player != NULL && MatchPlayer_HasFlag(player, 1) && team == func_02080b90(player)) {
            func_0207ef0c(player);
        }
    }
}

u8 MatchEngine::func_0207efc0()
{
    return unk_118f5;
}

void MatchEngine::func_0207efcc(u8 value)
{
    unk_118f5 = value;
}

BOOL MatchEngine::func_0207efd8()
{
    int size;

    if (unk_bd4 != NULL) {
        return TRUE;
    }
    size = MatchLoadFile(data_020af3b4, (void **)&unk_bd4, 0, 0);
    if (size == 0) {
        return FALSE;
    }
    unk_11842 = size / sizeof(UnkEntry_0207efd8);
    return TRUE;
}

BOOL MatchEngine::func_0207f07c()
{
    if (unk_bd4 == NULL) {
        return TRUE;
    }
    gAllocator.Free(unk_bd4);
    unk_bd4 = NULL;
    return TRUE;
}

int MatchEngine::func_0207f0b0(u16 *out, int max)
{
    BOOL loaded = FALSE;
    int n;
    UnkEntry_0207efd8 *entry;
    int i;

    if (unk_bd4 == NULL) {
        func_0207efd8();
        loaded = TRUE;
    }
    n = 0;
    entry = unk_bd4;
    for (i = 0; i < unk_11842; i++, entry++) {
        if (entry->unk_31 & 8) {
            out[n++] = entry->unk_2a;
        }
        if (n >= max) {
            break;
        }
    }
    if (loaded) {
        func_0207f07c();
    }
    return n;
}

int MatchEngine::func_0207f140(u16 *out, int max)
{
    BOOL loaded = FALSE;
    int n;
    UnkEntry_0207efd8 *entry;
    int i;

    if (unk_bd4 == NULL) {
        func_0207efd8();
        loaded = TRUE;
    }
    n = 0;
    entry = unk_bd4;
    for (i = 0; i < unk_11842; i++, entry++) {
        if (entry->unk_31 & 8) {
            out[n++] = entry->unk_2a;
        }
        if (n >= max) {
            break;
        }
    }
    if (loaded) {
        func_0207f07c();
    }
    return n;
}

int MatchEngine::func_0207f1d0(u16 *out, int max)
{
    BOOL loaded = FALSE;
    int n;
    UnkEntry_0207efd8 *entry;
    int i;

    if (unk_bd4 == NULL) {
        func_0207efd8();
        loaded = TRUE;
    }
    n = 0;
    entry = unk_bd4;
    for (i = 0; i < unk_11842; i++, entry++) {
        if (entry->unk_31 & 4) {
            out[n++] = entry->unk_2a;
        }
        if (n >= max) {
            break;
        }
    }
    if (loaded) {
        func_0207f07c();
    }
    return n;
}

int MatchEngine::func_0207f260(u16 *out, int max)
{
    BOOL loaded = FALSE;
    int n;
    UnkEntry_0207efd8 *entry;
    int i;

    if (unk_bd4 == NULL) {
        func_0207efd8();
        loaded = TRUE;
    }
    n = 0;
    entry = unk_bd4;
    for (i = 0; i < unk_11842; i++, entry++) {
        if (entry->unk_30 == 0x2F || entry->unk_30 == 0x30) {
            out[n++] = entry->unk_2a;
        }
        if (n >= max) {
            break;
        }
    }
    if (loaded) {
        func_0207f07c();
    }
    return n;
}

BOOL MatchEngine::func_0207f2f8(int id)
{
    BOOL loaded = FALSE;
    UnkEntry_0207efd8 *entry;
    int i;

    if (unk_bd4 == NULL) {
        func_0207efd8();
        loaded = TRUE;
    }
    entry = unk_bd4;
    for (i = 0; i < unk_11842; i++, entry++) {
        if (entry->unk_2a == id && (entry->unk_31 & 2)) {
            if (loaded) {
                func_0207f07c();
            }
            return TRUE;
        }
    }
    if (loaded) {
        func_0207f07c();
    }
    return FALSE;
}

void MatchEngine::func_0207f38c(MatchPlayer *player, u8 dir, BOOL update)
{
    player->body->unk_1a = dir;
    if (update) {
        player->body->direction = func_ov015_02130e40(dir);
    }
}

void MatchEngine::func_0207f3b8(MatchPlayer *player, int value)
{
    if (value < 0) {
        value = 0;
    }
    player->state->unk_22 = value;
}

u16 MatchEngine::func_0207f3cc(MatchPlayer *player, u32 i)
{
    if (i >= 4) {
        return 0;
    }
    return player->unk_70[i];
}

s8 MatchEngine::func_0207f3e0(MatchPlayer *player)
{
    return player->body->unk_1e;
}

extern "C" int func_0207f3ec(u8 *data)
{
    switch (data[0x53]) {
    case 13:
        return 1;
    case 14:
        return 2;
    case 15:
        return 3;
    }
    return 0;
}

BOOL MatchEngine::func_0207f42c(MatchPlayer *player)
{
    int i;
    MatchPlayer *other;

    for (i = 0; i < 0x84; i++) {
        other = func_ov015_02130ae8(i);
        if (other != NULL && MatchPlayer_HasFlag(other, 1) && func_02080b90(player) == func_02080b90(other) && player->unk_42 != other->unk_42 && player->unk_b8[0] == other->unk_b8[0]) {
            return TRUE;
        }
    }
    return FALSE;
}

int MatchEngine::func_0207f4bc(MatchIdScore *list, int n, u8 order)
{
    BOOL swapped = TRUE;
    int i;
    BOOL swap;
    MatchIdScore tmp;

    while (swapped && n > 0) {
        swapped = FALSE;
        for (i = n - 1; i > 0; i--) {
            if (list[i].id == 0) {
                continue;
            }
            if (order) {
                swap = list[i - 1].id == 0 || list[i].score < list[i - 1].score;
            } else {
                swap = list[i - 1].id == 0 || list[i].score > list[i - 1].score;
            }
            if (swap) {
                tmp = list[i];
                list[i] = list[i - 1];
                list[i - 1] = tmp;
                swapped = TRUE;
            }
        }
        list++;
        n--;
    }
    return TRUE;
}

BOOL MatchEngine::func_0207f5d0(char *dst, const char *src)
{
    BOOL ok = TRUE;
    int len = STD_GetStringLength(src);
    u32 size;

    if (dst == NULL || src == NULL) {
        return FALSE;
    }
    size = len + 1;
    if (size >= 0x20) {
        ok = FALSE;
    } else {
        STD_CopyString(dst, src);
    }
    if (size >= 0x20) {
        ok = FALSE;
    } else {
        STD_CopyString(dst + 0x20, src);
    }
    return ok;
}

int MatchEngine::func_0207f634(u16 *ids, int n, int kind, u8 order)
{
    MatchIdScore *list;
    MatchPlayer *player;
    MatchIdScore *entry;
    u16 *id;
    int i;
    int result;

    if (ids == NULL || n <= 0) {
        return 0;
    }
    list = (MatchIdScore *)gAllocator.Alloc(n * sizeof(MatchIdScore), 0, TRUE);
    if (list == NULL) {
        return 0;
    }
    entry = list;
    id = ids;
    for (i = 0; i < n; i++) {
        player = func_ov015_02130b14(*id, 0);
        entry->id = *id;
        if (player == NULL) {
            entry->score = 0;
        } else {
            entry->score = func_0207f7cc(player, kind, 0);
        }
        entry++;
        id++;
    }
    result = func_0207f4bc(list, n, order);
    entry = list;
    for (i = 0; i < n; i++) {
        *ids++ = entry->id;
        entry++;
    }
    gAllocator.Free(list);
    return result;
}

BOOL MatchEngine::func_0207f730(int kind)
{
    switch (kind) {
    case 1: case 2: case 3: case 4: case 5:
        return TRUE;
    case 10: case 11: case 12: case 15:
        return TRUE;
    case 13: case 14:
        return TRUE;
    case 70: case 71: case 72:
        return TRUE;
    }
    return FALSE;
}

// (the player's value of kind: ids, level, FP/TP, stats (38-44: unk_df), moves (c: the slot),
// sort keys from 0x80 on; 0x80000000 for a kind it does not know)
// (nonmatching, 39 words: value keeps r6 in the ROM and the zeros stay literal; i, the 0xFFF
// mask and the constant of kind 0x87 take other registers)
#ifdef NONMATCHING
// (y minus the line func_0206707c gives for the player's position)
static inline fx32 OffsetFromLine(MatchEngine *self, fx32 y, MatchPlayer *player, int b)
{
    return y - self->func_0206707c(func_02083e34(player), b);
}

#pragma push
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_lifetimes off
int MatchEngine::func_0207f7cc(MatchPlayer *player, int kind, int c)
{
    int value = 0;
    u8 *team;
    int result;
    u16 id;
    u8 req[12];
    u16 other;
    int n;
    int i;

    if (player == NULL) {
        return value;
    }
    switch (kind) {
    case 0:
        return value;
    case 1:
        return (u16)(player->unk_42 & 0xFFF);
    case 2:
        return player->unk_42;
    case 3:
        return func_02080b74(player);
    case 4:
        return player->unk_ab[0];
    case 5:
        return player->unk_41;
    case 10:
        return player->unk_54;
    case 11:
        return func_020802a0(player);
    case 12:
        return func_020802ac(player);
    case 15:
        return func_02080c6c(player);
    case 16:
        return player->unk_52;
    case 20:
        return player->unk_94;
    case 21:
        return player->unk_d0;
    case 22:
        return player->unk_96;
    case 23:
        return player->unk_d2;
    case 30:
        return func_020815b4(player);
    case 31:
        return func_02081484(player);
    case 32:
        return func_02081438(player);
    case 33:
        return func_02081568(player);
    case 34:
        return func_02081600(player);
    case 35:
        return func_020814d0(player);
    case 36:
        return func_0208151c(player);
    case 37:
        return player->unk_aa;
    case 38:
        return player->unk_df[0];
    case 39:
        return player->unk_df[1];
    case 40:
        return player->unk_df[3];
    case 41:
        return player->unk_df[2];
    case 42:
        return player->unk_df[4];
    case 43:
        return player->unk_df[6];
    case 44:
        return player->unk_df[5];
    case 14:
        if ((u32)c >= 6) {
            return 0;
        }
        result = func_020808c4(player, c);
        return result;
    case 13:
        value = func_020808c4(player, c);
        if (value != 0 && func_020732b0(player, value, NULL)) {
            return value;
        }
        return 0;
    case 80:
        return value;
    case 81:
        if (!func_020738e4(req, c)) {
            return value;
        }
        if (req[2] != 1) {
            return value;
        }
        other = func_02082604(this, player->unk_42 & 0xFFF);
        n = func_020728e0(req[0]);
        for (i = 0; i < n; i++) {
            if (((u16 *)(req + 4))[i] == (u16)(player->unk_42 & 0xFFF) || other == ((u16 *)(req + 4))[i]) {
                return TRUE;
            }
        }
        return FALSE;
    case 0xA0:
        return func_01fff15c(this, player->body, (MatchPoint *)&data_020c4920);
    case 0xA1:
        return MATH_ABS(OffsetFromLine(this, player->body->pos.y, player, value));
    case 70:
        return func_0208130c(player, value);
    case 71:
        return func_020812f4(player);
    case 72:
        return func_020812fc(player);
    case 0x80:
        team = unk_34c[func_02080b90(player)];
        id = player->unk_42;
        result = (u16)(id & 0xFFF);
        if (func_02080368(team, id)) {
            result -= 0x10000;
        }
        if (func_0208051c(team, id) > 0 && func_0208051c(team, id) <= 11) {
            result -= 0x20000;
        }
        if (func_020807d0(unk_3ac[func_02080b90(player)], id)) {
            result -= 0x40000;
        }
        return result;
    case 0x81:
        team = unk_34c[func_02080b90(player)];
        id = player->unk_42;
        result = player->unk_f4;
        if (!func_02080368(team, id)) {
            return result + 0x70000000;
        }
        if (func_0208051c(team, id) == 0 && func_0208051c(team, id) > 11) {
            return result + 0x60000000;
        }
        if (func_020807d0(unk_3ac[func_02080b90(player)], id)) {
            result -= 0x40000;
        }
        return result;
    case 0x82:
        return player->unk_f4;
    case 0x83:
        result = func_0208130c(player, value);
        if (result == 0) {
            result = 0x20;
        }
        return result;
    case 0x84:
        result = func_0208130c(player, 1);
        if (result == 0) {
            result = 0x20;
        }
        return result;
    case 0x85:
        result = func_0208130c(player, 2);
        if (result == 0) {
            result = 0x20;
        }
        return result;
    case 0x86:
        result = func_0208130c(player, 3);
        if (result == 0) {
            result = 0x20;
        }
        return result;
    case 0x87:
        result = Random_RandA(0x3FFFFFFF);
        if ((unk_11884 & 0xFFF) == (u16)(player->unk_42 & 0xFFF)) {
            result += 0x40000000;
        }
        return result;
    }
    return 0x80000000;
}
#pragma pop
#else
asm int MatchEngine::func_0207f7cc(MatchPlayer *player, int kind, int c)
{
    stmdb sp!, {r3, r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0xc
    movs r4, r1
    mov r5, r0
    mov r6, #0
    addeq sp, sp, #0xc
    moveq r0, r6
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, pc}
    cmp r2, #0x84
    bgt @L_0207f988
    bge @L_0207fe94
    cmp r2, #0x81
    bgt @L_0207f96c
    bge @L_0207fdd8
    cmp r2, #0x51
    bgt @L_0207f960
    cmp r2, #0
    addge pc, pc, r2, lsl #2
    b @L_0207ff30
    b @L_0207f9cc
    b @L_0207f9d8
    b @L_0207f9f4
    b @L_0207fa00
    b @L_0207fa10
    b @L_0207fa1c
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207fa28
    b @L_0207fa34
    b @L_0207fa44
    b @L_0207fb94
    b @L_0207fb70
    b @L_0207fa54
    b @L_0207fa64
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207fa70
    b @L_0207fa7c
    b @L_0207fa88
    b @L_0207fa94
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207faa0
    b @L_0207fab0
    b @L_0207fac0
    b @L_0207fad0
    b @L_0207fae0
    b @L_0207faf0
    b @L_0207fb00
    b @L_0207fb10
    b @L_0207fb1c
    b @L_0207fb28
    b @L_0207fb34
    b @L_0207fb40
    b @L_0207fb4c
    b @L_0207fb58
    b @L_0207fb64
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207fd18
    b @L_0207fd2c
    b @L_0207fd3c
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207ff30
    b @L_0207fbd8
    b @L_0207fbe4
@L_0207f960:
    cmp r2, #0x80
    beq @L_0207fd4c
    b @L_0207ff30
@L_0207f96c:
    cmp r2, #0x82
    bgt @L_0207f97c
    beq @L_0207fe68
    b @L_0207ff30
@L_0207f97c:
    cmp r2, #0x83
    beq @L_0207fe74
    b @L_0207ff30
@L_0207f988:
    cmp r2, #0x87
    bgt @L_0207f9b0
    bge @L_0207fef4
    cmp r2, #0x85
    bgt @L_0207f9a4
    beq @L_0207feb4
    b @L_0207ff30
@L_0207f9a4:
    cmp r2, #0x86
    beq @L_0207fed4
    b @L_0207ff30
@L_0207f9b0:
    cmp r2, #0xa0
    bgt @L_0207f9c0
    beq @L_0207fc8c
    b @L_0207ff30
@L_0207f9c0:
    cmp r2, #0xa1
    beq @L_0207fca0
    b @L_0207ff30
@L_0207f9cc:
    add sp, sp, #0xc
    mov r0, r6
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207f9d8:
    ldrh r1, [r4, #0x42]
    ldr r0, =0xfff
    add sp, sp, #0xc
    and r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207f9f4:
    add sp, sp, #0xc
    ldrh r0, [r4, #0x42]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fa00:
    mov r0, r4
    bl func_02080b74
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fa10:
    add sp, sp, #0xc
    ldrb r0, [r4, #0xab]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fa1c:
    add sp, sp, #0xc
    ldrb r0, [r4, #0x41]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fa28:
    add sp, sp, #0xc
    ldrb r0, [r4, #0x54]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fa34:
    mov r0, r4
    bl func_020802a0
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fa44:
    mov r0, r4
    bl func_020802ac
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fa54:
    mov r0, r4
    bl func_02080c6c
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fa64:
    add sp, sp, #0xc
    ldrb r0, [r4, #0x52]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fa70:
    add sp, sp, #0xc
    ldrsh r0, [r4, #0x94]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fa7c:
    add sp, sp, #0xc
    ldrsh r0, [r4, #0xd0]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fa88:
    add sp, sp, #0xc
    ldrsh r0, [r4, #0x96]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fa94:
    add sp, sp, #0xc
    ldrsh r0, [r4, #0xd2]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207faa0:
    mov r0, r4
    bl func_020815b4
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fab0:
    mov r0, r4
    bl func_02081484
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fac0:
    mov r0, r4
    bl func_02081438
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fad0:
    mov r0, r4
    bl func_02081568
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fae0:
    mov r0, r4
    bl func_02081600
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207faf0:
    mov r0, r4
    bl func_020814d0
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fb00:
    mov r0, r4
    bl func_0208151c
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fb10:
    add sp, sp, #0xc
    ldrb r0, [r4, #0xaa]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fb1c:
    add sp, sp, #0xc
    ldrb r0, [r4, #0xdf]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fb28:
    add sp, sp, #0xc
    ldrb r0, [r4, #0xe0]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fb34:
    add sp, sp, #0xc
    ldrb r0, [r4, #0xe2]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fb40:
    add sp, sp, #0xc
    ldrb r0, [r4, #0xe1]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fb4c:
    add sp, sp, #0xc
    ldrb r0, [r4, #0xe3]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fb58:
    add sp, sp, #0xc
    ldrb r0, [r4, #0xe5]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fb64:
    add sp, sp, #0xc
    ldrb r0, [r4, #0xe4]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fb70:
    cmp r3, #6
    addhs sp, sp, #0xc
    movhs r0, #0
    ldmhsia sp!, {r3, r4, r5, r6, r7, r8, pc}
    mov r0, r4
    mov r1, r3
    bl func_020808c4
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fb94:
    mov r0, r4
    mov r1, r3
    bl func_020808c4
    movs r6, r0
    beq @L_0207fbcc
    mov r0, r5
    mov r1, r4
    mov r2, r6
    mov r3, #0
    bl _ZN11MatchEngine13func_020732b0EP11MatchPlayeriPi
    cmp r0, #0
    addne sp, sp, #0xc
    movne r0, r6
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fbcc:
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fbd8:
    add sp, sp, #0xc
    mov r0, r6
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fbe4:
    add r1, sp, #0
    mov r2, r3
    bl _ZN11MatchEngine13func_020738e4EPvi
    cmp r0, #0
    addeq sp, sp, #0xc
    moveq r0, r6
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldrb r0, [sp, #2]
    cmp r0, #1
    addne sp, sp, #0xc
    movne r0, r6
    ldmneia sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldrh r1, [r4, #0x42]
    ldr r7, =0xfff
    mov r0, r5
    and r1, r1, r7
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_02082604
    mov r6, r0
    ldrb r1, [sp]
    mov r0, r5
    bl _ZN11MatchEngine13func_020728e0Ei
    mov r8, #0
    add r3, sp, #4
    b @L_0207fc78
@L_0207fc4c:
    ldrh r5, [r4, #0x42]
    mov r1, r8, lsl #1
    ldrh r2, [r3, r1]
    and r1, r5, r7
    mov r1, r1, lsl #0x10
    cmp r2, r1, lsr #16
    cmpne r6, r2
    addeq sp, sp, #0xc
    moveq r0, #1
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, pc}
    add r8, r8, #1
@L_0207fc78:
    cmp r8, r0
    blt @L_0207fc4c
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fc8c:
    ldr r1, [r4, #0xe8]
    ldr r2, =data_020c4920
    bl func_01fff15c
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fca0:
    ldr r1, [r4, #0xe8]
    mov r0, r4
    ldr r7, [r1, #4]
    bl func_02083e34
    mov r1, r0
    mov r0, r5
    mov r2, r6
    bl _ZN11MatchEngine13func_0206707cEii
    subs r0, r7, r0
    ldr r1, [r4, #0xe8]
    mov r0, r4
    ldr r4, [r1, #4]
    bpl @L_0207fcf8
    bl func_02083e34
    mov r1, r0
    mov r0, r5
    mov r2, r6
    bl _ZN11MatchEngine13func_0206707cEii
    sub r0, r4, r0
    add sp, sp, #0xc
    rsb r0, r0, #0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fcf8:
    bl func_02083e34
    mov r1, r0
    mov r0, r5
    mov r2, r6
    bl _ZN11MatchEngine13func_0206707cEii
    add sp, sp, #0xc
    sub r0, r4, r0
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fd18:
    mov r0, r4
    mov r1, r6
    bl func_0208130c
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fd2c:
    mov r0, r4
    bl func_020812f4
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fd3c:
    mov r0, r4
    bl func_020812fc
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fd4c:
    mov r0, r4
    bl func_02080b90
    add r2, r5, #0x34c
    ldrh r8, [r4, #0x42]
    ldr r1, =0xfff
    add r6, r2, r0, lsl #5
    and r0, r8, r1
    mov r2, r0, lsl #0x10
    mov r0, r6
    mov r1, r8
    mov r7, r2, lsr #0x10
    bl func_02080368
    cmp r0, #0
    mov r0, r6
    mov r1, r8
    subne r7, r7, #0x10000
    bl func_0208051c
    cmp r0, #0
    ble @L_0207fdac
    mov r0, r6
    mov r1, r8
    bl func_0208051c
    cmp r0, #0xb
    suble r7, r7, #0x20000
@L_0207fdac:
    mov r0, r4
    bl func_02080b90
    add r2, r5, #0x3ac
    mov r1, r8
    add r0, r2, r0, lsl #4
    bl func_020807d0
    cmp r0, #0
    subne r7, r7, #0x40000
    add sp, sp, #0xc
    mov r0, r7
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fdd8:
    mov r0, r4
    bl func_02080b90
    add r1, r5, #0x34c
    add r6, r1, r0, lsl #5
    ldrh r8, [r4, #0x42]
    ldrsh r7, [r4, #0xf4]
    mov r0, r6
    mov r1, r8
    bl func_02080368
    cmp r0, #0
    addeq sp, sp, #0xc
    addeq r0, r7, #0x70000000
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, pc}
    mov r0, r6
    mov r1, r8
    bl func_0208051c
    cmp r0, #0
    bne @L_0207fe3c
    mov r0, r6
    mov r1, r8
    bl func_0208051c
    cmp r0, #0xb
    addgt sp, sp, #0xc
    addgt r0, r7, #0x60000000
    ldmgtia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fe3c:
    mov r0, r4
    bl func_02080b90
    add r2, r5, #0x3ac
    mov r1, r8
    add r0, r2, r0, lsl #4
    bl func_020807d0
    cmp r0, #0
    subne r7, r7, #0x40000
    add sp, sp, #0xc
    mov r0, r7
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fe68:
    add sp, sp, #0xc
    ldrsh r0, [r4, #0xf4]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fe74:
    mov r0, r4
    mov r1, r6
    bl func_0208130c
    movs r7, r0
    moveq r7, #0x20
    add sp, sp, #0xc
    mov r0, r7
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fe94:
    mov r0, r4
    mov r1, #1
    bl func_0208130c
    movs r7, r0
    moveq r7, #0x20
    add sp, sp, #0xc
    mov r0, r7
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207feb4:
    mov r0, r4
    mov r1, #2
    bl func_0208130c
    movs r7, r0
    moveq r7, #0x20
    add sp, sp, #0xc
    mov r0, r7
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fed4:
    mov r0, r4
    mov r1, #3
    bl func_0208130c
    movs r7, r0
    moveq r7, #0x20
    add sp, sp, #0xc
    mov r0, r7
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207fef4:
    mvn r6, #0xc0000000
    mov r0, r6
    bl Random_RandA
    add r1, r5, #0x11800
    ldrh r1, [r1, #0x84]
    ldrh r2, [r4, #0x42]
    mov r7, r0
    and r1, r1, r6, lsr #18
    and r0, r2, r6, lsr #18
    mov r0, r0, lsl #0x10
    cmp r1, r0, lsr #16
    addeq r7, r7, #0x40000000
    add sp, sp, #0xc
    mov r0, r7
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@L_0207ff30:
    mov r0, #0x80000000
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
}
#endif

// the rounded average of func_0207f7cc(kind, c) over the team's players (1 without any)
int MatchEngine::func_0207ff44(int team, int kind, int c)
{
    MatchPlayer *player;
    int i;
    int count;
    int n;
    int total;
    u16 ids[16];

    total = 0;
    count = func_02078aac(team, ids, 16, 0, 0x80);
    n = 0;
    for (i = 0; i < count; i++) {
        player = func_ov015_02130b14(ids[i], 0);
        if (player != NULL) {
            total += func_0207f7cc(player, kind, c);
            n++;
        }
    }
    if (n == 0) {
        return 1;
    }
    return (total + n / 2) / n;
}

// (a number for the kind of record: func_0207ff44's counts, the profile's counts and the
// percentages of them (u8), the play time in hours, ...; 0 for the others)
int MatchEngine::func_0207fff0(int kind, int arg)
{
    switch (kind) {
    case 0:
        return 0;
    case 1:
        return func_0207ff44(0, 0x22, arg);
    case 2:
        return func_0207ff44(0, 0x23, arg);
    case 3:
        return func_0207ff44(0, 0x21, arg);
    case 4:
        return func_0207ff44(0, 0x20, arg);
    case 5:
        return func_0207ff44(0, 0x24, arg);
    case 6:
        return func_0207ff44(0, 0x1E, arg);
    case 7:
        return func_0207ff44(0, 0x1F, arg);
    case 20:
        return gGameState.profile.unk_14;
    case 21:
        return gGameState.profile.unk_18;
    case 25:
        return func_0206e76c(0);
    case 26:
        return func_0206e76c(1);
    case 30:
        return gGameState.profile.unk_70;
    case 31:
        return gGameState.profile.unk_74;
    case 32:
        return gGameState.profile.unk_78;
    case 33:
        return gGameState.profile.unk_7C;
    case 34: {
        s32 total = gGameState.profile.unk_70;
        s32 n = gGameState.profile.unk_7C;

        total += n;
        if (total == 0) {
            return 0;
        }
        return (u8)(n * 100ULL / total);
    }
    case 35:
        if (gGameState.profile.unk_70 == 0) {
            return 0;
        }
        return (u8)(gGameState.profile.unk_74 * 100ULL / gGameState.profile.unk_70);
    case 36:
        if (gGameState.profile.unk_70 == 0) {
            return 0;
        }
        return (u8)(gGameState.profile.unk_78 * 100ULL / gGameState.profile.unk_70);
    case 40:
        return gGameState.profile.unk_4B;
    case 41:
        return *(u16 *)(data_020cabe0 + 0x1A);
    case 42:
        return gGameState.profile.playTime / 3600;
    case 43:
        if (gGameState.profile.unk_70 == 0) {
            return 0;
        }
        return (u8)((u64)gGameState.profile.unk_80 / gGameState.profile.unk_70);
    }
    return 0;
}

MatchAction *MatchEngine::func_02080288(MatchPlayer *player)
{
    if (unk_bf4 != NULL) {
        return &unk_bf4[player->unk_f4];
    }
    return NULL;
}

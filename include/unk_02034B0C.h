#ifndef POKEHEARTGOLD_UNK_02034B0C_H
#define POKEHEARTGOLD_UNK_02034B0C_H

#include "mail_message.h"
#include "player_data.h"
#include "save_link_ruleset.h"

typedef struct UnkStruct_54 {
    MailMessage unk0;
    PlayerProfile unk8;
    LinkBattleRuleset unk28;
    u32 _48;
    u8 unk4C;
} UnkStruct_54;

typedef struct UnkStruck_70 {
    u8 _0[0x4];
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 _7;
    u8 unk8;
    u8 _9[0x7];
    PlayerProfile unk10;
    u8 _30[0x24];
    u8 unk54;
    u8 _55[0x1B];
} UnkStruck_70;

typedef struct UnkStruct_C0 {
    u32 unk0;
    u32 unk4;
    u8 _8[0x2E];
    u8 unk36;
    u8 _F7[0x19];
    UnkStruck_70 unk50;
} UnkStruct_C0;

void sub_02034B0C(PlayerProfile *arg0, s32 arg1);
BOOL sub_02034BE4(void);
BOOL sub_02034BF8(u8 *str1, u8 *str2, int length);
void sub_02034C20(UnkStruct_C0 *arg0);
void sub_02034C94(void);
void sub_02034D60(s32 arg0, s32 arg1);
void sub_02034D78(void);
void sub_02034D8C(void);
BOOL sub_02034DB8(void);
BOOL sub_02034DCC(void);
void sub_02034DE0(void);
void sub_02034DF0(s32 arg0);
void sub_02034E2C(void);
void sub_02034E64(BOOL arg0);
void sub_02034E8C(void);
BOOL sub_02034EF0(s32 arg0, s32 arg1, BOOL arg2);
BOOL sub_02034F64(int arg0, s32 arg1);
BOOL sub_02034FE8(void);
BOOL sub_0203507C(void);
void sub_020350A8(s32 arg0);
void sub_020350D4(void);
s32 sub_0203511C(void);
int sub_02035150(int arg0);
u8 sub_02035184(void);
void sub_02035198(void);
u8 sub_020351AC(s32 arg0);
void sub_020351DC(s32 arg0, PlayerProfile *arg1);
s32 sub_02035218(s32 arg0);
void sub_0203528C(void);
void sub_020352D8(void);
void sub_020353B8(void);
void sub_0203540C(u16 arg0);
void sub_020355C8(u16 arg0);
BOOL sub_020355DC(s32 arg0);
u32 sub_02035610(void);
BOOL sub_02035630(void);
BOOL sub_02035650(void);
BOOL sub_02035664(void);
s32 sub_0203567C(void);
s32 sub_0203569C(void);
void sub_020356C0(u32 arg0);
void sub_020356EC(u32 arg0);
u32 sub_02035724(u16);
UnkStruct_C0 *sub_02035754(s32 arg0);
PlayerProfile *sub_02035784(void);
PlayerProfile *sub_02035798(int arg0);
void sub_020357C4(void *arg0, s32 arg1);
BOOL sub_020357FC(void);
void sub_0203581C(void);
void sub_02035838(MailMessage *arg0);
void sub_02035854(LinkBattleRuleset *arg0);
LinkBattleRuleset *sub_02035878(void);
void sub_0203588C(void);
void sub_020358B0(void);
void sub_020358B8(UnkStruct_54 *arg0);
u8 *sub_020358D0(s32 arg0);

#endif // POKEHEARTGOLD_UNK_02034B0C_H

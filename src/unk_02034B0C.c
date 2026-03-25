#include "unk_02034B0C.h"

#include <nitro.h>

#include "global.h"

#include "player_data.h"
#include "system.h"

typedef struct UnkStruct_6 {
    u8 _0[0x6];
} UnkStruct_6;

// -------------------------- Additional defs, to place somewhere ----------------
// undefined signature, but same as sub_020358B0
void sub_02033A44(void);
s32 sub_02033250(void);
void sub_02033668(s32, u16, u16, u32, u32, u32);
u32 sub_02033FC4(u16);
s32 sub_02033468(void);
s32 sub_020338D0(void);
void sub_020399DC(s32);
s32 sub_020332AC(void);
s32 sub_020338F4(void);
s32 sub_020347CC(void);
void sub_020339B4(void *, u32, u32, u16);
void sub_02033240(void *, s32);
u8 sub_02033AB8();
PlayerProfile *sub_02035784();
void sub_0203373C(s32, u32 *);
void sub_02032B84(s32, u32 *, s32);
BOOL sub_02037474(void);
BOOL sub_02033958(void);
BOOL sub_02033920(void);
void sub_02033858(void);
BOOL sub_0203393C(void);
void sub_02032E24(void);
BOOL sub_02033990(void);
BOOL sub_02032C1C(void (*arg0)(UnkStruct_C0 *), UnkStruct_6 *arg1, s32);
void sub_020367A8(void);
s32 sub_02033298(void);
s32 sub_020332C0(void);
void sub_020337D0(void (*arg0)(void), s32);
void sub_02036904(void);
void sub_02033A68(void);
void sub_02033528(void *, s32);
void sub_02033234(u32);
s32 sub_0203401C(u8);
s32 sub_02039954();
s32 sub_020335B4();
void sub_02034DF0(s32);
s32 sub_0203993C();
// -------------------------------------------------------------------------------

typedef struct UnkStruct_atD88 {
    u32 unk0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 _7;
    UnkStruct_54 unk8;
} UnkStruct_atD88;

typedef struct UnkStruct_021D413C {
    UnkStruct_54 unk0;
    UnkStruct_C0 unk54;
    UnkStruct_C0 unk114[0x10];
    UnkStruct_6 unkD14[0x8];
    u16 unkD44[0x10];
    void *unkD64;
    MailMessage unkD68;
    u32 unkD70;
    u8 unkD74;
    PlayerProfile *unkD78;
    LinkBattleRuleset *unkD7C;
    u32 unkD80;
    void *unkD84;
    UnkStruct_atD88 *unkD88;
    u16 unkD8C;
    u16 unkD8E;
    u8 unkD90;
    u8 unkD91;
    u8 unkD92;
    u8 unkD93;
    u8 unkD94;
    u8 unkD95_0 : 1;
    u8 unkD95_1 : 1;
    u8 unkD95_2 : 1;
    u8 unkD95_3 : 1;
    u8 unkD95_4 : 1;
    u8 unkD95_5 : 1;
    u8 unkD95_6 : 1;
} UnkStruct_021D413C;

typedef struct UnkStruct_021D4134 {
    u16 unk0;
    u32 unk4;
    UnkStruct_021D413C *unk8;
} UnkStruct_021D4134;

static UnkStruct_021D4134 _021D4134;
static const UnkStruct_6 _020F6A88 = {
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF
};

void sub_02034B0C(PlayerProfile *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r5;

    if (_021D4134.unk8 == NULL) {
        temp_r0 = Heap_Alloc(HEAP_ID_15, 0xD98);
        _021D4134.unk8 = temp_r0;
        MI_CpuFill8(temp_r0, 0, 0xD98);
        _021D4134.unk8->unkD64 = Heap_Alloc(HEAP_ID_15, sub_020335B4());
        MI_CpuFill8(_021D4134.unk8->unkD64, 0, sub_020335B4());
        _021D4134.unk8->unkD7C = Heap_Alloc(HEAP_ID_15, LinkBattleRuleset_sizeof());
        MI_CpuFill8(_021D4134.unk8->unkD7C, 0, LinkBattleRuleset_sizeof());
        _021D4134.unk8->unkD84 = Heap_Alloc(HEAP_ID_15, 0x90);
        temp_r5 = _021D4134.unk8->unkD84;
        _021D4134.unk8->unkD88 = (void *)((0x20 - ((s32)temp_r5 & 0x1F)) + temp_r5);
        _021D4134.unk8->unkD80 = 0x333;
        _021D4134.unk8->unkD78 = arg0;
        MailMsg_Init(&_021D4134.unk8->unkD68);
        sub_02034DF0(arg1);
        _021D4134.unk0 = WM_GetNextTgid();
    }
}

BOOL sub_02034BE4(void) {
    if (_021D4134.unk8) {
        return 1;
    }
    return 0;
}

BOOL sub_02034BF8(u8 *str1, u8 *str2, int length) {
    s32 i;
    u8 *ptr1;
    u8 *ptr2;

    ptr1 = str1;
    ptr2 = str2;
    i = 0;
    for (i = 0; i < length; i++) {
        if (*ptr1 != *ptr2) {
            return 0;
        }
        ptr1 += 1;
        ptr2 += 1;
    }

    return 1;
}

void sub_02034C20(UnkStruct_C0 *arg0) {
    s32 temp_r7;
    u8 temp_r5;
    UnkStruck_70 *temp_r4;

    temp_r5 = sub_0203993C();
    temp_r7 = sub_02039954();
    temp_r4 = &arg0->unk50;
    if ((
            (temp_r5 == 0xE) || ((sub_0203401C(temp_r4->unk4) != 0) && (sub_0203401C(temp_r5) != 0)) || (((temp_r4->unk54 == 0) || (temp_r4->unk4 != 0xA)) && (temp_r4->unk4 == temp_r5)))
        && ((temp_r5 == 0xE) || (temp_r4->unk5 == temp_r7))) {
        MI_CpuCopy8(arg0, &_021D4134.unk8->unk54, 0xC0);
        _021D4134.unk8->unkD95_6 = 1;
    }
}

void sub_02034C94(void) {
    UnkStruct_C0 *r7 = &_021D4134.unk8->unk54;
    if (_021D4134.unk8->unkD95_6) {
        _021D4134.unk8->unkD95_6 = 0;

        for (int r6 = 0; r6 < 0x10; r6++) {
            if (_021D4134.unk8->unkD44[r6]) {
                if (sub_02034BF8((u8 *)&_021D4134.unk8->unk114[r6].unk4, (u8 *)&r7->unk4, 6)) {
                    _021D4134.unk8->unkD44[r6] = 0x12C;
                    MI_CpuCopy8(r7, &_021D4134.unk8->unk114[r6], 0xC0);
                    return;
                }
            }
        }

        int r3 = 0;
        while (r3 < 0x10) {
            if (_021D4134.unk8->unkD44[r3] == 0) {
                break;
            }
            r3++;
        }
        if (r3 < 0x10) {
            _021D4134.unk8->unkD44[r3] = 0x12C;
            MI_CpuCopy8(r7, &_021D4134.unk8->unk114[r3], 0xC0);
            _021D4134.unk8->unkD74 = 1;
        }
    }
}

void sub_02034D60(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        OS_Terminate();
    }
    _021D4134.unk4 = 2;
}

void sub_02034D78(void) {
    _021D4134.unk4 = 0;
    Sys_ClearSleepDisableFlag(4);
}

void sub_02034D8C(void) {
    Sys_SetSleepDisableFlag(4);
    _021D4134.unk4 = 1;
    if (WVR_StartUpAsync(8, &sub_02034D60, 0) != 1) {
        OS_Terminate();
    }
}

BOOL sub_02034DB8(void) {
    return _021D4134.unk4 == 2;
}

BOOL sub_02034DCC(void) {
    return _021D4134.unk4 != 0;
}

void sub_02034DE0(void) {
    WVR_TerminateAsync(&sub_02034D78, 0);
}

void sub_02034DF0(s32 arg0) {
    _021D4134.unk8->unkD70 = 0;
    sub_02033528(_021D4134.unk8->unkD64 + (0x20 - ((s32)_021D4134.unk8->unkD64 & 0x1F)), arg0);
    // Saves this value in a struct somewhere else
    sub_02033234(_021D4134.unk8->unkD80);
}

void sub_02034E2C(void) {
    for (int var_r4 = 0; var_r4 < 0x10; var_r4++) {
        _021D4134.unk8->unkD44[var_r4] = 0;
    }
    MI_CpuFill8(&_021D4134.unk8->unk114, 0, 0xC00);
}

void sub_02034E64(BOOL arg0) {
    _021D4134.unk8->unkD95_4 = arg0;
}

void sub_02034E8C(void) {
    _021D4134.unk8->unkD74 = 0;
    _021D4134.unk8->unkD95_0 = 0;
    _021D4134.unk8->unkD95_2 = 0;
    _021D4134.unk8->unkD92 = 0;
    _021D4134.unk8->unkD95_4 = 0;
    _021D4134.unk8->unkD94 = 0;
    _021D4134.unk8->unkD93 = 0;
}

BOOL sub_02034EF0(s32 arg0, s32 arg1, BOOL arg2) {
    sub_02034E8C();
    sub_02034E64(arg1);
    sub_02033A68();
    if (_021D4134.unk8->unkD93 == 0) {
        sub_020337D0(&sub_02036904, 0xE);
        _021D4134.unk8->unkD93 = 1;
    }
    _021D4134.unk8->unkD95_6 = arg2;
    if ((sub_02033298() == 1) && (sub_020332C0() != 0)) {
        return 1;
    }
    return 0;
}

BOOL sub_02034F64(int arg0, s32 arg1) {
    sub_02034E8C();
    if (arg1 != 0) {
        sub_02034E2C();
    }
    if (_021D4134.unk8->unkD93 == 0) {
        sub_020337D0(&sub_020367A8, 0xE);
        _021D4134.unk8->unkD93 = 1U;
    }
    if (sub_02033298() == 1) {
        UnkStruct_6 subroutine_arg0 = _020F6A88;
        if (sub_02032C1C(&sub_02034C20, &subroutine_arg0, 0) != 0) {
            return 1;
        }
    }
    return 0;
}

BOOL sub_02034FE8(void) {
    if (_021D4134.unk8 == NULL) {
        return 1;
    }
    switch (_021D4134.unk8->unkD94) {
    case 0:
        if (sub_02033990() != 0) {
            sub_02032E24();
            _021D4134.unk8->unkD94 = 1U;
        } else if (sub_0203393C() == 0) {
            sub_02033858();
            _021D4134.unk8->unkD94 = 2U;
        }
        break;
    case 1:
        if (sub_0203393C() == 0) {
            sub_02033858();
            _021D4134.unk8->unkD94 = 2U;
        }
        break;
    case 2:
        if (sub_02033920() != 0) {
            return 1;
        }
        if (sub_02033958() != 0) {
            _021D4134.unk8->unkD94 = 1U;
        }
        break;
    }
    return 0;
}

BOOL sub_0203507C(void) {
    if (_021D4134.unk8 && (_021D4134.unk8->unkD92 == 0)) {
        _021D4134.unk8->unkD92 = 1U;
        sub_02033858();
        return 1;
    }
    return 0;
}

void sub_020350A8(s32 arg0) {
    if (_021D4134.unk8 != NULL) {
        if (arg0 != 0) {
            _021D4134.unk8->unkD92 = 2;
            return;
        }
        _021D4134.unk8->unkD92 = 0;
        sub_02034DF0(1);
    }
}

void sub_020350D4(void) {
    Heap_Free(_021D4134.unk8->unkD7C);
    Heap_Free(_021D4134.unk8->unkD64);
    Heap_Free(_021D4134.unk8->unkD84);
    Heap_Free(_021D4134.unk8);
    _021D4134.unk8 = NULL;
}

s32 sub_0203511C(void) {
    if (sub_02037474() == 0) {
        return 0;
    }
    int res = 0;
    for (int i = 0; i < 0x10; i++) {
        if (_021D4134.unk8->unkD44[i]) {
            res++;
        }
    }
    return res;
}

int sub_02035150(int arg0) {
    int i;
    int count = 0;
    for (i = 0; i < 0x10; i++) {
        if (_021D4134.unk8->unkD44[i]) {
            if (count == arg0) {
                return i;
            }
            count++;
        }
    }
    GF_AssertFail();
    return 0;
}

u8 sub_02035184(void) {
    return _021D4134.unk8->unkD74;
}

void sub_02035198(void) {
    _021D4134.unk8->unkD74 = 0;
}

u8 sub_020351AC(s32 arg0) {
    if (_021D4134.unk8->unkD44[arg0]) {
        if (_021D4134.unk8->unk114[arg0].unk50.unk6) {
            return _021D4134.unk8->unk114[arg0].unk50.unk6;
        }
        return 1;
    }
    return 0;
}

void sub_020351DC(s32 arg0, PlayerProfile *arg1) {
    int i;
    int count = 0;
    for (i = 0; i < 0x10; i++) {
        if (_021D4134.unk8->unkD44[i]) {
            if (arg0 == count) {
                PlayerProfile_Copy(sub_02035798(i), arg1);
                return;
            }
            count++;
        }
    }
    return;
}

s32 sub_02035218(s32 arg0) {
    if (sub_02033298() == 2) {
        sub_02032E24();
        return 0;
    }
    if (sub_02033298() == 1) {
        u8 tmp = sub_0203993C();
        _021D4134.unk8->unkD90 = _021D4134.unk8->unk114[arg0].unk36;
        if (sub_0203401C(tmp) != 0) {
            sub_02032B84(1, &_021D4134.unk8->unk114[arg0].unk4, 0);
        } else {
            sub_0203373C(1, &_021D4134.unk8->unk114[arg0].unk0);
        }
        return 1;
    }
    return 0;
}

void sub_0203528C(void) {
    sub_02034C94();
    for (int i = 0; i < 0x10; i++) {
        if (_021D4134.unk8->unkD44[i] && _021D4134.unk8->unkD44[i]) {
            _021D4134.unk8->unkD44[i] -= 1;
            if (_021D4134.unk8->unkD44[i] == 0) {
                _021D4134.unk8->unkD74 = 1;
            }
        }
    }
}

void sub_020352D8(void) {
    u8 temp_r5;
    UnkStruct_atD88 *temp_r5_2;

    temp_r5 = sub_0203993C();
    PlayerProfile *temp_r4 = sub_02035784();
    if (temp_r5 != 0xF) {
        temp_r5_2 = _021D4134.unk8->unkD88;
        if ((s32)LinkBattleRuleset_sizeof() > 0x20) {
            GF_AssertFail();
        }
        if (PlayerProfile_sizeof() != 0x20) {
            GF_AssertFail();
        }
        MI_CpuCopy8(temp_r4, &temp_r5_2->unk8.unk8, PlayerProfile_sizeof());
        MI_CpuCopy8(_021D4134.unk8->unkD7C, &temp_r5_2->unk8.unk28, LinkBattleRuleset_sizeof());
        temp_r5_2->unk0 = PlayerProfile_GetTrainerID(temp_r4);
        temp_r5_2->unk4 = sub_0203993C();
        temp_r5_2->unk5 = sub_02039954();
        MI_CpuCopy8(&_021D4134.unk8->unkD68, &temp_r5_2->unk8.unk0, 8);
        temp_r5_2->unk8.unk4C = sub_02033AB8();
    } else {
        temp_r5_2 = _021D4134.unk8->unkD88;
        temp_r5_2->unk0 = PlayerProfile_GetTrainerID(temp_r4);
        temp_r5_2->unk4 = sub_0203993C();
        temp_r5_2->unk5 = sub_02039954();
        MI_CpuCopy8(&_021D4134.unk8->unk0, (u8 *)&temp_r5_2->unk8, 0x54);
    }
    DC_FlushRange(_021D4134.unk8->unkD88, 0x5C);
    sub_02033240(_021D4134.unk8->unkD88, 0x5C);
}

void sub_020353B8(void) {
    UnkStruct_atD88 *temp_r4;

    temp_r4 = _021D4134.unk8->unkD88;
    if (temp_r4->unk6 != sub_02035610()) {
        temp_r4->unk6 = sub_02035610();
        DC_FlushRange(_021D4134.unk8->unkD88, 0x5C);
        sub_02033240(_021D4134.unk8->unkD88, 0x5C);
        sub_020339B4(_021D4134.unk8->unkD88, 0x5C, _021D4134.unk8->unkD80, _021D4134.unk0);
    }
}

void sub_0203540C(u16 arg0) {
    u32 var_r2;

    s32 temp_r5 = sub_02033298();
    s32 temp_r6 = sub_020347CC();
    sub_020353B8();
    if ((sub_020338F4() == 0) && (sub_0203567C() == 0)) {
        if (_021D4134.unk8->unkD95_2) {
            _021D4134.unk8->unkD95_0 = 1;
        }
    }
    if (_021D4134.unk8->unkD8E == 0xFFFF) {
        _021D4134.unk8->unkD8E = arg0;
    }

    var_r2 = _021D4134.unk8->unkD95_1;
    if (_021D4134.unk8->unkD95_1) {
        var_r2 = (u32)_021D4134.unk8->unkD8E;
        if (_021D4134.unk8->unkD8E > (u32)arg0) {
            var_r2 = 1;
            _021D4134.unk8->unkD95_0 = 1;
        }
        if (temp_r6 != 0) {
            var_r2 = 0xD95;
            _021D4134.unk8->unkD95_0 = 1;
        }
    }
    if (sub_020332AC() == 0x19) {
        sub_020399DC(0);
    }

    switch (temp_r5) {
    case 0: {
        if (_021D4134.unk8->unkD92 == 1) {
            sub_020350D4();
        } else if (_021D4134.unk8->unkD92 == 2) {
            _021D4134.unk8->unkD92 = 3;
        }
        break;
    }
    case 1: {
        if ((_021D4134.unk8->unkD92 != 1 || sub_020338D0() == 0) && _021D4134.unk8->unkD92 == 2) {
            if (sub_020338D0() == 0) {
                // probably a debug print that went here
                return;
            }
        }
        break;
    }
    case 8:
    case 9: {
        if (_021D4134.unk8 != 0) {
            _021D4134.unk8->unkD95_0 = 1;
        }
        break;
    }
    case 7: {
        u32 tmp = sub_02033468();
        if (_021D4134.unk8->unkD91 == 0) {
            _021D4134.unk8->unkD8C = tmp;
            _021D4134.unk8->unkD91 = 5;
        } else {
            _021D4134.unk8->unkD91 -= 1;
        }
        u16 r5 = _021D4134.unk8->unkD8C;
        if (_021D4134.unk8->unkD95_3) {
            _021D4134.unk0 = WM_GetNextTgid();
        }
        sub_020352D8();
        u32 tmp2 = sub_0203993C();
        u32 tmp1 = sub_02033FC4((u16)tmp2);
        u32 tmp3 = sub_0203993C();
        u32 tmp4 = sub_02035724((u16)tmp3);
        sub_02033668(0, _021D4134.unk0, r5, tmp1, tmp4, _021D4134.unk8->unkD95_5);
        _021D4134.unk8->unkD90 = r5;
        break;
    }
    }
    return;
}

void sub_020355C8(u16 arg0) {
    if (_021D4134.unk8) {
        sub_0203540C(arg0);
    }
}

BOOL sub_020355DC(s32 arg0) {
    if (_021D4134.unk8 == 0) {
        return 0;
    }
    if (sub_02033298() != 4) {
        return 0;
    }
    if (!(sub_02033250() & (1 << arg0))) {
        return 0;
    }
    return 1;
}

u32 sub_02035610(void) {
    u32 count = 0;
    for (int i = 0; i < 0x8; i++) {
        if (sub_020355DC(i)) {
            count += 1;
        }
    }
    return count;
}

BOOL sub_02035630(void) {
    if (_021D4134.unk8 && _021D4134.unk8->unkD92 == 3) {
        return 1;
    }
    return 0;
}

BOOL sub_02035650(void) {
    return _021D4134.unk8 != NULL;
}

BOOL sub_02035664(void) {
    if (_021D4134.unk8 != 0) {
        return sub_02033920();
    }
    return 1;
}

s32 sub_0203567C(void) {
    if (_021D4134.unk8 != 0) {
        return sub_02033250() & 0xFFFE;
    }
    return 0;
}

s32 sub_0203569C(void) {
    if ((_021D4134.unk8) && (_021D4134.unk8->unkD95_0)) {
        return 1;
    }
    return 0;
}

void sub_020356C0(u32 arg0) {
    if (_021D4134.unk8 != NULL) {
        _021D4134.unk8->unkD95_2 = arg0;
    }
}

void sub_020356EC(u32 arg0) {
    if (_021D4134.unk8 != NULL) {
        _021D4134.unk8->unkD95_1 = arg0;
        _021D4134.unk8->unkD8E = 0xFFFF;
    }
}

u32 sub_02035724(u16 arg0) {
    u32 temp_r4;

    temp_r4 = WM_GetDispersionBeaconPeriod();
    if (arg0 >= 0x29U) {
        GF_AssertFail();
    }

    if (arg0 == 10) {
        return (temp_r4 << 0xE) >> 0x10;
    } else if (arg0 == 9 || arg0 == 13) {
        return (temp_r4 << 0xE) >> 0x10;
    }
    return temp_r4;
}

UnkStruct_C0 *sub_02035754(s32 arg0) {
    if (_021D4134.unk8 && _021D4134.unk8->unkD44[arg0]) {
        return &_021D4134.unk8->unk114[arg0];
    }
    return 0;
}

PlayerProfile *sub_02035784(void) {
    return _021D4134.unk8->unkD78;
}

PlayerProfile *sub_02035798(int arg0) {
    if (_021D4134.unk8->unkD44[arg0] == 0) {
        return 0;
    }
    UnkStruck_70 *res = &_021D4134.unk8->unk114[arg0].unk50;
    return &res->unk10;
}

void sub_020357C4(void *arg0, s32 arg1) {
    if (_021D4134.unk8 != 0) {
        if (arg1 >= 8) {
            GF_AssertFail();
        }
        MI_CpuCopy8(arg0, &_021D4134.unk8->unkD14[arg1], 6);
    }
}

BOOL sub_020357FC(void) {
    if (_021D4134.unk8) {
        return _021D4134.unk8->unkD95_4;
    }
    return FALSE;
}

void sub_0203581C(void) {
    if (_021D4134.unk8 != NULL) {
        _021D4134.unk8->unkD95_4 = 1;
    }
}

void sub_02035838(MailMessage *arg0) {
    MI_CpuCopy8(arg0, &_021D4134.unk8->unkD68, sizeof(MailMessage));
}

void sub_02035854(LinkBattleRuleset *arg0) {
    MI_CpuCopy8(arg0, _021D4134.unk8->unkD7C, LinkBattleRuleset_sizeof());
}

LinkBattleRuleset *sub_02035878(void) {
    return _021D4134.unk8->unkD7C;
}

void sub_0203588C(void) {
    sub_020352D8();
    sub_020339B4(_021D4134.unk8->unkD88, 0x5C, _021D4134.unk8->unkD80, _021D4134.unk0);
}

void sub_020358B0(void) {
    sub_02033A44();
}

void sub_020358B8(UnkStruct_54 *arg0) {
    MI_CpuCopy8(arg0, &_021D4134.unk8->unk0, 0x54);
    sub_0203588C();
}

u8 *sub_020358D0(s32 arg0) {
    if (_021D4134.unk8 && _021D4134.unk8->unkD44[arg0]) {
        UnkStruck_70 *res = &_021D4134.unk8->unk114[arg0].unk50;
        return &res->unk8;
    }
    return 0;
}

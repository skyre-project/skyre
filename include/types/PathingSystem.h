// PathingSystem -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/PathingSystem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingSystem {
    SKD_METHOD void* Construct_140660020();             // sub_140660020

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x160];              // 08
    unsigned char unk168[0x160];             // 168
    unsigned char unk2C8[0x160];             // 2C8
    unsigned char unk428[0x160];             // 428
    unsigned char unk588[0x400];             // 588
    unsigned char _pad_988[0x240];
    unsigned char unkBC8[0x400];             // BC8
    unsigned char _pad_FC8[0x220];
    unsigned char unk11E8[0x400];            // 11E8
    unsigned char _pad_15E8[0x238];
    unsigned char unk1820[0x400];            // 1820
    unsigned char _pad_1C20[0x228];
    unsigned char unk1E48[0x400];            // 1E48
    unsigned char _pad_2248[0x220];
    unsigned char unk2468[0x400];            // 2468
    unsigned char _pad_2868[0x220];
    unsigned char unk2A88[0x400];            // 2A88
    unsigned char _pad_2E88[0x228];
    unsigned char unk30B0[0x400];            // 30B0
    unsigned char _pad_34B0[0x228];
    unsigned char unk36D8[0x400];            // 36D8
    unsigned char _pad_3AD8[0x240];
    unsigned char unk3D18[0x400];            // 3D18
    unsigned char _pad_4118[0x228];
    unsigned char unk4340[0x400];            // 4340
    unsigned char _pad_4740[0x220];
    unsigned char unk4960[0x400];            // 4960
    unsigned char _pad_4D60[0x120];
    unsigned char unk4E80[0x400];            // 4E80
    unsigned char _pad_5280[0x120];
    unsigned char unk53A0[0x400];            // 53A0
    unsigned char _pad_57A0[0x228];
    unsigned char unk59C8[0x400];            // 59C8
    unsigned char _pad_5DC8[0x220];
    unsigned char unk5FE8[0x8];              // 5FE8
};
static_assert(offsetof(PathingSystem, unk5FE8) == 0x5FE8, "PathingSystem layout");

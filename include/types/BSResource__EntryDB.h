// BSResource__EntryDB -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/BSResource__EntryDB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSResource__EntryDB {
    SKD_METHOD void* EntryDB_140ec9bc0();               // sub_140ec9bc0
    static SKD_METHOD void* GetSingleton();             // sub_140ed2f00

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x80];
    int64_t unk80;                           // 80
    int64_t unk88;                           // 88
    int64_t unk90;                           // 90
    int64_t unk98;                           // 98
    int32_t unkA0;                           // A0
    unsigned char _pad_A4[0x4];
    int64_t unkA8;                           // A8
};
static_assert(offsetof(BSResource__EntryDB, unkA8) == 0xA8, "BSResource__EntryDB layout");

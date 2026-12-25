// FanFgFileDataS -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/FanFgFileDataS.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct FanFgFileDataS {
    SKD_METHOD void Destruct_14042b240();               // sub_14042b240

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x80];               // 08
    unsigned char unk88[0x18];               // 88
    void* unkA0;                             // A0
    uint64_t unkA8;                          // A8
    void* unkB0;                             // B0
};
static_assert(offsetof(FanFgFileDataS, unkB0) == 0xB0, "FanFgFileDataS layout");

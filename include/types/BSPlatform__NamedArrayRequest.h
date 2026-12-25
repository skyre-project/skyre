// BSPlatform__NamedArrayRequest -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSPlatform/BSPlatform__NamedArrayRequest.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSPlatform__NamedArrayRequest {
    SKD_METHOD void Destruct_1405f3b50();               // sub_1405f3b50

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x20];               // 08
    unsigned char unk28[0x10];               // 28
    unsigned char unk38[0x8];                // 38
};
static_assert(offsetof(BSPlatform__NamedArrayRequest, unk38) == 0x38, "BSPlatform__NamedArrayRequest layout");

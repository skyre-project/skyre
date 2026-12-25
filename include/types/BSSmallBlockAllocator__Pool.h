// BSSmallBlockAllocator__Pool -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSSmallBlockAllocator__Pool.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSSmallBlockAllocator__Pool {
    SKD_METHOD void* Pool();                            // sub_140ceab70
    SKD_METHOD void Destruct_140ceb0b0();               // sub_140ceb0b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    void* unk08;                             // 08
    void* unk10;                             // 10
    void* unk18;                             // 18
};
static_assert(offsetof(BSSmallBlockAllocator__Pool, unk18) == 0x18, "BSSmallBlockAllocator__Pool layout");

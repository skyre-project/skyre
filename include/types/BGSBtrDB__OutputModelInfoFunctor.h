// BGSBtrDB__OutputModelInfoFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSBtrDB__OutputModelInfoFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSBtrDB__OutputModelInfoFunctor {
    SKD_METHOD void sub_140511e10(void* ctxSlot__p);    // sub_140511e10

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    uint32_t unk08;                          // 08
    unsigned char _pad_C[0x10];
    int32_t unk1C;                           // 1C
};
static_assert(offsetof(BGSBtrDB__OutputModelInfoFunctor, unk1C) == 0x1C, "BGSBtrDB__OutputModelInfoFunctor layout");

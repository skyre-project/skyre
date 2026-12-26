// BGSBtoDB__OutputModelInfoFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSBtoDB__OutputModelInfoFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSBtoDB__OutputModelInfoFunctor {
    SKD_METHOD void sub_140506370(void* ctxPtr__p);     // sub_140506370

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* entries;                           // 00  // src: GUESS (confidence: medium) (array of resource entries walked to print each model)
    uint32_t entryCount;                     // 08  // src: GUESS (confidence: high) (loop bound over the entry array)
    unsigned char _pad_C[0x10];
    int32_t lock;                            // 1C  // src: GUESS (confidence: medium) (taken as a shared lock while the entries are walked, then released)
};
static_assert(offsetof(BGSBtoDB__OutputModelInfoFunctor, lock) == 0x1C, "BGSBtoDB__OutputModelInfoFunctor layout");

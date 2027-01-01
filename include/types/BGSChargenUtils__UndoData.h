// BGSChargenUtils__UndoData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSChargenUtils__UndoData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSChargenUtils__UndoData {
    __declspec(noinline) void Destruct_1405f3030();               // sub_1405f3030

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x20];               // 08
    unsigned char unk28[0x10];               // 28
    int64_t entries;                         // 38  // src: GUESS (confidence: low) (array storage freed in the destructor)
    unsigned char _pad_40[0x8];
    uint32_t unk48;                          // 48
};
static_assert(offsetof(BGSChargenUtils__UndoData, unk48) == 0x48, "BGSChargenUtils__UndoData layout");

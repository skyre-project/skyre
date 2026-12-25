// BGSCellNumericIDArrayMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSCellNumericIDArrayMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSCellNumericIDArrayMap {
    SKD_METHOD __int64 Clear();                         // sub_1406313e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    int32_t unk0C;                           // 0C
    int32_t unk10;                           // 10
    int32_t unk14;                           // 14
    unsigned char _pad_18[0x10];
    void* unk28;                             // 28
};
static_assert(offsetof(BGSCellNumericIDArrayMap, unk28) == 0x28, "BGSCellNumericIDArrayMap layout");

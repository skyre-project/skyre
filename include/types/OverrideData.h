// OverrideData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/OverrideData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct OverrideData {
    SKD_METHOD char* Construct_14029c6e0();             // sub_14029c6e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x1C];               // 10
    uint32_t unk2C;                          // 2C
    char* unk30;                             // 30
    unsigned char _pad_38[0x8];
    uint64_t unk40;                          // 40
};
static_assert(offsetof(OverrideData, unk40) == 0x40, "OverrideData layout");

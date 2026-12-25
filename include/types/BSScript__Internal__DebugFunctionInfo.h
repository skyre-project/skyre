// BSScript__Internal__DebugFunctionInfo -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__Internal__DebugFunctionInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__Internal__DebugFunctionInfo {
    SKD_METHOD char* DebugFunctionInfo();               // sub_1414a7fa0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t unk00;                          // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];                // 08
    unsigned char unk10[0x8];                // 10
    unsigned char unk18[0x8];                // 18
    uint64_t unk20;                          // 20
    uint64_t unk28;                          // 28
    uint32_t unk30;                          // 30
    unsigned char _pad_34[0x4];
    unsigned char unk38[0x8];                // 38
};
static_assert(offsetof(BSScript__Internal__DebugFunctionInfo, unk38) == 0x38, "BSScript__Internal__DebugFunctionInfo layout");

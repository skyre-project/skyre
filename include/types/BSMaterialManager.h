// BSMaterialManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsgraphics/BSMaterialManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSMaterialManager {
    SKD_METHOD void* Construct_141563ca0();             // sub_141563ca0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x14];
    uint32_t unk14[3];                       // 14 (unk14[2] is +0x1C)
    void* unk20;                             // 20
    unsigned char _pad_28[0x8];
    int64_t unk30;                           // 30
    int32_t unk38;                           // 38
};
static_assert(offsetof(BSMaterialManager, unk38) == 0x38, "BSMaterialManager layout");

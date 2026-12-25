// BSCullingProcess__CullingContext -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsgraphics/BSCullingProcess__CullingContext.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSCullingProcess__CullingContext {
    SKD_METHOD void* CullingContext();                  // sub_14152b6d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t unk00;                          // 00
    uint64_t unk08;                          // 08
    uint64_t unk10;                          // 10
    uint64_t unk18;                          // 18
    uint64_t unk20;                          // 20
    uint64_t unk28;                          // 28
    uint64_t unk30;                          // 30
    uint64_t unk38;                          // 38
    uint64_t unk40;                          // 40
    uint64_t unk48;                          // 48
    uint64_t unk50;                          // 50
    uint32_t unk58;                          // 58
    uint32_t unk5C;                          // 5C
    uint16_t unk60;                          // 60
    uint8_t unk62;                           // 62
};
static_assert(offsetof(BSCullingProcess__CullingContext, unk62) == 0x62, "BSCullingProcess__CullingContext layout");

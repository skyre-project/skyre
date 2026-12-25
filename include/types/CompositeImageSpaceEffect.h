// CompositeImageSpaceEffect -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsgraphics/CompositeImageSpaceEffect.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSImagespaceShaderISApplyVolumetricLighting;  // classhdr: method type
struct BSImagespaceShaderISSnowSSS;  // classhdr: method type
struct CompositeImageSpaceEffect {
    SKD_METHOD char* Construct_14153df40(BSImagespaceShaderISApplyVolumetricLighting* shader /* src: GUESS (medium) */); // sub_14153df40
    SKD_METHOD char* Construct_141544a80(BSImagespaceShaderISSnowSSS* shader /* src: GUESS (medium) */); // sub_141544a80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    uint8_t unk08;                           // 08
    uint8_t unk09;                           // 09
    unsigned char _pad_A[0x22];
    uint32_t unk2C;                          // 2C
};
static_assert(offsetof(CompositeImageSpaceEffect, unk2C) == 0x2C, "CompositeImageSpaceEffect layout");

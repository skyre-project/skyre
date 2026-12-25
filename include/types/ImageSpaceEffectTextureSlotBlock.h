// name: ImageSpaceEffectTextureSlotBlock  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141582a80
// ImageSpaceEffectTextureSlotBlock -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 22 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ImageSpaceEffectTextureSlotBlock {
    unsigned char _pad_0[0x10];
    void* data;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
};

static_assert(sizeof(ImageSpaceEffectTextureSlotBlock) == 0x38, "ImageSpaceEffectTextureSlotBlock layout");
static_assert(offsetof(ImageSpaceEffectTextureSlotBlock, data) == 0x10, "ImageSpaceEffectTextureSlotBlock layout");
static_assert(offsetof(ImageSpaceEffectTextureSlotBlock, unk18) == 0x18, "ImageSpaceEffectTextureSlotBlock layout");
static_assert(offsetof(ImageSpaceEffectTextureSlotBlock, unk20) == 0x20, "ImageSpaceEffectTextureSlotBlock layout");
static_assert(offsetof(ImageSpaceEffectTextureSlotBlock, unk30) == 0x30, "ImageSpaceEffectTextureSlotBlock layout");

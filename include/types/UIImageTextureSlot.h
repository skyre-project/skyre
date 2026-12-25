// name: UIImageTextureSlot  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415c4a80
// UIImageTextureSlot -- a plain struct, found by its use: the same objects reach
// variables of 16 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 16 functions, 27 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct UIImageTextureSlot {
    void* texture;                            // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    float width;                              // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    float height;                             // 0C  // src: GUESS (confidence: medium) +0xC (old: unk0C)
};

static_assert(sizeof(UIImageTextureSlot) == 0x10, "UIImageTextureSlot layout");
static_assert(offsetof(UIImageTextureSlot, texture) == 0x00, "UIImageTextureSlot layout");
static_assert(offsetof(UIImageTextureSlot, width) == 0x08, "UIImageTextureSlot layout");
static_assert(offsetof(UIImageTextureSlot, height) == 0x0C, "UIImageTextureSlot layout");

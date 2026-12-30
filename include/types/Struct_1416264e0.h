// Struct_1416264e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1416264e0 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
    int32_t unk10;                            // 10  std::int32_t
    int32_t viewportHeight;                   // 14  std::int32_t  // src: GUESS (confidence: medium) (vertical positions are divided by it when drawing)
    unsigned char _pad_18[0x10];
    float unk28;                              // 28
    float unk2C;                              // 2C
};

static_assert(sizeof(Struct_1416264e0) == 0x30, "Struct_1416264e0 layout");
static_assert(offsetof(Struct_1416264e0, unk08) == 0x08, "Struct_1416264e0 layout");
static_assert(offsetof(Struct_1416264e0, unk0C) == 0x0C, "Struct_1416264e0 layout");
static_assert(offsetof(Struct_1416264e0, unk10) == 0x10, "Struct_1416264e0 layout");
static_assert(offsetof(Struct_1416264e0, viewportHeight) == 0x14, "Struct_1416264e0 layout");
static_assert(offsetof(Struct_1416264e0, unk28) == 0x28, "Struct_1416264e0 layout");
static_assert(offsetof(Struct_1416264e0, unk2C) == 0x2C, "Struct_1416264e0 layout");

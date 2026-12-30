// Struct_1408141f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408141f0 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x60];
    float coverLocationX;                     // 6C  // src: GUESS (confidence: medium) (first component of the found cover location)
    float coverLocationY;                     // 70  // src: GUESS (confidence: medium) (second component of the found cover location)
    float coverLocationZ;                     // 74  // src: GUESS (confidence: medium) (third component of the found cover location)
    float unk78;                              // 78
    float unk7C;                              // 7C
    float unk80;                              // 80
    unsigned char _pad_84[0x10];
    uint32_t unk94;                           // 94  std::uint32_t
};

static_assert(sizeof(Struct_1408141f0) == 0x98, "Struct_1408141f0 layout");
static_assert(offsetof(Struct_1408141f0, unk08) == 0x08, "Struct_1408141f0 layout");
static_assert(offsetof(Struct_1408141f0, coverLocationX) == 0x6C, "Struct_1408141f0 layout");
static_assert(offsetof(Struct_1408141f0, coverLocationY) == 0x70, "Struct_1408141f0 layout");
static_assert(offsetof(Struct_1408141f0, coverLocationZ) == 0x74, "Struct_1408141f0 layout");
static_assert(offsetof(Struct_1408141f0, unk78) == 0x78, "Struct_1408141f0 layout");
static_assert(offsetof(Struct_1408141f0, unk7C) == 0x7C, "Struct_1408141f0 layout");
static_assert(offsetof(Struct_1408141f0, unk80) == 0x80, "Struct_1408141f0 layout");
static_assert(offsetof(Struct_1408141f0, unk94) == 0x94, "Struct_1408141f0 layout");

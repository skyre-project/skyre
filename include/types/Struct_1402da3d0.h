// Struct_1402da3d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402da3d0 {
    unsigned char _pad_0[0x10];
    uint32_t rotationYy;                      // 10  std::uint32_t  // src: SHAPE (gap member: 3 accesses in 3 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (middle entry of the rotation matrix)
    unsigned char _pad_14[0xC];
    int32_t rotationZz;                       // 20  std::int32_t  // src: GUESS (confidence: medium) (last entry of the rotation matrix)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1402da3d0) == 0x28, "Struct_1402da3d0 layout");
static_assert(offsetof(Struct_1402da3d0, rotationYy) == 0x10, "Struct_1402da3d0 layout");
static_assert(offsetof(Struct_1402da3d0, rotationZz) == 0x20, "Struct_1402da3d0 layout");

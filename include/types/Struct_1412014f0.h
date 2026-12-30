// Struct_1412014f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412014f0 {
    void* triangleIndices;                    // 00  // src: GUESS (confidence: medium) (short indices of the navmesh triangles in a grid cell)
    unsigned char _pad_8[0x8];
    uint32_t triangleCount;                   // 10  std::uint32_t  // src: GUESS (confidence: medium) (number of triangle indices, compared with the seen list size)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1412014f0) == 0x18, "Struct_1412014f0 layout");
static_assert(offsetof(Struct_1412014f0, triangleIndices) == 0x00, "Struct_1412014f0 layout");
static_assert(offsetof(Struct_1412014f0, triangleCount) == 0x10, "Struct_1412014f0 layout");

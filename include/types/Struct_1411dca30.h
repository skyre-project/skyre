// Struct_1411dca30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411dca30 {
    unsigned char _pad_0[0x8];
    void* nodes;                              // 08  // src: GUESS (confidence: medium) (storage of the path nodes)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t nodeCount;                       // 18  std::uint32_t  // src: GUESS (confidence: medium) (set to the new number of nodes)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1411dca30) == 0x20, "Struct_1411dca30 layout");
static_assert(offsetof(Struct_1411dca30, nodes) == 0x08, "Struct_1411dca30 layout");
static_assert(offsetof(Struct_1411dca30, unk10) == 0x10, "Struct_1411dca30 layout");
static_assert(offsetof(Struct_1411dca30, nodeCount) == 0x18, "Struct_1411dca30 layout");

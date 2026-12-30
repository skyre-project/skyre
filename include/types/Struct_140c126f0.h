// Struct_140c126f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140c126f0 {
    void* parents;                            // 00  // src: GUESS (confidence: medium) (array of parent indices, set to minus one at start)
    int32_t nodeCount;                        // 08  std::int32_t  // src: GUESS (confidence: medium) (number of parent indices)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_140c126f0) == 0x10, "Struct_140c126f0 layout");
static_assert(offsetof(Struct_140c126f0, parents) == 0x00, "Struct_140c126f0 layout");
static_assert(offsetof(Struct_140c126f0, nodeCount) == 0x08, "Struct_140c126f0 layout");

// Struct_140bca010 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bca010 {
    uint64_t variableName;                    // 00  std::uint64_t  // src: GUESS (confidence: medium) (name hashed to find the graph variable)
};

static_assert(sizeof(Struct_140bca010) == 0x8, "Struct_140bca010 layout");
static_assert(offsetof(Struct_140bca010, variableName) == 0x00, "Struct_140bca010 layout");

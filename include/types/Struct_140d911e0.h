// Struct_140d911e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d911e0 {
    uint64_t unk00;                           // 00  std::uint64_t
    int64_t rangeCount;                       // 08  std::int64_t  // src: GUESS (confidence: medium) (number of ranges in the array, limit for the index)
};

static_assert(sizeof(Struct_140d911e0) == 0x10, "Struct_140d911e0 layout");
static_assert(offsetof(Struct_140d911e0, unk00) == 0x00, "Struct_140d911e0 layout");
static_assert(offsetof(Struct_140d911e0, rangeCount) == 0x08, "Struct_140d911e0 layout");

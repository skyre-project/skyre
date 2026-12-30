// Struct_140d7a9d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d7a9d0 {
    int64_t unk00;                            // 00  std::int64_t
    uint64_t sizeMask;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) (table size minus one, set on allocation)
};

static_assert(sizeof(Struct_140d7a9d0) == 0x10, "Struct_140d7a9d0 layout");
static_assert(offsetof(Struct_140d7a9d0, unk00) == 0x00, "Struct_140d7a9d0 layout");
static_assert(offsetof(Struct_140d7a9d0, sizeMask) == 0x08, "Struct_140d7a9d0 layout");

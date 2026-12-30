// Struct_14117ae60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14117ae60 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t sizeMask;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) (table size minus one, used for growing and looping)
};

static_assert(sizeof(Struct_14117ae60) == 0x10, "Struct_14117ae60 layout");
static_assert(offsetof(Struct_14117ae60, unk00) == 0x00, "Struct_14117ae60 layout");
static_assert(offsetof(Struct_14117ae60, sizeMask) == 0x08, "Struct_14117ae60 layout");

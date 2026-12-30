// Struct_140e2e950 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e2e950 {
    void* movieDefs;                          // 00  // src: GUESS (confidence: medium) (array of loaded movies searched for a font)
    uint64_t movieDefCount;                   // 08  std::uint64_t  // src: GUESS (confidence: medium) (number of movies in the array, nothing found when zero)
};

static_assert(sizeof(Struct_140e2e950) == 0x10, "Struct_140e2e950 layout");
static_assert(offsetof(Struct_140e2e950, movieDefs) == 0x00, "Struct_140e2e950 layout");
static_assert(offsetof(Struct_140e2e950, movieDefCount) == 0x08, "Struct_140e2e950 layout");

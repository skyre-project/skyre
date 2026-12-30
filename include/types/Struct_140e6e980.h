// Struct_140e6e980 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e6e980 {
    int64_t entryCount;                       // 00  std::int64_t  // src: GUESS (confidence: medium) (used entries, compared with the load limit)
    int64_t sizeMask;                         // 08  std::int64_t  // src: GUESS (confidence: medium) (set to the capacity minus one)
};

static_assert(sizeof(Struct_140e6e980) == 0x10, "Struct_140e6e980 layout");
static_assert(offsetof(Struct_140e6e980, entryCount) == 0x00, "Struct_140e6e980 layout");
static_assert(offsetof(Struct_140e6e980, sizeMask) == 0x08, "Struct_140e6e980 layout");

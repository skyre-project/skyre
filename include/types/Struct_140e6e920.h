// Struct_140e6e920 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e6e920 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t sizeMask;                         // 08  std::int64_t  // src: GUESS (confidence: medium) (table size minus one, set on allocation)
};

static_assert(sizeof(Struct_140e6e920) == 0x10, "Struct_140e6e920 layout");
static_assert(offsetof(Struct_140e6e920, unk00) == 0x00, "Struct_140e6e920 layout");
static_assert(offsetof(Struct_140e6e920, sizeMask) == 0x08, "Struct_140e6e920 layout");

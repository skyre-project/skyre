// Struct_14117acc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14117acc0 {
    int64_t table;                            // 00  std::int64_t  // src: GUESS (confidence: medium) (storage of the hash set with count and size mask)
};

static_assert(sizeof(Struct_14117acc0) == 0x8, "Struct_14117acc0 layout");
static_assert(offsetof(Struct_14117acc0, table) == 0x00, "Struct_14117acc0 layout");

// Struct_140d5d610 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d5d610 {
    int64_t table;                            // 00  std::int64_t  // src: GUESS (confidence: medium) (hash table memory, null while empty)
};

static_assert(sizeof(Struct_140d5d610) == 0x8, "Struct_140d5d610 layout");
static_assert(offsetof(Struct_140d5d610, table) == 0x00, "Struct_140d5d610 layout");

// Struct_140d99140 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d99140 {
    int64_t entries;                          // 00  std::int64_t  // src: GUESS (confidence: medium) (array storage, entries of thirty two bytes moved on insert)
    int64_t count;                            // 08  std::int64_t  // src: GUESS (confidence: medium) (number of entries, one more requested on insert)
    int64_t capacity;                         // 10  std::int64_t  // src: GUESS (confidence: medium) (set to zero when the storage is freed)
};

static_assert(sizeof(Struct_140d99140) == 0x18, "Struct_140d99140 layout");
static_assert(offsetof(Struct_140d99140, entries) == 0x00, "Struct_140d99140 layout");
static_assert(offsetof(Struct_140d99140, count) == 0x08, "Struct_140d99140 layout");
static_assert(offsetof(Struct_140d99140, capacity) == 0x10, "Struct_140d99140 layout");

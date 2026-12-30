// Struct_140e7a880 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e7a880 {
    int64_t items;                            // 00  std::int64_t  // src: GUESS (confidence: medium) (array storage, freed or grown on reserve)
    int64_t unk08;                            // 08  std::int64_t
    int64_t capacity;                         // 10  std::int64_t  // src: GUESS (confidence: medium) (set to zero when the storage is freed)
};

static_assert(sizeof(Struct_140e7a880) == 0x18, "Struct_140e7a880 layout");
static_assert(offsetof(Struct_140e7a880, items) == 0x00, "Struct_140e7a880 layout");
static_assert(offsetof(Struct_140e7a880, unk08) == 0x08, "Struct_140e7a880 layout");
static_assert(offsetof(Struct_140e7a880, capacity) == 0x10, "Struct_140e7a880 layout");

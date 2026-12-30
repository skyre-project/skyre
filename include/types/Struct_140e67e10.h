// Struct_140e67e10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e67e10 {
    void* items;                              // 00  // src: GUESS (confidence: medium) (array storage, freed or grown on reserve)
    int64_t unk08;                            // 08  std::int64_t
    void* capacity;                           // 10  // src: GUESS (confidence: medium) (set to zero when the storage is freed)
};

static_assert(sizeof(Struct_140e67e10) == 0x18, "Struct_140e67e10 layout");
static_assert(offsetof(Struct_140e67e10, items) == 0x00, "Struct_140e67e10 layout");
static_assert(offsetof(Struct_140e67e10, unk08) == 0x08, "Struct_140e67e10 layout");
static_assert(offsetof(Struct_140e67e10, capacity) == 0x10, "Struct_140e67e10 layout");

// Struct_140d81e50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d81e50 {
    void* items;                              // 00  // src: GUESS (confidence: medium) (storage of the array, freed when capacity is zero)
    uint64_t unk08;                           // 08  std::uint64_t
    int64_t capacity;                         // 10  std::int64_t  // src: GUESS (confidence: medium) (read as capacity when the array is resized)
};

static_assert(sizeof(Struct_140d81e50) == 0x18, "Struct_140d81e50 layout");
static_assert(offsetof(Struct_140d81e50, items) == 0x00, "Struct_140d81e50 layout");
static_assert(offsetof(Struct_140d81e50, unk08) == 0x08, "Struct_140d81e50 layout");
static_assert(offsetof(Struct_140d81e50, capacity) == 0x10, "Struct_140d81e50 layout");

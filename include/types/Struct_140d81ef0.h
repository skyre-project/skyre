// Struct_140d81ef0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d81ef0 {
    void* items;                              // 00  // src: GUESS (confidence: medium) (storage of the array, reallocated for the new capacity)
    uint64_t unk08;                           // 08  std::uint64_t
    void* capacity;                           // 10  // src: GUESS (confidence: medium) (rounded new capacity stored after the reallocation)
};

static_assert(sizeof(Struct_140d81ef0) == 0x18, "Struct_140d81ef0 layout");
static_assert(offsetof(Struct_140d81ef0, items) == 0x00, "Struct_140d81ef0 layout");
static_assert(offsetof(Struct_140d81ef0, unk08) == 0x08, "Struct_140d81ef0 layout");
static_assert(offsetof(Struct_140d81ef0, capacity) == 0x10, "Struct_140d81ef0 layout");

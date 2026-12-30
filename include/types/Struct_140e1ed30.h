// Struct_140e1ed30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e1ed30 {
    int64_t items;                            // 00  std::int64_t  // src: GUESS (confidence: medium) (storage of the array, reallocated for the new capacity)
    uint64_t count;                           // 08  std::uint64_t  // src: GUESS (confidence: medium) (set to the new size on resize)
    int64_t capacity;                         // 10  std::int64_t  // src: GUESS (confidence: medium) (compared with the new size before reserving)
};

static_assert(sizeof(Struct_140e1ed30) == 0x18, "Struct_140e1ed30 layout");
static_assert(offsetof(Struct_140e1ed30, items) == 0x00, "Struct_140e1ed30 layout");
static_assert(offsetof(Struct_140e1ed30, count) == 0x08, "Struct_140e1ed30 layout");
static_assert(offsetof(Struct_140e1ed30, capacity) == 0x10, "Struct_140e1ed30 layout");

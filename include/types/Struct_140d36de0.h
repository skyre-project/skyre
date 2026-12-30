// Struct_140d36de0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d36de0 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (array storage, reallocated on growth, elements destroyed from the end)
    int64_t size;                             // 08  std::int64_t  // src: GUESS (confidence: medium) (element count, set to the new size on resize)
    void* capacity;                           // 10  // src: GUESS (confidence: medium) (stored on reallocation, half of it compared with the new size)
};

static_assert(sizeof(Struct_140d36de0) == 0x18, "Struct_140d36de0 layout");
static_assert(offsetof(Struct_140d36de0, entries) == 0x00, "Struct_140d36de0 layout");
static_assert(offsetof(Struct_140d36de0, size) == 0x08, "Struct_140d36de0 layout");
static_assert(offsetof(Struct_140d36de0, capacity) == 0x10, "Struct_140d36de0 layout");

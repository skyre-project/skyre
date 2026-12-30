// Struct_140d8f980 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d8f980 {
    int64_t entries;                          // 00  std::int64_t  // src: GUESS (confidence: medium) (array memory, resized and freed)
    int64_t entryCount;                       // 08  std::int64_t  // src: GUESS (confidence: medium) (size part of the array, zeroed with the memory)
    int64_t entryCapacity;                    // 10  std::int64_t  // src: GUESS (confidence: medium) (capacity set by the reserve function)
};

static_assert(sizeof(Struct_140d8f980) == 0x18, "Struct_140d8f980 layout");
static_assert(offsetof(Struct_140d8f980, entries) == 0x00, "Struct_140d8f980 layout");
static_assert(offsetof(Struct_140d8f980, entryCount) == 0x08, "Struct_140d8f980 layout");
static_assert(offsetof(Struct_140d8f980, entryCapacity) == 0x10, "Struct_140d8f980 layout");

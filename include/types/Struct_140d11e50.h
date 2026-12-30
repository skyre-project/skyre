// Struct_140d11e50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d11e50 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (array memory, freed when the capacity becomes zero)
    uint64_t entryCount;                      // 08  std::uint64_t  // src: GUESS (confidence: medium) (number of elements, read as the old size)
    int64_t entryCapacity;                    // 10  std::int64_t  // src: GUESS (confidence: medium) (set to zero when the memory is freed)
};

static_assert(sizeof(Struct_140d11e50) == 0x18, "Struct_140d11e50 layout");
static_assert(offsetof(Struct_140d11e50, entries) == 0x00, "Struct_140d11e50 layout");
static_assert(offsetof(Struct_140d11e50, entryCount) == 0x08, "Struct_140d11e50 layout");
static_assert(offsetof(Struct_140d11e50, entryCapacity) == 0x10, "Struct_140d11e50 layout");

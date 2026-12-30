// Struct_140d3b710 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d3b710 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (array storage, resized by the reserve function)
    uint64_t entryCount;                      // 08  std::uint64_t  // src: GUESS (confidence: medium) (number of elements, loop bound, set on resize)
    int64_t entryCapacity;                    // 10  std::int64_t  // src: GUESS (confidence: medium) (compared with the wanted size before reserving more)
};

static_assert(sizeof(Struct_140d3b710) == 0x18, "Struct_140d3b710 layout");
static_assert(offsetof(Struct_140d3b710, entries) == 0x00, "Struct_140d3b710 layout");
static_assert(offsetof(Struct_140d3b710, entryCount) == 0x08, "Struct_140d3b710 layout");
static_assert(offsetof(Struct_140d3b710, entryCapacity) == 0x10, "Struct_140d3b710 layout");

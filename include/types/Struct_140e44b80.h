// Struct_140e44b80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e44b80 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (array memory of the elements)
    int64_t entryCount;                       // 08  std::int64_t  // src: GUESS (confidence: medium) (number of elements, set on resize)
    void* entryCapacity;                      // 10  // src: GUESS (confidence: medium) (compared with the new count before growing)
};

static_assert(sizeof(Struct_140e44b80) == 0x18, "Struct_140e44b80 layout");
static_assert(offsetof(Struct_140e44b80, entries) == 0x00, "Struct_140e44b80 layout");
static_assert(offsetof(Struct_140e44b80, entryCount) == 0x08, "Struct_140e44b80 layout");
static_assert(offsetof(Struct_140e44b80, entryCapacity) == 0x10, "Struct_140e44b80 layout");

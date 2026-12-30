// Struct_140ab59a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ab59a0 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (table of keys, empty ones are minus one)
    uint32_t unk08;                           // 08  std::uint32_t
    int32_t hashMask;                         // 0C  std::int32_t  // src: GUESS (confidence: medium) (15 for 16 entries, last index when walking the table)
};

static_assert(sizeof(Struct_140ab59a0) == 0x10, "Struct_140ab59a0 layout");
static_assert(offsetof(Struct_140ab59a0, entries) == 0x00, "Struct_140ab59a0 layout");
static_assert(offsetof(Struct_140ab59a0, unk08) == 0x08, "Struct_140ab59a0 layout");
static_assert(offsetof(Struct_140ab59a0, hashMask) == 0x0C, "Struct_140ab59a0 layout");

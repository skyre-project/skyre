// Struct_140d2f370 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d2f370 {
    uint64_t entryCount;                      // 00  std::uint64_t  // src: GUESS (confidence: medium) (raised by one per insert, compared with the capacity to grow)
    uint64_t sizeMask;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) (masks the hash, capacity minus one)
};

static_assert(sizeof(Struct_140d2f370) == 0x10, "Struct_140d2f370 layout");
static_assert(offsetof(Struct_140d2f370, entryCount) == 0x00, "Struct_140d2f370 layout");
static_assert(offsetof(Struct_140d2f370, sizeMask) == 0x08, "Struct_140d2f370 layout");

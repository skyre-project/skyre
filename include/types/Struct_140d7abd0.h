// Struct_140d7abd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d7abd0 {
    uint64_t entryCount;                      // 00  std::uint64_t  // src: GUESS (confidence: medium) (number of used entries, decides when the table grows)
    uint64_t hashMask;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) (table size minus one)
};

static_assert(sizeof(Struct_140d7abd0) == 0x10, "Struct_140d7abd0 layout");
static_assert(offsetof(Struct_140d7abd0, entryCount) == 0x00, "Struct_140d7abd0 layout");
static_assert(offsetof(Struct_140d7abd0, hashMask) == 0x08, "Struct_140d7abd0 layout");

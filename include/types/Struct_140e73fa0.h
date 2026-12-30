// Struct_140e73fa0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e73fa0 {
    uint64_t entryCount;                      // 00  std::uint64_t  // src: GUESS (confidence: medium) (number of entries, compared with the load limit)
    uint64_t sizeMask;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) (capacity minus one, masks the hash)
};

static_assert(sizeof(Struct_140e73fa0) == 0x10, "Struct_140e73fa0 layout");
static_assert(offsetof(Struct_140e73fa0, entryCount) == 0x00, "Struct_140e73fa0 layout");
static_assert(offsetof(Struct_140e73fa0, sizeMask) == 0x08, "Struct_140e73fa0 layout");

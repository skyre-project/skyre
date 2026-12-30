// Struct_140e346b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e346b0 {
    unsigned char _pad_0[0x8];
    uint64_t hashMask;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) (table size minus one)
};

static_assert(sizeof(Struct_140e346b0) == 0x10, "Struct_140e346b0 layout");
static_assert(offsetof(Struct_140e346b0, hashMask) == 0x08, "Struct_140e346b0 layout");

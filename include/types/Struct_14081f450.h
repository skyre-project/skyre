// Struct_14081f450 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14081f450 {
    unsigned char _pad_0[0x8];
    uint8_t unk08;                            // 08  std::uint8_t
    char unk09;                               // 09
    char isReserved;                          // 0A  // src: GUESS (confidence: medium) (set when the search door is reserved, cleared on failure)
    unsigned char _pad_B[0x5];
};

static_assert(sizeof(Struct_14081f450) == 0x10, "Struct_14081f450 layout");
static_assert(offsetof(Struct_14081f450, unk08) == 0x08, "Struct_14081f450 layout");
static_assert(offsetof(Struct_14081f450, unk09) == 0x09, "Struct_14081f450 layout");
static_assert(offsetof(Struct_14081f450, isReserved) == 0x0A, "Struct_14081f450 layout");

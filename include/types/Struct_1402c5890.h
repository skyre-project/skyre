// Struct_1402c5890 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402c5890 {
    unsigned char _pad_0[0x10];
    uint32_t entryCount;                      // 10  std::uint32_t  // src: GUESS (confidence: medium) (loop limit over the array, nothing done when zero)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1402c5890) == 0x18, "Struct_1402c5890 layout");
static_assert(offsetof(Struct_1402c5890, entryCount) == 0x10, "Struct_1402c5890 layout");

// Struct_140d30470 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d30470 {
    unsigned char _pad_0[0x10];
    int32_t refCount;                         // 10  std::int32_t  // src: GUESS (confidence: medium) (raised and lowered, node is released at zero)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140d30470) == 0x18, "Struct_140d30470 layout");
static_assert(offsetof(Struct_140d30470, refCount) == 0x10, "Struct_140d30470 layout");

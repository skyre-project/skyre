// Struct_140d6ad70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d6ad70 {
    unsigned char _pad_0[0x10];
    uint32_t refCount;                        // 10  std::uint32_t  // src: GUESS (confidence: medium) (raised on copy, lowered by one before release)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140d6ad70) == 0x18, "Struct_140d6ad70 layout");
static_assert(offsetof(Struct_140d6ad70, refCount) == 0x10, "Struct_140d6ad70 layout");

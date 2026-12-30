// Struct_140d1ccd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d1ccd0 {
    unsigned char _pad_0[0x10];
    uint32_t refCount;                        // 10  std::uint32_t  // src: GUESS (confidence: medium) (raised by one under a mask when a holder refers to it)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140d1ccd0) == 0x18, "Struct_140d1ccd0 layout");
static_assert(offsetof(Struct_140d1ccd0, refCount) == 0x10, "Struct_140d1ccd0 layout");

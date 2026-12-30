// Struct_140cf58e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cf58e0 {
    unsigned char _pad_0[0x10];
    uint32_t refCount;                        // 10  std::uint32_t  // src: GUESS (confidence: medium) (raised on copy, lowered on release, with flag bits)
    unsigned char _pad_14[0xC];
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_140cf58e0) == 0x28, "Struct_140cf58e0 layout");
static_assert(offsetof(Struct_140cf58e0, refCount) == 0x10, "Struct_140cf58e0 layout");
static_assert(offsetof(Struct_140cf58e0, unk20) == 0x20, "Struct_140cf58e0 layout");

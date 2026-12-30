// Struct_140d17660 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d17660 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint32_t refCountAndFlags;                // 10  std::uint32_t  // src: GUESS (confidence: medium) (raised by one, then the mark bits are masked out)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140d17660) == 0x18, "Struct_140d17660 layout");
static_assert(offsetof(Struct_140d17660, unk08) == 0x08, "Struct_140d17660 layout");
static_assert(offsetof(Struct_140d17660, refCountAndFlags) == 0x10, "Struct_140d17660 layout");

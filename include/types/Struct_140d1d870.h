// Struct_140d1d870 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d1d870 {
    unsigned char _pad_0[0x8];
    int64_t unk08;                            // 08  std::int64_t
    int32_t refCount;                         // 10  std::int32_t  // src: GUESS (confidence: medium) (lowered by one before the object is released)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140d1d870) == 0x18, "Struct_140d1d870 layout");
static_assert(offsetof(Struct_140d1d870, unk08) == 0x08, "Struct_140d1d870 layout");
static_assert(offsetof(Struct_140d1d870, refCount) == 0x10, "Struct_140d1d870 layout");

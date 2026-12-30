// Struct_140aa26b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140aa26b0 {
    unsigned char _pad_0[0x10];
    int32_t lockMode;                         // 10  std::int32_t  // src: GUESS (confidence: medium) (decides whether reference counting takes the lock)
    int32_t lockCount;                        // 14  std::int32_t  // src: GUESS (confidence: medium) (recursion count of the lock)
};

static_assert(sizeof(Struct_140aa26b0) == 0x18, "Struct_140aa26b0 layout");
static_assert(offsetof(Struct_140aa26b0, lockMode) == 0x10, "Struct_140aa26b0 layout");
static_assert(offsetof(Struct_140aa26b0, lockCount) == 0x14, "Struct_140aa26b0 layout");

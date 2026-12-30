// Struct_1401c7b40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401c7b40 {
    unsigned char _pad_0[0x10];
    int32_t refCount;                         // 10  std::int32_t  // src: GUESS (confidence: medium) (raised by one in an atomic loop when the value is copied)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1401c7b40) == 0x18, "Struct_1401c7b40 layout");
static_assert(offsetof(Struct_1401c7b40, refCount) == 0x10, "Struct_1401c7b40 layout");

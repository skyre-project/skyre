// Struct_1401f6f50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401f6f50 {
    unsigned char _pad_0[0x10];
    uint64_t attachKey;                       // 10  std::uint64_t  // src: GUESS (confidence: medium) (hashed and compared to find the entry in the attach map)
};

static_assert(sizeof(Struct_1401f6f50) == 0x18, "Struct_1401f6f50 layout");
static_assert(offsetof(Struct_1401f6f50, attachKey) == 0x10, "Struct_1401f6f50 layout");

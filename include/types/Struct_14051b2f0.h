// Struct_14051b2f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14051b2f0 {
    unsigned char _pad_0[0xC];
    uint32_t refCountAndState;                // 0C  std::uint32_t  // src: GUESS (confidence: medium) (reference count in the low bits, load state in the high bits)
};

static_assert(sizeof(Struct_14051b2f0) == 0x10, "Struct_14051b2f0 layout");
static_assert(offsetof(Struct_14051b2f0, refCountAndState) == 0x0C, "Struct_14051b2f0 layout");

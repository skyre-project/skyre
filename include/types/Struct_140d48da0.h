// Struct_140d48da0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d48da0 {
    unsigned char _pad_0[0x28];
    void* textAllocator;                      // 28  // src: GUESS (confidence: medium) (text allocator created on first use and stored here)
};

static_assert(sizeof(Struct_140d48da0) == 0x30, "Struct_140d48da0 layout");
static_assert(offsetof(Struct_140d48da0, textAllocator) == 0x28, "Struct_140d48da0 layout");

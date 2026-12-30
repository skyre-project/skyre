// Struct_140beb790 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140beb790 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (priority heap storage, first entry is taken out)
    unsigned char _pad_8[0x8];
    int32_t count;                            // 10  std::int32_t  // src: GUESS (confidence: medium) (number of heap entries, decremented when one is removed)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140beb790) == 0x18, "Struct_140beb790 layout");
static_assert(offsetof(Struct_140beb790, entries) == 0x00, "Struct_140beb790 layout");
static_assert(offsetof(Struct_140beb790, count) == 0x10, "Struct_140beb790 layout");

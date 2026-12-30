// Struct_140419fa0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140419fa0 {
    unsigned char _pad_0[0x8];
    void* entries;                            // 08  // src: GUESS (confidence: medium) (pointer array walked from begin to end)
    unsigned char _pad_10[0x8];
    uint32_t count;                           // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of entries walked)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140419fa0) == 0x20, "Struct_140419fa0 layout");
static_assert(offsetof(Struct_140419fa0, entries) == 0x08, "Struct_140419fa0 layout");
static_assert(offsetof(Struct_140419fa0, count) == 0x18, "Struct_140419fa0 layout");

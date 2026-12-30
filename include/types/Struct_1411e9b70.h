// Struct_1411e9b70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411e9b70 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (storage of the 16-byte counted links)
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t count;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) (set to the new number of entries)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1411e9b70) == 0x18, "Struct_1411e9b70 layout");
static_assert(offsetof(Struct_1411e9b70, entries) == 0x00, "Struct_1411e9b70 layout");
static_assert(offsetof(Struct_1411e9b70, unk08) == 0x08, "Struct_1411e9b70 layout");
static_assert(offsetof(Struct_1411e9b70, count) == 0x10, "Struct_1411e9b70 layout");

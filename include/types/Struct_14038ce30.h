// Struct_14038ce30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14038ce30 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (array memory of the pointers)
    uint32_t unk08;                           // 08  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_C[0x4];
    uint32_t entryCount;                      // 10  std::uint32_t  // src: GUESS (confidence: medium) (number of pointers in the array)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_14038ce30) == 0x18, "Struct_14038ce30 layout");
static_assert(offsetof(Struct_14038ce30, entries) == 0x00, "Struct_14038ce30 layout");
static_assert(offsetof(Struct_14038ce30, unk08) == 0x08, "Struct_14038ce30 layout");
static_assert(offsetof(Struct_14038ce30, entryCount) == 0x10, "Struct_14038ce30 layout");

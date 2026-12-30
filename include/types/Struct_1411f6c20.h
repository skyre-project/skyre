// Struct_1411f6c20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411f6c20 {
    uint64_t unk00;                           // 00  std::uint64_t
    void* locations;                          // 08  // src: GUESS (confidence: medium) (array of pathing locations)
    uint32_t locationCapacity;                // 10  std::uint32_t  // src: GUESS (confidence: medium) (capacity passed when adding a location)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1411f6c20) == 0x18, "Struct_1411f6c20 layout");
static_assert(offsetof(Struct_1411f6c20, unk00) == 0x00, "Struct_1411f6c20 layout");
static_assert(offsetof(Struct_1411f6c20, locations) == 0x08, "Struct_1411f6c20 layout");
static_assert(offsetof(Struct_1411f6c20, locationCapacity) == 0x10, "Struct_1411f6c20 layout");

// Struct_1404f01e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404f01e0 {
    unsigned char _pad_0[0x8];
    int64_t entries;                          // 08  std::int64_t  // src: GUESS (confidence: medium) (array memory of the elements)
    uint32_t entryCapacity;                   // 10  std::uint32_t  // src: GUESS (confidence: medium) (capacity passed when adding an element)
    unsigned char _pad_14[0x4];
    uint32_t entryCount;                      // 18  std::uint32_t  // src: GUESS (confidence: medium) (count passed when adding an element)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1404f01e0) == 0x20, "Struct_1404f01e0 layout");
static_assert(offsetof(Struct_1404f01e0, entries) == 0x08, "Struct_1404f01e0 layout");
static_assert(offsetof(Struct_1404f01e0, entryCapacity) == 0x10, "Struct_1404f01e0 layout");
static_assert(offsetof(Struct_1404f01e0, entryCount) == 0x18, "Struct_1404f01e0 layout");

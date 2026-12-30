// Struct_1409217e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140917ba0;

struct Struct_1409217e0 {
    Struct_140917ba0* entries;                // 00  // src: GUESS (confidence: medium) (array of the smithing items)
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t entryCount;                      // 10  std::uint32_t  // src: GUESS (confidence: medium) (number of smithing items)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1409217e0) == 0x18, "Struct_1409217e0 layout");
static_assert(offsetof(Struct_1409217e0, entries) == 0x00, "Struct_1409217e0 layout");
static_assert(offsetof(Struct_1409217e0, unk08) == 0x08, "Struct_1409217e0 layout");
static_assert(offsetof(Struct_1409217e0, entryCount) == 0x10, "Struct_1409217e0 layout");

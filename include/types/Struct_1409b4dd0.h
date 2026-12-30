// Struct_1409b4dd0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409b4dd0 {
    unsigned char _pad_0[0xB4];
    uint32_t tableCapacity;                   // B4  std::uint32_t  // src: GUESS (confidence: medium) (minus one it masks the hash)
    unsigned char _pad_B8[0x8];
    uint64_t chainEnd;                        // C0  std::uint64_t  // src: GUESS (confidence: medium) (marker that ends every hash chain)
    unsigned char _pad_C8[0x8];
    uint64_t entries;                         // D0  std::uint64_t  // src: GUESS (confidence: medium) (array of the hash table slots)
    uint32_t lock;                            // D8  std::uint32_t  // src: GUESS (confidence: medium) (lock taken before the table is searched)
    uint32_t unkDC;                           // DC  std::uint32_t
};

static_assert(sizeof(Struct_1409b4dd0) == 0xE0, "Struct_1409b4dd0 layout");
static_assert(offsetof(Struct_1409b4dd0, tableCapacity) == 0xB4, "Struct_1409b4dd0 layout");
static_assert(offsetof(Struct_1409b4dd0, chainEnd) == 0xC0, "Struct_1409b4dd0 layout");
static_assert(offsetof(Struct_1409b4dd0, entries) == 0xD0, "Struct_1409b4dd0 layout");
static_assert(offsetof(Struct_1409b4dd0, lock) == 0xD8, "Struct_1409b4dd0 layout");
static_assert(offsetof(Struct_1409b4dd0, unkDC) == 0xDC, "Struct_1409b4dd0 layout");

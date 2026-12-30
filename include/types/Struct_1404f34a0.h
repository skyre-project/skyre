// Struct_1404f34a0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404f34a0 {
    unsigned char _pad_0[0x4];
    uint32_t tableCapacity;                   // 04  std::uint32_t  // src: GUESS (confidence: medium) (minus one it masks the hash)
    uint32_t freeCount;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (free slots left, counted down on insert)
    uint32_t freeIndex;                       // 0C  std::uint32_t  // src: GUESS (confidence: medium) (cursor that searches downward for an empty slot)
    uint64_t chainEnd;                        // 10  std::uint64_t  // src: GUESS (confidence: medium) (marker stored as next of the last chain entry)
    unsigned char _pad_18[0x300];
    uint64_t unk318;                          // 318  std::uint64_t
};

static_assert(sizeof(Struct_1404f34a0) == 0x320, "Struct_1404f34a0 layout");
static_assert(offsetof(Struct_1404f34a0, tableCapacity) == 0x04, "Struct_1404f34a0 layout");
static_assert(offsetof(Struct_1404f34a0, freeCount) == 0x08, "Struct_1404f34a0 layout");
static_assert(offsetof(Struct_1404f34a0, freeIndex) == 0x0C, "Struct_1404f34a0 layout");
static_assert(offsetof(Struct_1404f34a0, chainEnd) == 0x10, "Struct_1404f34a0 layout");
static_assert(offsetof(Struct_1404f34a0, unk318) == 0x318, "Struct_1404f34a0 layout");

// Struct_140325110 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140325110 {
    unsigned char _pad_0[0x4];
    uint32_t tableCapacity;                   // 04  std::uint32_t  // src: GUESS (confidence: medium) (minus one it masks the hash, doubled on growth)
    uint32_t freeCount;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (free slots left, counted down on insert)
    uint32_t freeIndex;                       // 0C  std::uint32_t  // src: GUESS (confidence: medium) (cursor that searches downward for an empty slot)
    uint64_t unk10;                           // 10  std::uint64_t
    uint8_t unk18[192];                       // 18  std::uint8_t [0xC0]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t entries;                         // D8  std::uint64_t  // src: GUESS (confidence: medium) (array of the hash table slots)
};

static_assert(sizeof(Struct_140325110) == 0xE0, "Struct_140325110 layout");
static_assert(offsetof(Struct_140325110, tableCapacity) == 0x04, "Struct_140325110 layout");
static_assert(offsetof(Struct_140325110, freeCount) == 0x08, "Struct_140325110 layout");
static_assert(offsetof(Struct_140325110, freeIndex) == 0x0C, "Struct_140325110 layout");
static_assert(offsetof(Struct_140325110, unk10) == 0x10, "Struct_140325110 layout");
static_assert(offsetof(Struct_140325110, unk18) == 0x18, "Struct_140325110 layout");
static_assert(offsetof(Struct_140325110, entries) == 0xD8, "Struct_140325110 layout");

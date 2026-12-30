// Struct_140ecfb80 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ecfb80 {
    unsigned char _pad_0[0x4];
    uint32_t tableCapacity;                   // 04  std::uint32_t  // src: GUESS (confidence: medium) (doubled on growth, sizes the new table)
    uint32_t freeCount;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (free slots left, set to the capacity on growth)
    uint32_t freeIndex;                       // 0C  std::uint32_t  // src: GUESS (confidence: medium) (cursor for empty slots, set to the capacity on growth)
    uint64_t unk10;                           // 10  std::uint64_t
    uint8_t unk18[3072];                      // 18  std::uint8_t [0xC00]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t entries;                         // C18  std::uint64_t  // src: GUESS (confidence: medium) (array of the hash table slots)
};

static_assert(sizeof(Struct_140ecfb80) == 0xC20, "Struct_140ecfb80 layout");
static_assert(offsetof(Struct_140ecfb80, tableCapacity) == 0x04, "Struct_140ecfb80 layout");
static_assert(offsetof(Struct_140ecfb80, freeCount) == 0x08, "Struct_140ecfb80 layout");
static_assert(offsetof(Struct_140ecfb80, freeIndex) == 0x0C, "Struct_140ecfb80 layout");
static_assert(offsetof(Struct_140ecfb80, unk10) == 0x10, "Struct_140ecfb80 layout");
static_assert(offsetof(Struct_140ecfb80, unk18) == 0x18, "Struct_140ecfb80 layout");
static_assert(offsetof(Struct_140ecfb80, entries) == 0xC18, "Struct_140ecfb80 layout");

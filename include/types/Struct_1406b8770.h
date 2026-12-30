// Struct_1406b8770 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406b8770 {
    unsigned char _pad_0[0x4];
    uint32_t capacity;                        // 04  std::uint32_t  // src: GUESS (confidence: medium) (bucket number, minus one gives the mask)
    uint32_t freeCount;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (lowered for each inserted entry)
    uint32_t lastFree;                        // 0C  std::uint32_t  // src: GUESS (confidence: medium) (position where search for a free entry goes on)
    uint64_t sentinel;                        // 10  std::uint64_t  // src: GUESS (confidence: medium) (end marker that stops the chain walk)
    uint8_t unk18[384];                       // 18  std::uint8_t [0x180]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t entries;                         // 198  std::uint64_t  // src: GUESS (confidence: medium) (base of the hash entries)
};

static_assert(sizeof(Struct_1406b8770) == 0x1A0, "Struct_1406b8770 layout");
static_assert(offsetof(Struct_1406b8770, capacity) == 0x04, "Struct_1406b8770 layout");
static_assert(offsetof(Struct_1406b8770, freeCount) == 0x08, "Struct_1406b8770 layout");
static_assert(offsetof(Struct_1406b8770, lastFree) == 0x0C, "Struct_1406b8770 layout");
static_assert(offsetof(Struct_1406b8770, sentinel) == 0x10, "Struct_1406b8770 layout");
static_assert(offsetof(Struct_1406b8770, unk18) == 0x18, "Struct_1406b8770 layout");
static_assert(offsetof(Struct_1406b8770, entries) == 0x198, "Struct_1406b8770 layout");

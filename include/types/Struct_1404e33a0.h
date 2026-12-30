// Struct_1404e33a0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404e33a0 {
    unsigned char _pad_0[0x4];
    uint32_t capacity;                        // 04  std::uint32_t  // src: GUESS (confidence: medium) (bucket number, minus one gives the mask)
    uint32_t freeCount;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (lowered for each inserted entry)
    uint32_t lastFree;                        // 0C  std::uint32_t  // src: GUESS (confidence: medium) (position where search for a free entry goes on)
    uint64_t sentinel;                        // 10  std::uint64_t  // src: GUESS (confidence: medium) (end marker stored as the next pointer)
    uint8_t unk18[1536];                      // 18  std::uint8_t [0x600]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t entries;                         // 618  std::uint64_t  // src: GUESS (confidence: medium) (base of the hash entries)
};

static_assert(sizeof(Struct_1404e33a0) == 0x620, "Struct_1404e33a0 layout");
static_assert(offsetof(Struct_1404e33a0, capacity) == 0x04, "Struct_1404e33a0 layout");
static_assert(offsetof(Struct_1404e33a0, freeCount) == 0x08, "Struct_1404e33a0 layout");
static_assert(offsetof(Struct_1404e33a0, lastFree) == 0x0C, "Struct_1404e33a0 layout");
static_assert(offsetof(Struct_1404e33a0, sentinel) == 0x10, "Struct_1404e33a0 layout");
static_assert(offsetof(Struct_1404e33a0, unk18) == 0x18, "Struct_1404e33a0 layout");
static_assert(offsetof(Struct_1404e33a0, entries) == 0x618, "Struct_1404e33a0 layout");

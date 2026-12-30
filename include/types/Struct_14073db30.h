// Struct_14073db30 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14073db30 {
    unsigned char _pad_0[0x4];
    uint32_t capacity;                        // 04  std::uint32_t  // src: GUESS (confidence: medium) (bucket count, minus one is the hash mask)
    uint32_t freeCount;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (free slots left, lowered per insert, reset on resize)
    uint32_t freeIndex;                       // 0C  std::uint32_t  // src: GUESS (confidence: medium) (cursor walking backwards to find a free slot)
    uint64_t sentinel;                        // 10  std::uint64_t  // src: GUESS (confidence: medium) (end mark of every chain)
    uint8_t unk18[192];                       // 18  std::uint8_t [0xC0]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t entries;                         // D8  std::uint64_t  // src: GUESS (confidence: medium) (bucket storage indexed by the hash)
};

static_assert(sizeof(Struct_14073db30) == 0xE0, "Struct_14073db30 layout");
static_assert(offsetof(Struct_14073db30, capacity) == 0x04, "Struct_14073db30 layout");
static_assert(offsetof(Struct_14073db30, freeCount) == 0x08, "Struct_14073db30 layout");
static_assert(offsetof(Struct_14073db30, freeIndex) == 0x0C, "Struct_14073db30 layout");
static_assert(offsetof(Struct_14073db30, sentinel) == 0x10, "Struct_14073db30 layout");
static_assert(offsetof(Struct_14073db30, unk18) == 0x18, "Struct_14073db30 layout");
static_assert(offsetof(Struct_14073db30, entries) == 0xD8, "Struct_14073db30 layout");

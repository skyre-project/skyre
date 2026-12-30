// Struct_1401fb790 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401fb790 {
    unsigned char _pad_0[0x8];
    uint8_t fileTable[4];                     // 08  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (hash table keyed by file, passed to insert or assign)
    uint32_t fileTableCapacity;               // 0C  std::uint32_t  // src: GUESS (confidence: medium) (minus one it masks the file hash)
    unsigned char _pad_10[0x8];
    uint64_t fileTableChainEnd;               // 18  std::uint64_t  // src: GUESS (confidence: medium) (chain walk of the file table stops here)
    unsigned char _pad_20[0x8];
    uint64_t fileTableEntries;                // 28  std::uint64_t  // src: GUESS (confidence: medium) (entry storage of the file table)
    unsigned char _pad_30[0x48];
    uint32_t addedFormCount;                  // 78  std::uint32_t  // src: GUESS (confidence: medium) (raised by one for every added form or reference)
    unsigned char _pad_7C[0x4];
};

static_assert(sizeof(Struct_1401fb790) == 0x80, "Struct_1401fb790 layout");
static_assert(offsetof(Struct_1401fb790, fileTable) == 0x08, "Struct_1401fb790 layout");
static_assert(offsetof(Struct_1401fb790, fileTableCapacity) == 0x0C, "Struct_1401fb790 layout");
static_assert(offsetof(Struct_1401fb790, fileTableChainEnd) == 0x18, "Struct_1401fb790 layout");
static_assert(offsetof(Struct_1401fb790, fileTableEntries) == 0x28, "Struct_1401fb790 layout");
static_assert(offsetof(Struct_1401fb790, addedFormCount) == 0x78, "Struct_1401fb790 layout");

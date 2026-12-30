// Struct_1411758a0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411758a0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t capacity;                        // 08  std::uint32_t  // src: GUESS (confidence: medium) (set to the new capacity when the slots grow)
    uint32_t deletedCount;                    // 0C  std::uint32_t  // src: GUESS (confidence: medium) (raised on removal, rehash when above half the capacity)
    uint32_t entryCount;                      // 10  std::uint32_t  // src: GUESS (confidence: medium) (raised on insert, lowered on removal)
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t lock;                            // 1C  std::uint32_t  // src: GUESS (confidence: medium) (lock word taken by compare and swap, zeroed on release)
};

static_assert(sizeof(Struct_1411758a0) == 0x20, "Struct_1411758a0 layout");
static_assert(offsetof(Struct_1411758a0, unk00) == 0x00, "Struct_1411758a0 layout");
static_assert(offsetof(Struct_1411758a0, capacity) == 0x08, "Struct_1411758a0 layout");
static_assert(offsetof(Struct_1411758a0, deletedCount) == 0x0C, "Struct_1411758a0 layout");
static_assert(offsetof(Struct_1411758a0, entryCount) == 0x10, "Struct_1411758a0 layout");
static_assert(offsetof(Struct_1411758a0, unk14) == 0x14, "Struct_1411758a0 layout");
static_assert(offsetof(Struct_1411758a0, unk18) == 0x18, "Struct_1411758a0 layout");
static_assert(offsetof(Struct_1411758a0, lock) == 0x1C, "Struct_1411758a0 layout");

// Struct_14040d030 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14040d030 {
    unsigned char _pad_0[0x10];
    void* tailLink;                           // 10  // src: GUESS (confidence: medium) (address of the last block's next link, new blocks hook there)
    uint64_t lastBlock;                       // 18  std::uint64_t  // src: GUESS (confidence: medium) (set to the newest block, its end is tested)
    void* freeBlocks;                         // 20  // src: GUESS (confidence: medium) (spare blocks are taken here before allocating)
    uint64_t nextSlot;                        // 28  std::uint64_t  // src: GUESS (confidence: medium) (write position for the next element, moved after each add)
    uint64_t firstBlock;                      // 30  std::uint64_t  // src: GUESS (confidence: medium) (set once when the first block is added)
    uint32_t count;                           // 38  std::uint32_t  // src: GUESS (confidence: medium) (grows by one for each added string)
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_14040d030) == 0x40, "Struct_14040d030 layout");
static_assert(offsetof(Struct_14040d030, tailLink) == 0x10, "Struct_14040d030 layout");
static_assert(offsetof(Struct_14040d030, lastBlock) == 0x18, "Struct_14040d030 layout");
static_assert(offsetof(Struct_14040d030, freeBlocks) == 0x20, "Struct_14040d030 layout");
static_assert(offsetof(Struct_14040d030, nextSlot) == 0x28, "Struct_14040d030 layout");
static_assert(offsetof(Struct_14040d030, firstBlock) == 0x30, "Struct_14040d030 layout");
static_assert(offsetof(Struct_14040d030, count) == 0x38, "Struct_14040d030 layout");

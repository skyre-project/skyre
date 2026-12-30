// Struct_14124fc10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14124fc10 {
    unsigned char _pad_0[0x8];
    void* firstBlock;                         // 08  // src: GUESS (confidence: medium) (head of the block list, new blocks appended to it)
    void* tailLink;                           // 10  // src: GUESS (confidence: medium) (address of the last block's next link)
    void* currentBlock;                       // 18  // src: GUESS (confidence: medium) (set to the block just added)
    void* freeBlocks;                         // 20  // src: GUESS (confidence: medium) (spare blocks are taken here before allocating)
    void* nextSlot;                           // 28  // src: GUESS (confidence: medium) (write position, moves one item after each add)
    void* firstItem;                          // 30  // src: GUESS (confidence: medium) (set once to the items of the first block)
    int32_t count;                            // 38  std::int32_t  // src: GUESS (confidence: medium) (grows by one for each added item)
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_14124fc10) == 0x40, "Struct_14124fc10 layout");
static_assert(offsetof(Struct_14124fc10, firstBlock) == 0x08, "Struct_14124fc10 layout");
static_assert(offsetof(Struct_14124fc10, tailLink) == 0x10, "Struct_14124fc10 layout");
static_assert(offsetof(Struct_14124fc10, currentBlock) == 0x18, "Struct_14124fc10 layout");
static_assert(offsetof(Struct_14124fc10, freeBlocks) == 0x20, "Struct_14124fc10 layout");
static_assert(offsetof(Struct_14124fc10, nextSlot) == 0x28, "Struct_14124fc10 layout");
static_assert(offsetof(Struct_14124fc10, firstItem) == 0x30, "Struct_14124fc10 layout");
static_assert(offsetof(Struct_14124fc10, count) == 0x38, "Struct_14124fc10 layout");

// Struct_1406c29a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406c29a0 {
    int64_t headBlock;                        // 00  std::int64_t  // src: GUESS (confidence: medium) (first block of the queue, replaced by its successor)
    int64_t tailLink;                         // 08  std::int64_t  // src: GUESS (confidence: low) (points back to the queue itself when no block is left)
    int64_t tailBlock;                        // 10  std::int64_t  // src: GUESS (confidence: medium) (when the removed block equals it the queue is empty)
    int64_t freeBlocks;                       // 18  std::int64_t  // src: GUESS (confidence: medium) (emptied blocks are chained here for reuse)
    int64_t writePos;                         // 20  std::int64_t  // src: GUESS (confidence: low) (cleared together with the last block)
    int64_t readPos;                          // 28  std::int64_t  // src: GUESS (confidence: medium) (address of the next item, moves 8 bytes to the block end)
    int32_t itemCount;                        // 30  std::int32_t  // src: GUESS (confidence: medium) (counted down for each item released)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1406c29a0) == 0x38, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, headBlock) == 0x00, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, tailLink) == 0x08, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, tailBlock) == 0x10, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, freeBlocks) == 0x18, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, writePos) == 0x20, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, readPos) == 0x28, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, itemCount) == 0x30, "Struct_1406c29a0 layout");

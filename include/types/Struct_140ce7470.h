// Struct_140ce7470 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ce7470 {
    unsigned char _pad_0[0x8];
    uint64_t headBlock;                       // 08  std::uint64_t  // src: GUESS (confidence: medium) (first block of the chain)
    void* tailLink;                           // 10  // src: GUESS (confidence: medium) (address of the link where the next block goes)
    uint64_t tailBlock;                       // 18  std::uint64_t  // src: GUESS (confidence: medium) (last block of the chain, null when emptied)
    uint64_t freeBlocks;                      // 20  std::uint64_t  // src: GUESS (confidence: medium) (emptied blocks are pushed on this list)
    uint64_t tailCursor;                      // 28  std::uint64_t  // src: GUESS (confidence: medium) (position for the next new item, null when empty)
    void* headCursor;                         // 30  // src: GUESS (confidence: medium) (position of the next item, moves by eight bytes)
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_140ce7470) == 0x40, "Struct_140ce7470 layout");
static_assert(offsetof(Struct_140ce7470, headBlock) == 0x08, "Struct_140ce7470 layout");
static_assert(offsetof(Struct_140ce7470, tailLink) == 0x10, "Struct_140ce7470 layout");
static_assert(offsetof(Struct_140ce7470, tailBlock) == 0x18, "Struct_140ce7470 layout");
static_assert(offsetof(Struct_140ce7470, freeBlocks) == 0x20, "Struct_140ce7470 layout");
static_assert(offsetof(Struct_140ce7470, tailCursor) == 0x28, "Struct_140ce7470 layout");
static_assert(offsetof(Struct_140ce7470, headCursor) == 0x30, "Struct_140ce7470 layout");
static_assert(offsetof(Struct_140ce7470, unk38) == 0x38, "Struct_140ce7470 layout");

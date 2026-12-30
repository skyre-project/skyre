// Struct_140ce61d0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ce61d0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint64_t tailLink;                        // 10  std::uint64_t  // src: GUESS (confidence: medium) (address of the link where the next block goes)
    void* tailBlock;                          // 18  // src: GUESS (confidence: medium) (last block of the chain, null when emptied)
    void* freeBlocks;                         // 20  // src: GUESS (confidence: medium) (emptied blocks are pushed on this list)
    uint64_t tailCursor;                      // 28  std::uint64_t  // src: GUESS (confidence: medium) (end position up to which items are read)
    void* headCursor;                         // 30  // src: GUESS (confidence: medium) (position of the next item, moves by eight bytes)
    uint32_t itemCount;                       // 38  std::uint32_t  // src: GUESS (confidence: medium) (items left, loop runs until zero)
    unsigned char _pad_3C[0xC];
    uint64_t track;                           // 48  std::uint64_t  // src: FO4_PDB (confidence: medium) CompactingStore::BatchDeallocateOperation::pTrack (old: unk48)
    uint8_t unk50;                            // 50  std::uint8_t
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(Struct_140ce61d0) == 0x58, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, unk08) == 0x08, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, tailLink) == 0x10, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, tailBlock) == 0x18, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, freeBlocks) == 0x20, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, tailCursor) == 0x28, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, headCursor) == 0x30, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, itemCount) == 0x38, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, track) == 0x48, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, unk50) == 0x50, "Struct_140ce61d0 layout");

// Struct_14021eab0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140218000;

struct Struct_14021eab0 {
    Struct_140218000* headBlock;              // 00  // src: GUESS (confidence: medium) (first block of the queue, freed when its entries are read)
    Struct_14021eab0* tailLink;               // 08  // src: GUESS (confidence: low) (points at the queue itself when no block is left)
    void* tailBlock;                          // 10  // src: GUESS (confidence: medium) (last block; reaching it while reading empties the queue)
    Struct_140218000* freeBlocks;             // 18  // src: GUESS (confidence: medium) (chain of spare blocks, all freed at the end)
    void* unk20;                              // 20
    Struct_140218000* readCursor;             // 28  // src: GUESS (confidence: medium) (current entry, stepped on by one entry after each release)
    uint32_t count;                           // 30  std::uint32_t  // src: GUESS (confidence: medium) (entries left, counted down to zero while reading)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_14021eab0) == 0x38, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, headBlock) == 0x00, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, tailLink) == 0x08, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, tailBlock) == 0x10, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, freeBlocks) == 0x18, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, unk20) == 0x20, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, readCursor) == 0x28, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, count) == 0x30, "Struct_14021eab0 layout");

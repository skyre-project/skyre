// name: LooseFileBlockCache  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ed7360
// LooseFileBlockCache -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct LooseFileBlockCache {
    uint64_t filePosition;                    // 00  std::uint64_t  // src: GUESS (confidence: high) (seek adds the offset to it and aligns it to 4096 byte blocks)
    void* buffer;                             // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint64_t blockOffset;                     // 10  std::uint64_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint64_t blockSize;                       // 18  std::uint64_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    uint64_t fileOffset;                      // 20  std::uint64_t  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    uint32_t dirtyFlags;                      // 28  std::uint32_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    void* owner;                              // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    uint32_t blockIndex;                      // 38  std::uint32_t  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(LooseFileBlockCache) == 0x40, "LooseFileBlockCache layout");
static_assert(offsetof(LooseFileBlockCache, filePosition) == 0x00, "LooseFileBlockCache layout");
static_assert(offsetof(LooseFileBlockCache, buffer) == 0x08, "LooseFileBlockCache layout");
static_assert(offsetof(LooseFileBlockCache, blockOffset) == 0x10, "LooseFileBlockCache layout");
static_assert(offsetof(LooseFileBlockCache, blockSize) == 0x18, "LooseFileBlockCache layout");
static_assert(offsetof(LooseFileBlockCache, fileOffset) == 0x20, "LooseFileBlockCache layout");
static_assert(offsetof(LooseFileBlockCache, dirtyFlags) == 0x28, "LooseFileBlockCache layout");
static_assert(offsetof(LooseFileBlockCache, owner) == 0x30, "LooseFileBlockCache layout");
static_assert(offsetof(LooseFileBlockCache, blockIndex) == 0x38, "LooseFileBlockCache layout");

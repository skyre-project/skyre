// name: BSResourceArenaBlock  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140edb8e0
// BSResourceArenaBlock -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSAllocationHeader;

struct BSResourceArenaBlock {
    unsigned char _pad_0[0x8];
    void* arenaStart;                         // 08  // src: GUESS (confidence: high) (InitReadAheadArena stores the 64 MB block here; allocation requires it)
    void* data;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint64_t arenaEnd;                        // 18  std::uint64_t  // src: GUESS (confidence: high) (Set to start plus 64 MB; an allocation must end below it)
    BSAllocationHeader* lastBlockHeader;      // 20  (retail code: BSAllocationHeader)  // src: GUESS (confidence: high) (Each allocation links its header here; Deallocate walks the chain from it)
    uint32_t size;                            // 28  std::uint32_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    int32_t refCount;                         // 2C  std::int32_t  // src: GUESS (confidence: medium) +0x2C (old: unk2C)
};

static_assert(sizeof(BSResourceArenaBlock) == 0x30, "BSResourceArenaBlock layout");
static_assert(offsetof(BSResourceArenaBlock, arenaStart) == 0x08, "BSResourceArenaBlock layout");
static_assert(offsetof(BSResourceArenaBlock, data) == 0x10, "BSResourceArenaBlock layout");
static_assert(offsetof(BSResourceArenaBlock, arenaEnd) == 0x18, "BSResourceArenaBlock layout");
static_assert(offsetof(BSResourceArenaBlock, lastBlockHeader) == 0x20, "BSResourceArenaBlock layout");
static_assert(offsetof(BSResourceArenaBlock, size) == 0x28, "BSResourceArenaBlock layout");
static_assert(offsetof(BSResourceArenaBlock, refCount) == 0x2C, "BSResourceArenaBlock layout");

// Struct_140ce4c40 -- a plain struct without RTTI, found by its use: 11 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 11 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ce4c40 {
    unsigned char _pad_0[0x8];
    uint32_t lock;                            // 08  std::uint32_t  // src: GUESS (confidence: medium) (taken with compare exchange, cleared at the end)
    unsigned char _pad_C[0x4];
    uint64_t reserveStart;                    // 10  std::uint64_t  // src: GUESS (confidence: medium) (start of the store, end minus start is the full size)
    uint64_t allocEndMin;                     // 18  std::uint64_t  // src: FO4_PDB (confidence: medium) CompactingStore::Store::pAllocEndMin (old: unk18)
    uint64_t allocEnd;                        // 20  std::uint64_t  // src: FO4_PDB (confidence: medium) CompactingStore::Store::pAllocEnd (old: unk20)
    unsigned char _pad_28[0x8];
    void* lastBlock;                          // 30  // src: FO4_PDB (confidence: high) CompactingStore::Store::pLastBlock (old: unk30)
    void* unk38;                              // 38  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_40[0x208];
    uint64_t currentFree;                     // 248  std::uint64_t  // src: FO4_PDB (confidence: high) CompactingStore::Store::pCurrentFree (old: unk248)
    uint64_t nextMerge;                       // 250  std::uint64_t  // src: FO4_PDB (confidence: high) CompactingStore::Store::pNextMerge (old: unk250)
    uint64_t reserveEnd;                      // 258  std::uint64_t  // src: GUESS (confidence: medium) (upper limit when pages are added to the store)
    uint64_t unk260;                          // 260  std::uint64_t
    void* unk268;                             // 268
    uint32_t currentThread;                   // 270  std::uint32_t  // src: FO4_PDB (confidence: high) CompactingStore::Store::CurrentThread (old: unk270)
    unsigned char _pad_274[0x4];
    uint64_t unk278;                          // 278  std::uint64_t
    uint32_t unk280;                          // 280  std::uint32_t
    unsigned char _pad_284[0x4];
    uint64_t freeSize;                        // 288  std::uint64_t  // src: GUESS (confidence: medium) (free bytes, lowered on trimming, compared with the wanted size)
    uint32_t numFreeBlocks;                   // 290  std::uint32_t  // src: FO4_PDB (confidence: medium) CompactingStore::Store::uiNumFreeBlocks (old: unk290)
    uint32_t compacted;                       // 294  std::uint32_t  // src: FO4_PDB (confidence: medium) CompactingStore::Store::uiCompacted (old: unk294)
};

static_assert(sizeof(Struct_140ce4c40) == 0x298, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, lock) == 0x08, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, reserveStart) == 0x10, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, allocEndMin) == 0x18, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, allocEnd) == 0x20, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, lastBlock) == 0x30, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, unk38) == 0x38, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, currentFree) == 0x248, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, nextMerge) == 0x250, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, reserveEnd) == 0x258, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, unk260) == 0x260, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, unk268) == 0x268, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, currentThread) == 0x270, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, unk278) == 0x278, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, unk280) == 0x280, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, freeSize) == 0x288, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, numFreeBlocks) == 0x290, "Struct_140ce4c40 layout");
static_assert(offsetof(Struct_140ce4c40, compacted) == 0x294, "Struct_140ce4c40 layout");

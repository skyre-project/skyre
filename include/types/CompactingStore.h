// name: CompactingStore  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_140ce5280
// CompactingStore -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/CompactingStore/CompactingStore.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct CompactingStore {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x8];
    void* unk08;                              // 08  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_10[0x258];
    void* threadPool;                         // 268  // src: GUESS (confidence: high) +0x268 (old: unk268)
    uint32_t blockCount;                      // 270  std::uint32_t  // src: GUESS (confidence: high) +0x270 (old: unk270)
    unsigned char _pad_274[0x4];
    int64_t totalBytes;                       // 278  std::int64_t  // src: GUESS (confidence: high) +0x278 (old: unk278)
    int32_t usedBlockCount;                   // 280  std::int32_t  // src: GUESS (confidence: high) (decremented on free; GetHeapStats adds it to free blocks to get numBlocks)
    unsigned char _pad_284[0x4];
    int64_t freeBytes;                        // 288  std::int64_t  // src: GUESS (confidence: high) (grows by each freed block; GetHeapStats reports it as memFreeInBlocks)
    int32_t freeBlockCount;                   // 290  std::int32_t  // src: GUESS (confidence: high) (GetHeapStats reports it as numFreeBlocks)
    int32_t unk294;                           // 294  std::int32_t
    uint32_t flags;                           // 298  std::uint32_t  // src: GUESS (confidence: high) +0x298 (old: unk298)
    unsigned char _pad_29C[0x4];

    // ---- class methods (classhdr.py) ----
    static SKD_METHOD void ExecuteMove(void** dst /* src: GUESS (medium) */, void** src /* src: GUESS (medium) */, size_t n /* src: GUESS (medium) */); // sub_140ce7360
};

static_assert(sizeof(CompactingStore) == 0x2A0, "CompactingStore layout");
static_assert(offsetof(CompactingStore, unk08) == 0x08, "CompactingStore layout");
static_assert(offsetof(CompactingStore, threadPool) == 0x268, "CompactingStore layout");
static_assert(offsetof(CompactingStore, blockCount) == 0x270, "CompactingStore layout");
static_assert(offsetof(CompactingStore, totalBytes) == 0x278, "CompactingStore layout");
static_assert(offsetof(CompactingStore, usedBlockCount) == 0x280, "CompactingStore layout");
static_assert(offsetof(CompactingStore, freeBytes) == 0x288, "CompactingStore layout");
static_assert(offsetof(CompactingStore, freeBlockCount) == 0x290, "CompactingStore layout");
static_assert(offsetof(CompactingStore, unk294) == 0x294, "CompactingStore layout");
static_assert(offsetof(CompactingStore, flags) == 0x298, "CompactingStore layout");

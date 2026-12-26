// BSSmallBlockAllocatorUtil__UserPoolBase -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSSmallBlockAllocatorUtil__UserPoolBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSSmallBlockAllocatorUtil__UserPoolBase;

struct BSSmallBlockAllocatorUtil__UserPoolBase_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(BSSmallBlockAllocatorUtil__UserPoolBase_vtbl) == 0x8, "BSSmallBlockAllocatorUtil__UserPoolBase vtable");

struct BSSmallBlockAllocatorUtil__UserPoolBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSmallBlockAllocatorUtil__UserPoolBase(); // slot 000

    // flat union member was: const BSSmallBlockAllocatorUtil__UserPoolBase_vtbl* vtbl; // classhdr: vtable access

    int64_t headPage;                         // 08  std::int64_t  // src: GUESS (confidence: medium) (start of the embedded pool, whose first member is the head of the page list)
    int64_t unk10;                            // 10  std::int64_t
    int64_t freeBlockCount;                   // 18  std::int64_t  // src: GUESS (confidence: medium) (grows as pages are added; pages are fetched until it reaches the minimum)
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t blockSize;                       // 24  std::uint32_t  // src: GUESS (confidence: high) (requested item size rounded up to 8, read by the pool to carve blocks)
    uint64_t smallBlockAllocator;             // 28  std::uint64_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    uint32_t initialReserve;                  // 30  std::uint32_t  // src: FO4_PDB +0x30 (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSmallBlockAllocatorUtil__UserPoolBase* UserPoolBase(char* heap /* src: GUESS (high) (allocator, stored at +0x28) */, int itemSize /* src: GUESS (high) (requested item size, aligned to 8) */, unsigned minCount /* src: GUESS (high) (stored at +0x30) */); // sub_140ce9710
    SKD_METHOD BSSmallBlockAllocatorUtil__UserPoolBase* Destruct_140ceb160(char flags /* src: GUESS (medium) */); // sub_140ceb160
};

static_assert(sizeof(BSSmallBlockAllocatorUtil__UserPoolBase) == 0x38, "BSSmallBlockAllocatorUtil__UserPoolBase layout");
static_assert(offsetof(BSSmallBlockAllocatorUtil__UserPoolBase, headPage) == 0x08, "BSSmallBlockAllocatorUtil__UserPoolBase layout");
static_assert(offsetof(BSSmallBlockAllocatorUtil__UserPoolBase, unk10) == 0x10, "BSSmallBlockAllocatorUtil__UserPoolBase layout");
static_assert(offsetof(BSSmallBlockAllocatorUtil__UserPoolBase, freeBlockCount) == 0x18, "BSSmallBlockAllocatorUtil__UserPoolBase layout");
static_assert(offsetof(BSSmallBlockAllocatorUtil__UserPoolBase, unk20) == 0x20, "BSSmallBlockAllocatorUtil__UserPoolBase layout");
static_assert(offsetof(BSSmallBlockAllocatorUtil__UserPoolBase, blockSize) == 0x24, "BSSmallBlockAllocatorUtil__UserPoolBase layout");
static_assert(offsetof(BSSmallBlockAllocatorUtil__UserPoolBase, smallBlockAllocator) == 0x28, "BSSmallBlockAllocatorUtil__UserPoolBase layout");
static_assert(offsetof(BSSmallBlockAllocatorUtil__UserPoolBase, initialReserve) == 0x30, "BSSmallBlockAllocatorUtil__UserPoolBase layout");

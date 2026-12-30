// hkFreeList -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkFreeList/hkFreeList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkFreeList__Block;
struct hkFreeList__Element;
struct hkMemoryAllocator;

struct hkFreeList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    hkFreeList__Element* free;                // 00
    uint64_t elementSize;                     // 08
    hkFreeList__Block* lastIncrementalBlock;  // 10
    hkFreeList__Block* activeBlocks;          // 18
    hkFreeList__Block* freeBlocks;            // 20
    uint64_t blockSize;                       // 28
    uint64_t align;                           // 30
    uint64_t numBlockElements;                // 38
    uint8_t* top;                             // 40
    uint8_t* blockEnd;                        // 48
    hkMemoryAllocator* elementAllocator;      // 50
    hkMemoryAllocator* blockAllocator;        // 58
    uint64_t totalNumElements;                // 60
    uint64_t numFreeElements;                 // 68

    // ---- class methods (classhdr.py) ----
    static SKD_METHOD char* bestBlockSize(void* a1__p, uint64_t blockSize /* src: GUESS (medium) */); // sub_140abbed0
    SKD_METHOD uint64_t _calcNumFreeElements();         // sub_140abc130
    SKD_METHOD int64_t _calculateBlockAllocatedSize(void* a2__p); // sub_140abc2a0
    SKD_METHOD uint64_t _moveTopToFree();               // sub_140abc740
};

static_assert(sizeof(hkFreeList) == 0x70, "hkFreeList layout");
static_assert(offsetof(hkFreeList, free) == 0x00, "hkFreeList layout");
static_assert(offsetof(hkFreeList, elementSize) == 0x08, "hkFreeList layout");
static_assert(offsetof(hkFreeList, lastIncrementalBlock) == 0x10, "hkFreeList layout");
static_assert(offsetof(hkFreeList, activeBlocks) == 0x18, "hkFreeList layout");
static_assert(offsetof(hkFreeList, freeBlocks) == 0x20, "hkFreeList layout");
static_assert(offsetof(hkFreeList, blockSize) == 0x28, "hkFreeList layout");
static_assert(offsetof(hkFreeList, align) == 0x30, "hkFreeList layout");
static_assert(offsetof(hkFreeList, numBlockElements) == 0x38, "hkFreeList layout");
static_assert(offsetof(hkFreeList, top) == 0x40, "hkFreeList layout");
static_assert(offsetof(hkFreeList, blockEnd) == 0x48, "hkFreeList layout");
static_assert(offsetof(hkFreeList, elementAllocator) == 0x50, "hkFreeList layout");
static_assert(offsetof(hkFreeList, blockAllocator) == 0x58, "hkFreeList layout");
static_assert(offsetof(hkFreeList, totalNumElements) == 0x60, "hkFreeList layout");
static_assert(offsetof(hkFreeList, numFreeElements) == 0x68, "hkFreeList layout");

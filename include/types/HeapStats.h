// HeapStats -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct HeapStats {
    char* heapName;                           // 00
    size_t memHeapSize;                       // 08  std::size_t
    size_t memHeapCommitted;                  // 10  std::size_t
    size_t memAllocatedToBlocks;              // 18  std::size_t
    int32_t numBlocks;                        // 20  std::int32_t
    int32_t numFreeBlocks;                    // 24  std::int32_t
    size_t memFreeInBlocks;                   // 28  std::size_t
    size_t memUsedInBlocks;                   // 30  std::size_t
    size_t smallestFreeBlock;                 // 38  std::size_t
    size_t largestFreeBlock;                  // 40  std::size_t
    size_t heapOverhead;                      // 48  std::size_t
    size_t freeListOverhead;                  // 50  std::size_t
    size_t blockOverhead;                     // 58  std::size_t
    size_t totalFree;                         // 60  std::size_t
};

static_assert(sizeof(HeapStats) == 0x68, "HeapStats layout");
static_assert(offsetof(HeapStats, heapName) == 0x00, "HeapStats layout");
static_assert(offsetof(HeapStats, memHeapSize) == 0x08, "HeapStats layout");
static_assert(offsetof(HeapStats, memHeapCommitted) == 0x10, "HeapStats layout");
static_assert(offsetof(HeapStats, memAllocatedToBlocks) == 0x18, "HeapStats layout");
static_assert(offsetof(HeapStats, numBlocks) == 0x20, "HeapStats layout");
static_assert(offsetof(HeapStats, numFreeBlocks) == 0x24, "HeapStats layout");
static_assert(offsetof(HeapStats, memFreeInBlocks) == 0x28, "HeapStats layout");
static_assert(offsetof(HeapStats, memUsedInBlocks) == 0x30, "HeapStats layout");
static_assert(offsetof(HeapStats, smallestFreeBlock) == 0x38, "HeapStats layout");
static_assert(offsetof(HeapStats, largestFreeBlock) == 0x40, "HeapStats layout");
static_assert(offsetof(HeapStats, heapOverhead) == 0x48, "HeapStats layout");
static_assert(offsetof(HeapStats, freeListOverhead) == 0x50, "HeapStats layout");
static_assert(offsetof(HeapStats, blockOverhead) == 0x58, "HeapStats layout");
static_assert(offsetof(HeapStats, totalFree) == 0x60, "HeapStats layout");

// name: RangeBitmapAllocState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141185b80
// RangeBitmapAllocState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct RangeBitmapAllocState {
    unsigned char _pad_0[0x8];
    void* pageMapper;                         // 08  // src: GUESS (confidence: medium) (its virtual method is told the address range before bits are cleared)
    uint64_t pageSize;                        // 10  std::uint64_t  // src: GUESS (confidence: medium) (power of two that the bitmap byte size is rounded up to)
    int64_t unitShift;                        // 18  std::int64_t  // src: GUESS (confidence: high) (shift that converts byte addresses and lengths to bitmap units)
    uint64_t segmentSize;                     // 20  std::uint64_t  // src: GUESS (confidence: high) (added to a segment start to get the end of the segment)
    unsigned char _pad_28[0x8];
    uint64_t freeSize;                        // 30  std::uint64_t  // src: GUESS (confidence: medium) (reduced by the byte length of each range marked allocated)
    unsigned char _pad_38[0x300];
    uint64_t segmentCount;                    // 338  std::uint64_t  // src: GUESS (confidence: high) (bounds the binary search over the segment records in findSegment)
};

static_assert(sizeof(RangeBitmapAllocState) == 0x340, "RangeBitmapAllocState layout");
static_assert(offsetof(RangeBitmapAllocState, pageMapper) == 0x08, "RangeBitmapAllocState layout");
static_assert(offsetof(RangeBitmapAllocState, pageSize) == 0x10, "RangeBitmapAllocState layout");
static_assert(offsetof(RangeBitmapAllocState, unitShift) == 0x18, "RangeBitmapAllocState layout");
static_assert(offsetof(RangeBitmapAllocState, segmentSize) == 0x20, "RangeBitmapAllocState layout");
static_assert(offsetof(RangeBitmapAllocState, freeSize) == 0x30, "RangeBitmapAllocState layout");
static_assert(offsetof(RangeBitmapAllocState, segmentCount) == 0x338, "RangeBitmapAllocState layout");

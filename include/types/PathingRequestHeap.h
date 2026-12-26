// name: PathingRequestHeap  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1407c61e0
// PathingRequestHeap -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PathingRequestHeap {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x8];
    uint32_t count;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    uint32_t capacity;                        // 18  std::uint32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    uint32_t lockCount;                       // 1C  std::uint32_t  // src: GUESS (confidence: high) (spin lock count beside the owner thread id at 0x18, which is misnamed capacity)
    void* retiredStates;                      // 20  // src: GUESS (confidence: medium) (old detection states of processed items, moved to the free pool next pass)
    unsigned char _pad_28[0x8];
    uint32_t retiredStateCount;               // 30  std::uint32_t  // src: GUESS (confidence: medium) (count of replaced detection states, emptied at the start of each pass)
    unsigned char _pad_34[0x4];
    void* freeStates;                         // 38  // src: GUESS (confidence: medium) (pool of detection state objects reused for new requests)
    unsigned char _pad_40[0x8];
    uint32_t freeStateCount;                  // 48  std::uint32_t  // src: GUESS (confidence: medium) (count of pooled detection states; one is popped per request before allocating)
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(PathingRequestHeap) == 0x50, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, data) == 0x00, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, count) == 0x10, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, capacity) == 0x18, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, lockCount) == 0x1C, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, retiredStates) == 0x20, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, retiredStateCount) == 0x30, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, freeStates) == 0x38, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, freeStateCount) == 0x48, "PathingRequestHeap layout");

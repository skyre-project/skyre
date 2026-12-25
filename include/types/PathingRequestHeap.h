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
    uint32_t unk1C;                           // 1C  std::uint32_t
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    uint32_t unk48;                           // 48  std::uint32_t
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(PathingRequestHeap) == 0x50, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, data) == 0x00, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, count) == 0x10, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, capacity) == 0x18, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, unk1C) == 0x1C, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, unk20) == 0x20, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, unk30) == 0x30, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, unk38) == 0x38, "PathingRequestHeap layout");
static_assert(offsetof(PathingRequestHeap, unk48) == 0x48, "PathingRequestHeap layout");

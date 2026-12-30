// Struct_1411855b0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411855b0 {
    unsigned char _pad_0[0x8];
    void* memoryMapper;                       // 08  // src: GUESS (confidence: medium) (system mapper called to reserve, map and unmap pages)
    uint64_t pageSize;                        // 10  std::uint64_t  // src: GUESS (confidence: medium) (lowest alignment and rounding unit for sizes)
    uint64_t pageShift;                       // 18  std::uint64_t  // src: GUESS (confidence: medium) (address offset shifted by it gives the page bit)
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t reserveGranularity;              // 28  std::uint64_t  // src: GUESS (confidence: medium) (reserve size is rounded up and grown by this step)
    uint64_t unk30;                           // 30  std::uint64_t
    void* unk38;                              // 38  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_40[0x2F8];
    uint64_t segmentCount;                    // 338  std::uint64_t  // src: GUESS (confidence: medium) (limited to thirty two, grows per reserved segment)
    uint64_t unk340;                          // 340  std::uint64_t
    uint8_t unk348;                           // 348  std::uint8_t
    unsigned char _pad_349[0x7];
    uint64_t unk350;                          // 350  std::uint64_t
};

static_assert(sizeof(Struct_1411855b0) == 0x358, "Struct_1411855b0 layout");
static_assert(offsetof(Struct_1411855b0, memoryMapper) == 0x08, "Struct_1411855b0 layout");
static_assert(offsetof(Struct_1411855b0, pageSize) == 0x10, "Struct_1411855b0 layout");
static_assert(offsetof(Struct_1411855b0, pageShift) == 0x18, "Struct_1411855b0 layout");
static_assert(offsetof(Struct_1411855b0, unk20) == 0x20, "Struct_1411855b0 layout");
static_assert(offsetof(Struct_1411855b0, reserveGranularity) == 0x28, "Struct_1411855b0 layout");
static_assert(offsetof(Struct_1411855b0, unk30) == 0x30, "Struct_1411855b0 layout");
static_assert(offsetof(Struct_1411855b0, unk38) == 0x38, "Struct_1411855b0 layout");
static_assert(offsetof(Struct_1411855b0, segmentCount) == 0x338, "Struct_1411855b0 layout");
static_assert(offsetof(Struct_1411855b0, unk340) == 0x340, "Struct_1411855b0 layout");
static_assert(offsetof(Struct_1411855b0, unk348) == 0x348, "Struct_1411855b0 layout");
static_assert(offsetof(Struct_1411855b0, unk350) == 0x350, "Struct_1411855b0 layout");

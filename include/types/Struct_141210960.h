// Struct_141210960 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141210960 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t pendingOperations;               // 10  std::uint64_t  // src: GUESS (confidence: medium) (array of waiting operations with location and result)
    unsigned char _pad_18[0x8];
    uint32_t pendingOperationCount;           // 20  std::uint32_t  // src: GUESS (confidence: medium) (size of the operation array, reset after removal)
    unsigned char _pad_24[0x4];
    void* boxShape;                           // 28  // src: GUESS (confidence: medium) (ref-counted shape whose half extents are set per test)
    void* phantom;                            // 30  // src: GUESS (confidence: medium) (ref-counted world object moved to test for overlaps)
};

static_assert(sizeof(Struct_141210960) == 0x38, "Struct_141210960 layout");
static_assert(offsetof(Struct_141210960, unk04) == 0x04, "Struct_141210960 layout");
static_assert(offsetof(Struct_141210960, unk08) == 0x08, "Struct_141210960 layout");
static_assert(offsetof(Struct_141210960, pendingOperations) == 0x10, "Struct_141210960 layout");
static_assert(offsetof(Struct_141210960, pendingOperationCount) == 0x20, "Struct_141210960 layout");
static_assert(offsetof(Struct_141210960, boxShape) == 0x28, "Struct_141210960 layout");
static_assert(offsetof(Struct_141210960, phantom) == 0x30, "Struct_141210960 layout");

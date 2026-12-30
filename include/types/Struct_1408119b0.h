// Struct_1408119b0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408119b0 {
    unsigned char _pad_0[0x54];
    float unk54;                              // 54
    uint64_t segments;                        // 58  std::uint64_t  // src: GUESS (confidence: medium) (storage of the cover width segments)
    uint32_t unk60;                           // 60  std::uint32_t
    unsigned char _pad_64[0x4];
    uint32_t segmentCount;                    // 68  std::uint32_t  // src: GUESS (confidence: medium) (zero before the first segment is made)
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_1408119b0) == 0x70, "Struct_1408119b0 layout");
static_assert(offsetof(Struct_1408119b0, unk54) == 0x54, "Struct_1408119b0 layout");
static_assert(offsetof(Struct_1408119b0, segments) == 0x58, "Struct_1408119b0 layout");
static_assert(offsetof(Struct_1408119b0, unk60) == 0x60, "Struct_1408119b0 layout");
static_assert(offsetof(Struct_1408119b0, segmentCount) == 0x68, "Struct_1408119b0 layout");

// Struct_141079490 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141079490 {
    unsigned char _pad_0[0x18];
    void* parentIndices;                      // 18  // src: GUESS (confidence: medium) (hierarchy table passed to the local to model pose conversion)
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    int32_t boneCount;                        // 30  std::int32_t  // src: GUESS (confidence: medium) (number of bones, sizes the pose buffers)
    unsigned char _pad_34[0x4];
    int64_t referencePose;                    // 38  std::int64_t  // src: GUESS (confidence: medium) (local pose of the skeleton converted to model space)
};

static_assert(sizeof(Struct_141079490) == 0x40, "Struct_141079490 layout");
static_assert(offsetof(Struct_141079490, parentIndices) == 0x18, "Struct_141079490 layout");
static_assert(offsetof(Struct_141079490, unk28) == 0x28, "Struct_141079490 layout");
static_assert(offsetof(Struct_141079490, boneCount) == 0x30, "Struct_141079490 layout");
static_assert(offsetof(Struct_141079490, referencePose) == 0x38, "Struct_141079490 layout");

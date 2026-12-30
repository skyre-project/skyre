// Struct_140ad84b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ad84b0 {
    unsigned char _pad_0[0x4];
    int32_t trackCount;                       // 04  std::int32_t  // src: GUESS (confidence: medium) (a track is only read when this is above its index)
    unsigned char _pad_8[0xC];
    uint16_t worldTransformOffset;            // 14  std::uint16_t  // src: GUESS (confidence: medium) (offset from the header to the world transform)
    unsigned char _pad_16[0x1C];
    int16_t boneCount;                        // 32  std::int16_t  // src: GUESS (confidence: medium) (number of pose bones, times 0x30 bytes copied)
    uint16_t poseOffset;                      // 34  std::uint16_t  // src: GUESS (confidence: medium) (offset from the header to the local pose)
    unsigned char _pad_36[0x2];
};

static_assert(sizeof(Struct_140ad84b0) == 0x38, "Struct_140ad84b0 layout");
static_assert(offsetof(Struct_140ad84b0, trackCount) == 0x04, "Struct_140ad84b0 layout");
static_assert(offsetof(Struct_140ad84b0, worldTransformOffset) == 0x14, "Struct_140ad84b0 layout");
static_assert(offsetof(Struct_140ad84b0, boneCount) == 0x32, "Struct_140ad84b0 layout");
static_assert(offsetof(Struct_140ad84b0, poseOffset) == 0x34, "Struct_140ad84b0 layout");

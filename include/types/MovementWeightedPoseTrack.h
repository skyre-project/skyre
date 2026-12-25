// name: MovementWeightedPoseTrack  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140547cf0
// MovementWeightedPoseTrack -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MovementWeightedPoseTrack {
    unsigned char _pad_0[0x8];
    void* poseData;                           // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_10[0x8];
    uint32_t clipCount;                       // 18  std::uint32_t  // src: GUESS (confidence: high) (loop bound over the clip records in poseData)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(MovementWeightedPoseTrack) == 0x20, "MovementWeightedPoseTrack layout");
static_assert(offsetof(MovementWeightedPoseTrack, poseData) == 0x08, "MovementWeightedPoseTrack layout");
static_assert(offsetof(MovementWeightedPoseTrack, clipCount) == 0x18, "MovementWeightedPoseTrack layout");

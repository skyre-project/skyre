// name: HavokPoseMatchEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140b04280
// HavokPoseMatchEntry -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct HavokPoseMatchEntry {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int32_t poseIndex;                        // 08  std::int32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint32_t flags;                           // 0C  std::uint32_t  // src: GUESS (confidence: medium) +0xC (old: unk0C)
};

static_assert(sizeof(HavokPoseMatchEntry) == 0x10, "HavokPoseMatchEntry layout");
static_assert(offsetof(HavokPoseMatchEntry, data) == 0x00, "HavokPoseMatchEntry layout");
static_assert(offsetof(HavokPoseMatchEntry, poseIndex) == 0x08, "HavokPoseMatchEntry layout");
static_assert(offsetof(HavokPoseMatchEntry, flags) == 0x0C, "HavokPoseMatchEntry layout");

// name: BGSCameraShotTarget  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403194c0
// BGSCameraShotTarget -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BGSCameraShotTarget {
    unsigned char _pad_0[0x58];
    void* unk58;                              // 58  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_60[0x8];
    int32_t targetHandle;                     // 68  std::int32_t  // src: GUESS (confidence: medium) +0x68 (old: unk68)
    unsigned char _pad_6C[0x34];
    float targetX;                            // A0  // src: GUESS (confidence: medium) +0xA0 (old: unkA0)
    float targetY;                            // A4  // src: GUESS (confidence: medium) +0xA4 (old: unkA4)
    float targetZ;                            // A8  // src: GUESS (confidence: medium) +0xA8 (old: unkA8)
    unsigned char _pad_AC[0x4];
};

static_assert(sizeof(BGSCameraShotTarget) == 0xB0, "BGSCameraShotTarget layout");
static_assert(offsetof(BGSCameraShotTarget, unk58) == 0x58, "BGSCameraShotTarget layout");
static_assert(offsetof(BGSCameraShotTarget, targetHandle) == 0x68, "BGSCameraShotTarget layout");
static_assert(offsetof(BGSCameraShotTarget, targetX) == 0xA0, "BGSCameraShotTarget layout");
static_assert(offsetof(BGSCameraShotTarget, targetY) == 0xA4, "BGSCameraShotTarget layout");
static_assert(offsetof(BGSCameraShotTarget, targetZ) == 0xA8, "BGSCameraShotTarget layout");

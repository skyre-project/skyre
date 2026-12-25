// name: AnimationUpdateData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402fcb40
// AnimationUpdateData -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct AnimationUpdateData {
    unsigned char _pad_0[0x20];
    void* graphManager;                       // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_28[0x2];
    char isPlayerUpdate;                      // 2A  // src: GUESS (confidence: medium) +0x2A (old: unk2A)
    unsigned char _pad_2B[0x2];
    char forceUpdate;                         // 2D  // src: GUESS (confidence: medium) +0x2D (old: unk2D)
    unsigned char _pad_2E[0x2];
};

static_assert(sizeof(AnimationUpdateData) == 0x30, "AnimationUpdateData layout");
static_assert(offsetof(AnimationUpdateData, graphManager) == 0x20, "AnimationUpdateData layout");
static_assert(offsetof(AnimationUpdateData, isPlayerUpdate) == 0x2A, "AnimationUpdateData layout");
static_assert(offsetof(AnimationUpdateData, forceUpdate) == 0x2D, "AnimationUpdateData layout");

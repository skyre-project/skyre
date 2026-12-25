// name: RenderViewState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141537460
// RenderViewState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct RenderViewState {
    unsigned char _pad_0[0x9C];
    int32_t unk9C;                            // 9C  std::int32_t
    unsigned char _pad_A0[0xC0];
    float jitterX;                            // 160  // src: GUESS (confidence: medium) +0x160 (old: unk160)
    float jitterY;                            // 164  // src: GUESS (confidence: medium) +0x164 (old: unk164)
};

static_assert(sizeof(RenderViewState) == 0x168, "RenderViewState layout");
static_assert(offsetof(RenderViewState, unk9C) == 0x9C, "RenderViewState layout");
static_assert(offsetof(RenderViewState, jitterX) == 0x160, "RenderViewState layout");
static_assert(offsetof(RenderViewState, jitterY) == 0x164, "RenderViewState layout");

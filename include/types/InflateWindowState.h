// name: InflateWindowState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140a96fb0
// InflateWindowState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct InflateWindowState {
    unsigned char _pad_0[0x28];
    uint32_t windowSize;                      // 28  std::uint32_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    uint32_t windowHave;                      // 2C  std::uint32_t  // src: GUESS (confidence: medium) +0x2C (old: unk2C)
    uint32_t windowNext;                      // 30  std::uint32_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    uint32_t windowWriteIndex;                // 34  std::uint32_t  // src: GUESS (confidence: high) (output is copied into the window at this index, which wraps at the size)
    void* window;                             // 38  // src: GUESS (confidence: medium) +0x38 (old: unk38)
};

static_assert(sizeof(InflateWindowState) == 0x40, "InflateWindowState layout");
static_assert(offsetof(InflateWindowState, windowSize) == 0x28, "InflateWindowState layout");
static_assert(offsetof(InflateWindowState, windowHave) == 0x2C, "InflateWindowState layout");
static_assert(offsetof(InflateWindowState, windowNext) == 0x30, "InflateWindowState layout");
static_assert(offsetof(InflateWindowState, windowWriteIndex) == 0x34, "InflateWindowState layout");
static_assert(offsetof(InflateWindowState, window) == 0x38, "InflateWindowState layout");

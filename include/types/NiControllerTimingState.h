// name: NiControllerTimingState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f722e0
// NiControllerTimingState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NiControllerTimingState {
    unsigned char _pad_0[0x10];
    uint16_t flags;                           // 10  std::uint16_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_12[0x2];
    uint32_t frequency;                       // 14  std::uint32_t  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    unsigned char _pad_18[0x4];
    uint32_t beginKeyTime;                    // 1C  std::uint32_t  // src: GUESS (confidence: medium) +0x1C (old: unk1C)
    uint32_t endKeyTime;                      // 20  std::uint32_t  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0x14];
    void* unk38;                              // 38
    unsigned char _pad_40[0x10];
    void* unk50;                              // 50
};

static_assert(sizeof(NiControllerTimingState) == 0x58, "NiControllerTimingState layout");
static_assert(offsetof(NiControllerTimingState, flags) == 0x10, "NiControllerTimingState layout");
static_assert(offsetof(NiControllerTimingState, frequency) == 0x14, "NiControllerTimingState layout");
static_assert(offsetof(NiControllerTimingState, beginKeyTime) == 0x1C, "NiControllerTimingState layout");
static_assert(offsetof(NiControllerTimingState, endKeyTime) == 0x20, "NiControllerTimingState layout");
static_assert(offsetof(NiControllerTimingState, unk38) == 0x38, "NiControllerTimingState layout");
static_assert(offsetof(NiControllerTimingState, unk50) == 0x50, "NiControllerTimingState layout");

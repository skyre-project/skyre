// name: LightFlickerState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140274be0
// LightFlickerState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct LightFlickerState {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x64];
    float unk6C;                              // 6C
    float unk70;                              // 70
    float unk74;                              // 74
    unsigned char _pad_78[0xBC];
    float unk134;                             // 134
    unsigned char _pad_138[0x8];
    float unk140;                             // 140
    float unk144;                             // 144
    float unk148;                             // 148
    unsigned char _pad_14C[0x4];
};

static_assert(sizeof(LightFlickerState) == 0x150, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, unk00) == 0x00, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, unk6C) == 0x6C, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, unk70) == 0x70, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, unk74) == 0x74, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, unk134) == 0x134, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, unk140) == 0x140, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, unk144) == 0x144, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, unk148) == 0x148, "LightFlickerState layout");

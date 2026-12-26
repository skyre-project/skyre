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
    float localTranslateX;                    // 6C  // src: GUESS (confidence: medium) (X offset computed from the flicker movement amplitude)
    float localTranslateY;                    // 70  // src: GUESS (confidence: medium) (Y offset computed from the flicker movement amplitude)
    float localTranslateZ;                    // 74  // src: GUESS (confidence: medium) (Z offset computed from the flicker movement amplitude)
    unsigned char _pad_78[0xBC];
    float fade;                               // 134  // src: GUESS (confidence: medium) (written with the flickered intensity times the light fade)
    unsigned char _pad_138[0x8];
    float flickerPhase1;                      // 140  // src: GUESS (confidence: medium) (angle advanced by the flicker period step and wrapped at two pi)
    float flickerPhase2;                      // 144  // src: GUESS (confidence: medium) (second angle advanced and wrapped at two pi for the flicker)
    float flickerPhase3;                      // 148  // src: GUESS (confidence: medium) (third angle advanced and wrapped at two pi for the flicker)
    unsigned char _pad_14C[0x4];
};

static_assert(sizeof(LightFlickerState) == 0x150, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, unk00) == 0x00, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, localTranslateX) == 0x6C, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, localTranslateY) == 0x70, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, localTranslateZ) == 0x74, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, fade) == 0x134, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, flickerPhase1) == 0x140, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, flickerPhase2) == 0x144, "LightFlickerState layout");
static_assert(offsetof(LightFlickerState, flickerPhase3) == 0x148, "LightFlickerState layout");

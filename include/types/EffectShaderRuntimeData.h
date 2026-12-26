// name: EffectShaderRuntimeData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405de900
// EffectShaderRuntimeData -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct EffectShaderRuntimeData {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x28];
    float fillAlpha;                          // 38  // src: GUESS (confidence: high) (AnimateEffectShader stores the pulsed fill texture alpha here)
    unsigned char _pad_3C[0xC];
    float edgeAlpha;                          // 48  // src: GUESS (confidence: high) (AnimateEffectShader stores the pulsed edge effect alpha here)
    float unk4C;                              // 4C
    float unk50;                              // 50
    float edgeFadeAlpha;                      // 54  // src: GUESS (confidence: medium) (edge alpha from AnimateValue before the pulse; effect runs while above zero)
    float unk58;                              // 58
    float unk5C;                              // 5C
    unsigned char _pad_60[0x1C];
    uint8_t flags;                            // 7C  std::uint8_t  // src: GUESS (confidence: medium) +0x7C (old: unk7C)
    unsigned char _pad_7D[0x3];
};

static_assert(sizeof(EffectShaderRuntimeData) == 0x80, "EffectShaderRuntimeData layout");
static_assert(offsetof(EffectShaderRuntimeData, unk08) == 0x08, "EffectShaderRuntimeData layout");
static_assert(offsetof(EffectShaderRuntimeData, fillAlpha) == 0x38, "EffectShaderRuntimeData layout");
static_assert(offsetof(EffectShaderRuntimeData, edgeAlpha) == 0x48, "EffectShaderRuntimeData layout");
static_assert(offsetof(EffectShaderRuntimeData, unk4C) == 0x4C, "EffectShaderRuntimeData layout");
static_assert(offsetof(EffectShaderRuntimeData, unk50) == 0x50, "EffectShaderRuntimeData layout");
static_assert(offsetof(EffectShaderRuntimeData, edgeFadeAlpha) == 0x54, "EffectShaderRuntimeData layout");
static_assert(offsetof(EffectShaderRuntimeData, unk58) == 0x58, "EffectShaderRuntimeData layout");
static_assert(offsetof(EffectShaderRuntimeData, unk5C) == 0x5C, "EffectShaderRuntimeData layout");
static_assert(offsetof(EffectShaderRuntimeData, flags) == 0x7C, "EffectShaderRuntimeData layout");

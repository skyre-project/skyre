// name: BSShaderLightData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14151a160
// BSShaderLightData -- a plain struct, found by its use: the same objects reach
// variables of 15 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 15 functions, 19 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSShaderLightData {
    void* lightList;                          // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x8];
    uint32_t flags;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    int32_t unk18;                            // 18  std::int32_t
    uint32_t renderPassFlags;                 // 1C  std::uint32_t  // src: GUESS (confidence: medium) +0x1C (old: unk1C)
    uint8_t lightState;                       // 20  std::uint8_t  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(BSShaderLightData) == 0x28, "BSShaderLightData layout");
static_assert(offsetof(BSShaderLightData, lightList) == 0x00, "BSShaderLightData layout");
static_assert(offsetof(BSShaderLightData, flags) == 0x10, "BSShaderLightData layout");
static_assert(offsetof(BSShaderLightData, unk18) == 0x18, "BSShaderLightData layout");
static_assert(offsetof(BSShaderLightData, renderPassFlags) == 0x1C, "BSShaderLightData layout");
static_assert(offsetof(BSShaderLightData, lightState) == 0x20, "BSShaderLightData layout");

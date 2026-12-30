// Struct_1415401b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSImagespaceShader;

struct Struct_1415401b0 {
    void* blurShader;                         // 00  // src: GUESS (confidence: medium) (receives the blur constants and is rendered)
    void* downsampleShader;                   // 08  // src: GUESS (confidence: medium) (receives the downsample constants and is rendered)
    unsigned char _pad_10[0x8];
    BSImagespaceShader* unk18;                // 18  (run time: BSImagespaceShader)
    unsigned char _pad_20[0x8];
    void* flareShader;                        // 28  // src: GUESS (confidence: low) (own constants and render call in the lens flare pass)
    uint8_t unk30;                            // 30  std::uint8_t
    char unk31;                               // 31
    unsigned char _pad_32[0x6];
    void* rampTexture;                        // 38  // src: GUESS (confidence: medium) (texture loaded from the lens flare ramps file)
    uint8_t rampTextureMap[32];               // 40  std::uint8_t [0x20]  // src: GUESS (confidence: low) (embedded texture settings that receive the ramp texture)
    void* maskTexture;                        // 60  // src: GUESS (confidence: medium) (texture loaded from the lens flare masks file)
};

static_assert(sizeof(Struct_1415401b0) == 0x68, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, blurShader) == 0x00, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, downsampleShader) == 0x08, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, unk18) == 0x18, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, flareShader) == 0x28, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, unk30) == 0x30, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, unk31) == 0x31, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, rampTexture) == 0x38, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, rampTextureMap) == 0x40, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, maskTexture) == 0x60, "Struct_1415401b0 layout");

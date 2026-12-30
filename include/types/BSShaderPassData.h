// name: BSShaderPassData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14154d070
// BSShaderPassData -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14154c600;

struct BSShaderPassData {
    unsigned char _pad_0[0x8];
    Struct_14154c600* owner;                  // 08  // src: GUESS (confidence: medium) +0x8
    void* geometry;                           // 10  // src: GUESS (confidence: high) (cast to the tri shape being set up in SetupGeometry)
    uint32_t unk18;                           // 18  std::uint32_t
    uint8_t renderMode;                       // 1C  std::uint8_t  // src: GUESS (confidence: low) (small number compared with modes such as local map)
    unsigned char _pad_1D[0x1];
    int8_t fadeMode;                          // 1E  std::int8_t  // src: GUESS (confidence: low) (top bit turns on the fade of the node)
    uint8_t numLights;                        // 1F  std::uint8_t  // src: GUESS (confidence: high) (SetLights stores the light count here; QLights returns the array only when above 0) (old: flags)
    unsigned char _pad_20[0x18];
    void* lights;                             // 38  // src: GUESS (confidence: high) (returned by BSRenderPass::QLights when the pass has lights; [0] is read as the sun light)
};

static_assert(sizeof(BSShaderPassData) == 0x40, "BSShaderPassData layout");
static_assert(offsetof(BSShaderPassData, owner) == 0x08, "BSShaderPassData layout");
static_assert(offsetof(BSShaderPassData, geometry) == 0x10, "BSShaderPassData layout");
static_assert(offsetof(BSShaderPassData, unk18) == 0x18, "BSShaderPassData layout");
static_assert(offsetof(BSShaderPassData, renderMode) == 0x1C, "BSShaderPassData layout");
static_assert(offsetof(BSShaderPassData, fadeMode) == 0x1E, "BSShaderPassData layout");
static_assert(offsetof(BSShaderPassData, numLights) == 0x1F, "BSShaderPassData layout");
static_assert(offsetof(BSShaderPassData, lights) == 0x38, "BSShaderPassData layout");

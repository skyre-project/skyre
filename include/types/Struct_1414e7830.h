// Struct_1414e7830 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414e7830 {
    void* shader;                             // 00  // src: FO4_PDB (confidence: medium) BSRenderPass::pShader (old: unk00)
    void* shaderProperty;                     // 08  // src: FO4_PDB (confidence: medium) BSRenderPass::pShaderProperty (old: unk08)
    void* unk10;                              // 10
    int32_t unk18;                            // 18  std::int32_t
    int16_t unk1C;                            // 1C  std::int16_t
    uint8_t unk1E;                            // 1E  std::uint8_t
    unsigned char _pad_1F[0x9];
    Struct_1414e7830* unk28;                  // 28
};

static_assert(sizeof(Struct_1414e7830) == 0x30, "Struct_1414e7830 layout");
static_assert(offsetof(Struct_1414e7830, shader) == 0x00, "Struct_1414e7830 layout");
static_assert(offsetof(Struct_1414e7830, shaderProperty) == 0x08, "Struct_1414e7830 layout");
static_assert(offsetof(Struct_1414e7830, unk10) == 0x10, "Struct_1414e7830 layout");
static_assert(offsetof(Struct_1414e7830, unk18) == 0x18, "Struct_1414e7830 layout");
static_assert(offsetof(Struct_1414e7830, unk1C) == 0x1C, "Struct_1414e7830 layout");
static_assert(offsetof(Struct_1414e7830, unk1E) == 0x1E, "Struct_1414e7830 layout");
static_assert(offsetof(Struct_1414e7830, unk28) == 0x28, "Struct_1414e7830 layout");

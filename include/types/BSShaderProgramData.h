// name: BSShaderProgramData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14100cc20
// BSShaderProgramData -- a plain struct, found by its use: the same objects reach
// variables of 26 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 26 functions, 27 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSShaderProgramData {
    unsigned char _pad_0[0x10];
    uint32_t flags;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    void* vertexShader;                       // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    void* pixelShader;                        // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    void* perMaterialBuffer;                  // 28  // src: GUESS (confidence: medium) (buffer that SetupMaterial maps before writing material constants)
    void* perMaterialData;                    // 30  // src: GUESS (confidence: medium) (SetupMaterial stores the mapped pointer of the buffer at 0x28 here)
    void* perGeometryBuffer;                  // 38  // src: GUESS (confidence: medium) (buffer the SetupGeometry functions map before writing constants)
    void* perGeometryData;                    // 40  // src: GUESS (confidence: medium) (mapped data of that buffer, constants are written into it)
    unsigned char _pad_48[0x8];
    uint8_t constantOffsets[0x10];            // 50  in floats from the start of the constant's buffer; by the constants of bs_shader_constants.h  // src: FO4_PDB (BSGraphics::VertexShader)
};

static_assert(sizeof(BSShaderProgramData) == 0x60, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, flags) == 0x10, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, vertexShader) == 0x18, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, pixelShader) == 0x20, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, perMaterialBuffer) == 0x28, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, perMaterialData) == 0x30, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, perGeometryBuffer) == 0x38, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, perGeometryData) == 0x40, "BSShaderProgramData layout");

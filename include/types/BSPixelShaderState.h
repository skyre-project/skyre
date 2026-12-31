// name: BSPixelShaderState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141010290
// BSPixelShaderState -- a plain struct, found by its use: the same objects reach
// variables of 24 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 24 functions, 29 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSPixelShaderState {
    unsigned char _pad_0[0x8];
    void* d3dShader;                          // 08  // src: GUESS (confidence: medium) (COM style object, released through its vtable and then cleared)
    void* perTechniqueBuffer;                 // 10  // src: GUESS (confidence: medium) (buffer mapped in SetupTechnique, mapped pointer stored beside it)
    void* perTechniqueData;                   // 18  // src: GUESS (confidence: high) (receives the mapped pointer of the per technique constant buffer)
    void* perMaterialBuffer;                  // 20  // src: GUESS (confidence: high) (mapped and unmapped in SetupMaterial and bound as pixel constant buffer 1)
    void* perMaterialData;                    // 28  // src: GUESS (confidence: high) (receives the mapped pointer of the buffer at 0x20; material constants are written to it) (old: pixelShaderObject)
    void* perGeometryBuffer;                  // 30  // src: GUESS (confidence: medium) (buffer mapped with discard in SetupGeometry)
    void* perGeometryData;                    // 38  // src: GUESS (confidence: medium) (mapped pointer of the buffer at 30; SetupGeometry writes constants into it)
    uint8_t constantOffsets[0x28];            // 40  in floats from the start of the constant's buffer; by the constants of bs_shader_constants.h  // src: FO4_PDB (BSGraphics::PixelShader)
};

static_assert(sizeof(BSPixelShaderState) == 0x68, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, d3dShader) == 0x08, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, perTechniqueBuffer) == 0x10, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, perTechniqueData) == 0x18, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, perMaterialBuffer) == 0x20, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, perMaterialData) == 0x28, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, perGeometryBuffer) == 0x30, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, perGeometryData) == 0x38, "BSPixelShaderState layout");

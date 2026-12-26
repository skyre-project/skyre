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
    uint8_t unk40;                            // 40  std::uint8_t
    uint8_t unk41;                            // 41  std::uint8_t
    uint8_t unk42;                            // 42  std::uint8_t
    uint8_t unk43;                            // 43  std::uint8_t
    uint8_t unk44;                            // 44  std::uint8_t
    uint8_t unk45;                            // 45  std::uint8_t
    uint8_t unk46;                            // 46  std::uint8_t
    uint8_t unk47;                            // 47  std::uint8_t
    uint8_t pointLightColorROffset;           // 48  std::uint8_t  // src: GUESS (confidence: high) (constant index of the red array filled with point light colors)
    uint8_t unk49;                            // 49  std::uint8_t
    uint8_t unk4A;                            // 4A  std::uint8_t
    uint8_t unk4B;                            // 4B  std::uint8_t
    uint8_t unk4C;                            // 4C  std::uint8_t
    uint8_t unk4D;                            // 4D  std::uint8_t
    uint8_t projectedUVTilingParamsOffset;    // 4E  std::uint8_t  // src: GUESS (confidence: high) (constant index given the projected UV normal tiling settings)
    uint8_t unk4F;                            // 4F  std::uint8_t
    uint8_t specMaskParamsOffset;             // 50  std::uint8_t  // src: GUESS (confidence: medium) (constant index given fSpecMaskBegin and fSpecMaskSpan based values)
    uint8_t unk51;                            // 51  std::uint8_t
    unsigned char _pad_52[0x1];
    uint8_t unk53;                            // 53  std::uint8_t
    uint8_t unk54;                            // 54  std::uint8_t
    uint8_t unk55;                            // 55  std::uint8_t
    uint8_t unk56;                            // 56  std::uint8_t
    uint8_t tintColorOffset;                  // 57  std::uint8_t  // src: GUESS (confidence: medium) (constant index given three material floats for face and hair tint cases)
    uint8_t terrainTexParamsOffset;           // 58  std::uint8_t  // src: GUESS (confidence: high) (constant index where landscape texture offset and fade are written)
    unsigned char _pad_59[0x1];
    uint8_t sparkleParamsOffset;              // 5A  std::uint8_t  // src: GUESS (confidence: high) (constant index where the snow material sparkle params are written)
    unsigned char _pad_5B[0x1];
    uint8_t lightingEffectParamsOffset;       // 5C  std::uint8_t  // src: GUESS (confidence: medium) (constant index for material subsurface rolloff and rim light power)
    unsigned char _pad_5D[0x6];
    uint8_t characterLightParamsOffset;       // 63  std::uint8_t  // src: GUESS (confidence: medium) (constant index given the CharacterLight global values, else zero)
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(BSPixelShaderState) == 0x68, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, d3dShader) == 0x08, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, perTechniqueBuffer) == 0x10, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, perTechniqueData) == 0x18, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, perMaterialBuffer) == 0x20, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, perMaterialData) == 0x28, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, perGeometryBuffer) == 0x30, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, perGeometryData) == 0x38, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk40) == 0x40, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk41) == 0x41, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk42) == 0x42, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk43) == 0x43, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk44) == 0x44, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk45) == 0x45, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk46) == 0x46, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk47) == 0x47, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, pointLightColorROffset) == 0x48, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk49) == 0x49, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk4A) == 0x4A, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk4B) == 0x4B, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk4C) == 0x4C, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk4D) == 0x4D, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, projectedUVTilingParamsOffset) == 0x4E, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk4F) == 0x4F, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, specMaskParamsOffset) == 0x50, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk51) == 0x51, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk53) == 0x53, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk54) == 0x54, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk55) == 0x55, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, unk56) == 0x56, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, tintColorOffset) == 0x57, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, terrainTexParamsOffset) == 0x58, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, sparkleParamsOffset) == 0x5A, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, lightingEffectParamsOffset) == 0x5C, "BSPixelShaderState layout");
static_assert(offsetof(BSPixelShaderState, characterLightParamsOffset) == 0x63, "BSPixelShaderState layout");

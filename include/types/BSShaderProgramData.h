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
    uint8_t unk50;                            // 50  std::uint8_t
    uint8_t unk51;                            // 51  std::uint8_t
    uint8_t unk52;                            // 52  std::uint8_t
    uint8_t unk53;                            // 53  std::uint8_t
    uint8_t unk54;                            // 54  std::uint8_t
    uint8_t unk55;                            // 55  std::uint8_t
    uint8_t unk56;                            // 56  std::uint8_t
    uint8_t unk57;                            // 57  std::uint8_t
    uint8_t unk58;                            // 58  std::uint8_t
    uint8_t unk59;                            // 59  std::uint8_t
    uint8_t unk5A;                            // 5A  std::uint8_t
    uint8_t unk5B;                            // 5B  std::uint8_t
    uint8_t unk5C;                            // 5C  std::uint8_t
    uint8_t unk5D;                            // 5D  std::uint8_t
    char unk5E;                               // 5E
    char unk5F;                               // 5F
};

static_assert(sizeof(BSShaderProgramData) == 0x60, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, flags) == 0x10, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, vertexShader) == 0x18, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, pixelShader) == 0x20, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, perMaterialBuffer) == 0x28, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, perMaterialData) == 0x30, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, perGeometryBuffer) == 0x38, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, perGeometryData) == 0x40, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk50) == 0x50, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk51) == 0x51, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk52) == 0x52, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk53) == 0x53, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk54) == 0x54, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk55) == 0x55, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk56) == 0x56, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk57) == 0x57, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk58) == 0x58, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk59) == 0x59, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk5A) == 0x5A, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk5B) == 0x5B, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk5C) == 0x5C, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk5D) == 0x5D, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk5E) == 0x5E, "BSShaderProgramData layout");
static_assert(offsetof(BSShaderProgramData, unk5F) == 0x5F, "BSShaderProgramData layout");

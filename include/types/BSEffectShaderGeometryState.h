// name: BSEffectShaderGeometryState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141558160
// BSEffectShaderGeometryState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSEffectShaderGeometryState {
    unsigned char _pad_0[0x30];
    uint32_t alpha;                           // 30  std::uint32_t  // src: GUESS (confidence: medium) (written as fourth colour component to the pixel constants, later scaled)
    unsigned char _pad_34[0x4];
    uint64_t shaderFlags;                     // 38  std::uint64_t  // src: GUESS (confidence: high) (64-bit flags whose bits pick depth and blend states in SetupGeometry)
    unsigned char _pad_40[0x20];
    void* fadeNode;                           // 60  // src: GUESS (confidence: medium) (object whose float at 0x14C scales the output alpha)
    uint64_t unk68;                           // 68  std::uint64_t
    unsigned char _pad_70[0x18];
    void* color;                              // 88  // src: GUESS (confidence: medium) (three floats written as colour before alpha; white-like default if null)
};

static_assert(sizeof(BSEffectShaderGeometryState) == 0x90, "BSEffectShaderGeometryState layout");
static_assert(offsetof(BSEffectShaderGeometryState, alpha) == 0x30, "BSEffectShaderGeometryState layout");
static_assert(offsetof(BSEffectShaderGeometryState, shaderFlags) == 0x38, "BSEffectShaderGeometryState layout");
static_assert(offsetof(BSEffectShaderGeometryState, fadeNode) == 0x60, "BSEffectShaderGeometryState layout");
static_assert(offsetof(BSEffectShaderGeometryState, unk68) == 0x68, "BSEffectShaderGeometryState layout");
static_assert(offsetof(BSEffectShaderGeometryState, color) == 0x88, "BSEffectShaderGeometryState layout");

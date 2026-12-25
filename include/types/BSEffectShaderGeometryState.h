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
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x20];
    void* unk60;                              // 60
    uint64_t unk68;                           // 68  std::uint64_t
    unsigned char _pad_70[0x18];
    void* unk88;                              // 88
};

static_assert(sizeof(BSEffectShaderGeometryState) == 0x90, "BSEffectShaderGeometryState layout");
static_assert(offsetof(BSEffectShaderGeometryState, unk30) == 0x30, "BSEffectShaderGeometryState layout");
static_assert(offsetof(BSEffectShaderGeometryState, unk38) == 0x38, "BSEffectShaderGeometryState layout");
static_assert(offsetof(BSEffectShaderGeometryState, unk60) == 0x60, "BSEffectShaderGeometryState layout");
static_assert(offsetof(BSEffectShaderGeometryState, unk68) == 0x68, "BSEffectShaderGeometryState layout");
static_assert(offsetof(BSEffectShaderGeometryState, unk88) == 0x88, "BSEffectShaderGeometryState layout");

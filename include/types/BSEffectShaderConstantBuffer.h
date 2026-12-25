// name: BSEffectShaderConstantBuffer  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141557090
// BSEffectShaderConstantBuffer -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSEffectShaderConstantBuffer {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    void* buffer;                             // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(BSEffectShaderConstantBuffer) == 0x10, "BSEffectShaderConstantBuffer layout");
static_assert(offsetof(BSEffectShaderConstantBuffer, data) == 0x00, "BSEffectShaderConstantBuffer layout");
static_assert(offsetof(BSEffectShaderConstantBuffer, buffer) == 0x08, "BSEffectShaderConstantBuffer layout");

// name: LightingConstantBuffer  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14154bb90
// LightingConstantBuffer -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct LightingConstantBuffer {
    uint64_t d3dBuffer;                       // 00  std::uint64_t  // src: GUESS (confidence: medium) (when present, MapBuffer is called on it to get data to fill)
    void* data;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(LightingConstantBuffer) == 0x10, "LightingConstantBuffer layout");
static_assert(offsetof(LightingConstantBuffer, d3dBuffer) == 0x00, "LightingConstantBuffer layout");
static_assert(offsetof(LightingConstantBuffer, data) == 0x08, "LightingConstantBuffer layout");

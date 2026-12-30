// Struct_14100bcd0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14100bcd0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t vertexDesc;                      // 10  std::uint64_t  // src: GUESS (confidence: medium) (vertex layout, low bits give the stride)
    uint32_t dynamicBufferOffset;             // 18  std::uint32_t  // src: FO4_PDB (confidence: medium) BSGraphics::DynamicLineShape::uiDynamicBufferOffset (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_14100bcd0) == 0x20, "Struct_14100bcd0 layout");
static_assert(offsetof(Struct_14100bcd0, unk00) == 0x00, "Struct_14100bcd0 layout");
static_assert(offsetof(Struct_14100bcd0, unk08) == 0x08, "Struct_14100bcd0 layout");
static_assert(offsetof(Struct_14100bcd0, vertexDesc) == 0x10, "Struct_14100bcd0 layout");
static_assert(offsetof(Struct_14100bcd0, dynamicBufferOffset) == 0x18, "Struct_14100bcd0 layout");

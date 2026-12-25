// Struct_14123f6f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14123f6f0 {
    void* POV;                                // 00  // src: FO4_PDB (confidence: high) BSPathSmootherPOVNode::rPOV (old: unk00)
    uint32_t dir;                             // 08  std::uint32_t  // src: FO4_PDB (confidence: medium) BSPathSmootherPOVNode::eDir (old: unk08)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_14123f6f0) == 0x10, "Struct_14123f6f0 layout");
static_assert(offsetof(Struct_14123f6f0, POV) == 0x00, "Struct_14123f6f0 layout");
static_assert(offsetof(Struct_14123f6f0, dir) == 0x08, "Struct_14123f6f0 layout");

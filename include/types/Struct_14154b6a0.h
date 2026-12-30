// Struct_14154b6a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14154b6a0 {
    uint64_t graphicsBuffer;                  // 00  std::uint64_t  // src: GUESS (confidence: medium) (checked before the constant buffer is mapped, like its named twin)
    void* mappedConstants;                    // 08  // src: GUESS (confidence: medium) (shader constants are written through it before drawing)
};

static_assert(sizeof(Struct_14154b6a0) == 0x10, "Struct_14154b6a0 layout");
static_assert(offsetof(Struct_14154b6a0, graphicsBuffer) == 0x00, "Struct_14154b6a0 layout");
static_assert(offsetof(Struct_14154b6a0, mappedConstants) == 0x08, "Struct_14154b6a0 layout");

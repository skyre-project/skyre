// name: BSGeometryRendererData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404b3210
// BSGeometryRendererData -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 23 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSGeometryRendererData {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20
    void* unk28;                              // 28
};

static_assert(sizeof(BSGeometryRendererData) == 0x30, "BSGeometryRendererData layout");
static_assert(offsetof(BSGeometryRendererData, unk20) == 0x20, "BSGeometryRendererData layout");
static_assert(offsetof(BSGeometryRendererData, unk28) == 0x28, "BSGeometryRendererData layout");

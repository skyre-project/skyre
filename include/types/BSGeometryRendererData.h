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
    void* rawVertexData;                      // 20  // src: GUESS (confidence: high) (CPU copy read as vertices and written out by BSTriShape::SaveBinary)
    void* rawIndexData;                       // 28  // src: GUESS (confidence: high) (read as triangle indices and written with the index size by SaveBinary)
};

static_assert(sizeof(BSGeometryRendererData) == 0x30, "BSGeometryRendererData layout");
static_assert(offsetof(BSGeometryRendererData, rawVertexData) == 0x20, "BSGeometryRendererData layout");
static_assert(offsetof(BSGeometryRendererData, rawIndexData) == 0x28, "BSGeometryRendererData layout");

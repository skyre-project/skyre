// Struct_14158ed40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14158ed40 {
    unsigned char _pad_0[0x128];
    void* shaderProperty;                     // 128  // src: GUESS (confidence: medium) (property made by the renderer and set on the shape)
};

static_assert(sizeof(Struct_14158ed40) == 0x130, "Struct_14158ed40 layout");
static_assert(offsetof(Struct_14158ed40, shaderProperty) == 0x128, "Struct_14158ed40 layout");

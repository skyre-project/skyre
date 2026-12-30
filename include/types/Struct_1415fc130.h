// Struct_1415fc130 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14161d870;

struct Struct_1415fc130 {
    Struct_14161d870* firstSizer;             // 00  // src: GUESS (confidence: medium) (first entry of the sizer array, made visible)
};

static_assert(sizeof(Struct_1415fc130) == 0x8, "Struct_1415fc130 layout");
static_assert(offsetof(Struct_1415fc130, firstSizer) == 0x00, "Struct_1415fc130 layout");

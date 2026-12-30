// Struct_140996740 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140996740 {
    unsigned char _pad_0[0x18];
    float northRotation;                      // 18  // src: GUESS (confidence: medium) (angle in degrees that turns the world map view)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140996740) == 0x20, "Struct_140996740 layout");
static_assert(offsetof(Struct_140996740, northRotation) == 0x18, "Struct_140996740 layout");

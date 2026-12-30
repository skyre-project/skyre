// Struct_1407ef290 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407ef290 {
    void* excludedActor;                      // 00  // src: GUESS (confidence: medium) (actor skipped in the loop, others must be hostile to it)
    void* unk08;                              // 08
    float unk10;                              // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1407ef290) == 0x18, "Struct_1407ef290 layout");
static_assert(offsetof(Struct_1407ef290, excludedActor) == 0x00, "Struct_1407ef290 layout");
static_assert(offsetof(Struct_1407ef290, unk08) == 0x08, "Struct_1407ef290 layout");
static_assert(offsetof(Struct_1407ef290, unk10) == 0x10, "Struct_1407ef290 layout");

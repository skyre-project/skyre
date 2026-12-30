// Struct_1402e9b20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402e9b20 {
    void* havokShape;                         // 00  // src: GUESS (confidence: low) (shape whose user pointer leads to the wrapper shape)
    unsigned char _pad_8[0x8];
    void* referencedObject;                   // 10  // src: GUESS (confidence: medium) (physics object behind the wrapper, gets the transform)
};

static_assert(sizeof(Struct_1402e9b20) == 0x18, "Struct_1402e9b20 layout");
static_assert(offsetof(Struct_1402e9b20, havokShape) == 0x00, "Struct_1402e9b20 layout");
static_assert(offsetof(Struct_1402e9b20, referencedObject) == 0x10, "Struct_1402e9b20 layout");

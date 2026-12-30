// Struct_1416049c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1416049c0 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;                       // 38  // src: GUESS (confidence: medium) (implementation of the function wrapper, destroyed and cleared)
};

static_assert(sizeof(Struct_1416049c0) == 0x40, "Struct_1416049c0 layout");
static_assert(offsetof(Struct_1416049c0, callbackImpl) == 0x38, "Struct_1416049c0 layout");

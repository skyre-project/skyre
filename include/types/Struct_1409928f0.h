// Struct_1409928f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409928f0 {
    unsigned char _pad_0[0x20];
    void* handleRefCounted;                   // 20  // src: GUESS (confidence: low) (its address is the counted base of the reference)
};

static_assert(sizeof(Struct_1409928f0) == 0x28, "Struct_1409928f0 layout");
static_assert(offsetof(Struct_1409928f0, handleRefCounted) == 0x20, "Struct_1409928f0 layout");

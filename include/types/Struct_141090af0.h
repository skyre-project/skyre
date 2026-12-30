// Struct_141090af0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141090af0 {
    unsigned char _pad_0[0x10];
    void* wrapper;                            // 10  // src: GUESS (confidence: medium) (engine object belonging to the physics shape, linked and saved)
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_141090af0) == 0x20, "Struct_141090af0 layout");
static_assert(offsetof(Struct_141090af0, wrapper) == 0x10, "Struct_141090af0 layout");
static_assert(offsetof(Struct_141090af0, unk18) == 0x18, "Struct_141090af0 layout");

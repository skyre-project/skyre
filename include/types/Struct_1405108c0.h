// Struct_1405108c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405108c0 {
    void* heldEntry;                          // 00  // src: GUESS (confidence: medium) (resource entry that is released when replaced)
};

static_assert(sizeof(Struct_1405108c0) == 0x8, "Struct_1405108c0 layout");
static_assert(offsetof(Struct_1405108c0, heldEntry) == 0x00, "Struct_1405108c0 layout");

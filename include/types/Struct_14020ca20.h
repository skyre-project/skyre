// Struct_14020ca20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14020ca20 {
    void* modelEntry;                         // 00  // src: GUESS (confidence: medium) (model database entry, released when replaced)
};

static_assert(sizeof(Struct_14020ca20) == 0x8, "Struct_14020ca20 layout");
static_assert(offsetof(Struct_14020ca20, modelEntry) == 0x00, "Struct_14020ca20 layout");

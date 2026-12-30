// Struct_140cf5a40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cf5a40 {
    void* movieRoot;                          // 00  // src: GUESS (confidence: medium) (passed as the movie root that resolves character handles)
};

static_assert(sizeof(Struct_140cf5a40) == 0x8, "Struct_140cf5a40 layout");
static_assert(offsetof(Struct_140cf5a40, movieRoot) == 0x00, "Struct_140cf5a40 layout");

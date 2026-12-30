// Struct_14072c6b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14072c6b0 {
    void* extraList;                          // 00  // src: GUESS (confidence: medium) (extra data list passed along with the eaten item)
};

static_assert(sizeof(Struct_14072c6b0) == 0x8, "Struct_14072c6b0 layout");
static_assert(offsetof(Struct_14072c6b0, extraList) == 0x00, "Struct_14072c6b0 layout");

// Struct_140be6e90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140be6e90 {
    int64_t page;                             // 00  std::int64_t  // src: GUESS (confidence: low) (page of the queue, unlinked and then freed or recycled)
};

static_assert(sizeof(Struct_140be6e90) == 0x8, "Struct_140be6e90 layout");
static_assert(offsetof(Struct_140be6e90, page) == 0x00, "Struct_140be6e90 layout");

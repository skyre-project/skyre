// Struct_1403cb8b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403cb8b0 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t usedTypesMask;                    // 08  std::int64_t  // src: GUESS (confidence: medium) (points to bits of the head part types already added)
};

static_assert(sizeof(Struct_1403cb8b0) == 0x10, "Struct_1403cb8b0 layout");
static_assert(offsetof(Struct_1403cb8b0, unk00) == 0x00, "Struct_1403cb8b0 layout");
static_assert(offsetof(Struct_1403cb8b0, usedTypesMask) == 0x08, "Struct_1403cb8b0 layout");

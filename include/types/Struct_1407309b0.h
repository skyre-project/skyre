// Struct_1407309b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407309b0 {
    void* extraList;                          // 00  // src: GUESS (confidence: medium) (extra data list held by the list node)
    int64_t unk08;                            // 08  std::int64_t
};

static_assert(sizeof(Struct_1407309b0) == 0x10, "Struct_1407309b0 layout");
static_assert(offsetof(Struct_1407309b0, extraList) == 0x00, "Struct_1407309b0 layout");
static_assert(offsetof(Struct_1407309b0, unk08) == 0x08, "Struct_1407309b0 layout");

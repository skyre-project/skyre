// Struct_140d18dc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d18dc0 {
    int64_t arrayObject;                      // 00  std::int64_t  // src: GUESS (confidence: medium) (smart pointer to the script array the split returns)
};

static_assert(sizeof(Struct_140d18dc0) == 0x8, "Struct_140d18dc0 layout");
static_assert(offsetof(Struct_140d18dc0, arrayObject) == 0x00, "Struct_140d18dc0 layout");

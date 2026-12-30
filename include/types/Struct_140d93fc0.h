// Struct_140d93fc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d93fc0 {
    uint64_t styleSheet;                      // 00  std::uint64_t  // src: GUESS (confidence: medium) (style sheet object holding the text style manager)
};

static_assert(sizeof(Struct_140d93fc0) == 0x8, "Struct_140d93fc0 layout");
static_assert(offsetof(Struct_140d93fc0, styleSheet) == 0x00, "Struct_140d93fc0 layout");

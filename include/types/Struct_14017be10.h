// Struct_14017be10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14017be10 {
    int64_t reference;                        // 00  std::int64_t  // src: GUESS (confidence: medium) (smart pointer content, new object reference swapped in with counting)
};

static_assert(sizeof(Struct_14017be10) == 0x8, "Struct_14017be10 layout");
static_assert(offsetof(Struct_14017be10, reference) == 0x00, "Struct_14017be10 layout");

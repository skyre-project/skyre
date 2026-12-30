// Struct_14122b000 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14122b000 {
    void* unk00;                              // 00
    void* output;                             // 08  // src: GUESS (confidence: medium) (receives the resulting turn rate)
};

static_assert(sizeof(Struct_14122b000) == 0x10, "Struct_14122b000 layout");
static_assert(offsetof(Struct_14122b000, unk00) == 0x00, "Struct_14122b000 layout");
static_assert(offsetof(Struct_14122b000, output) == 0x08, "Struct_14122b000 layout");

// Struct_14122b6a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14122b6a0 {
    void* input;                              // 00  // src: GUESS (confidence: medium) (read as the input block with the time step)
    void* output;                             // 08  // src: GUESS (confidence: medium) (receives the resulting angular velocity)
};

static_assert(sizeof(Struct_14122b6a0) == 0x10, "Struct_14122b6a0 layout");
static_assert(offsetof(Struct_14122b6a0, input) == 0x00, "Struct_14122b6a0 layout");
static_assert(offsetof(Struct_14122b6a0, output) == 0x08, "Struct_14122b6a0 layout");

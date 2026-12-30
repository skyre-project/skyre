// Struct_1407a2bc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407a2bc0 {
    void* unk00;                              // 00
    void* output;                             // 08  // src: GUESS (confidence: medium) (receives the resulting movement and rotation values)
};

static_assert(sizeof(Struct_1407a2bc0) == 0x10, "Struct_1407a2bc0 layout");
static_assert(offsetof(Struct_1407a2bc0, unk00) == 0x00, "Struct_1407a2bc0 layout");
static_assert(offsetof(Struct_1407a2bc0, output) == 0x08, "Struct_1407a2bc0 layout");

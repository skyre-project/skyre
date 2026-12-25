// Struct_1414a2300 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414a2300 {
    int32_t unk00;                            // 00  std::int32_t
    float unk04;                              // 04
};

static_assert(sizeof(Struct_1414a2300) == 0x8, "Struct_1414a2300 layout");
static_assert(offsetof(Struct_1414a2300, unk00) == 0x00, "Struct_1414a2300 layout");
static_assert(offsetof(Struct_1414a2300, unk04) == 0x04, "Struct_1414a2300 layout");

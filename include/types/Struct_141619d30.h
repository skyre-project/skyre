// Struct_141619d30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 22 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 22 functions, 46 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141619d30 {
    void* unk00;                              // 00
};

static_assert(sizeof(Struct_141619d30) == 0x8, "Struct_141619d30 layout");
static_assert(offsetof(Struct_141619d30, unk00) == 0x00, "Struct_141619d30 layout");

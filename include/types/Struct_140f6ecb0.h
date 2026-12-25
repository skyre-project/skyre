// Struct_140f6ecb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f6ecb0 {
    float unk00;                              // 00
    float unk04;                              // 04
};

static_assert(sizeof(Struct_140f6ecb0) == 0x8, "Struct_140f6ecb0 layout");
static_assert(offsetof(Struct_140f6ecb0, unk00) == 0x00, "Struct_140f6ecb0 layout");
static_assert(offsetof(Struct_140f6ecb0, unk04) == 0x04, "Struct_140f6ecb0 layout");

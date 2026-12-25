// Struct_1408ed100 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408ed100 {
    unsigned char _pad_0[0x18];
    float unk18;                              // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1408ed100) == 0x20, "Struct_1408ed100 layout");
static_assert(offsetof(Struct_1408ed100, unk18) == 0x18, "Struct_1408ed100 layout");

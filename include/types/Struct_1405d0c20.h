// Struct_1405d0c20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405d0c20 {
    unsigned char _pad_0[0xC0];
    int32_t unkC0;                            // C0  std::int32_t
    unsigned char _pad_C4[0x4];
};

static_assert(sizeof(Struct_1405d0c20) == 0xC8, "Struct_1405d0c20 layout");
static_assert(offsetof(Struct_1405d0c20, unkC0) == 0xC0, "Struct_1405d0c20 layout");

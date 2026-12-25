// Struct_1403a4a80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403a4a80 {
    unsigned char _pad_0[0x38];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_1403a4a80) == 0x40, "Struct_1403a4a80 layout");
static_assert(offsetof(Struct_1403a4a80, unk38) == 0x38, "Struct_1403a4a80 layout");

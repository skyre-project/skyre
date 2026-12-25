// Struct_1403e6620 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403e6620 {
    unsigned char _pad_0[0x6C];
    int32_t unk6C;                            // 6C  std::int32_t
};

static_assert(sizeof(Struct_1403e6620) == 0x70, "Struct_1403e6620 layout");
static_assert(offsetof(Struct_1403e6620, unk6C) == 0x6C, "Struct_1403e6620 layout");

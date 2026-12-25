// Struct_1402ffd70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402ffd70 {
    unsigned char _pad_0[0xE4];
    uint32_t unkE4;                           // E4  std::uint32_t
};

static_assert(sizeof(Struct_1402ffd70) == 0xE8, "Struct_1402ffd70 layout");
static_assert(offsetof(Struct_1402ffd70, unkE4) == 0xE4, "Struct_1402ffd70 layout");

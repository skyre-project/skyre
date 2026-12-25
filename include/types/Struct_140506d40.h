// Struct_140506d40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140506d40 {
    unsigned char _pad_0[0x10];
    int64_t unk10;                            // 10  std::int64_t
};

static_assert(sizeof(Struct_140506d40) == 0x18, "Struct_140506d40 layout");
static_assert(offsetof(Struct_140506d40, unk10) == 0x10, "Struct_140506d40 layout");

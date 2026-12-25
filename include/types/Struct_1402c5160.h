// Struct_1402c5160 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402c5160 {
    unsigned char _pad_0[0x40];
    int64_t unk40;                            // 40  std::int64_t
};

static_assert(sizeof(Struct_1402c5160) == 0x48, "Struct_1402c5160 layout");
static_assert(offsetof(Struct_1402c5160, unk40) == 0x40, "Struct_1402c5160 layout");

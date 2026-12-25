// Struct_14112e590 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14112e590 {
    unsigned char _pad_0[0x10];
    int32_t unk10;                            // 10  std::int32_t
    int32_t unk14;                            // 14  std::int32_t
};

static_assert(sizeof(Struct_14112e590) == 0x18, "Struct_14112e590 layout");
static_assert(offsetof(Struct_14112e590, unk10) == 0x10, "Struct_14112e590 layout");
static_assert(offsetof(Struct_14112e590, unk14) == 0x14, "Struct_14112e590 layout");

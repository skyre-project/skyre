// Struct_141537460 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141537460 {
    unsigned char _pad_0[0x9C];
    int32_t unk9C;                            // 9C  std::int32_t
    unsigned char _pad_A0[0xC0];
    float unk160;                             // 160
    float unk164;                             // 164
};

static_assert(sizeof(Struct_141537460) == 0x168, "Struct_141537460 layout");
static_assert(offsetof(Struct_141537460, unk9C) == 0x9C, "Struct_141537460 layout");
static_assert(offsetof(Struct_141537460, unk160) == 0x160, "Struct_141537460 layout");
static_assert(offsetof(Struct_141537460, unk164) == 0x164, "Struct_141537460 layout");

// Struct_1415455c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415455c0 {
    unsigned char _pad_0[0x9C];
    int32_t unk9C;                            // 9C  std::int32_t
    unsigned char _pad_A0[0xC0];
    float unk160;                             // 160
    float unk164;                             // 164
};

static_assert(sizeof(Struct_1415455c0) == 0x168, "Struct_1415455c0 layout");
static_assert(offsetof(Struct_1415455c0, unk9C) == 0x9C, "Struct_1415455c0 layout");
static_assert(offsetof(Struct_1415455c0, unk160) == 0x160, "Struct_1415455c0 layout");
static_assert(offsetof(Struct_1415455c0, unk164) == 0x164, "Struct_1415455c0 layout");

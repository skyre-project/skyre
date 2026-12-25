// Struct_1415f6730 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415f6730 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
    unsigned char _pad_10[0x1E0];
    bool unk1F0;                              // 1F0
    unsigned char _pad_1F1[0x7];
};

static_assert(sizeof(Struct_1415f6730) == 0x1F8, "Struct_1415f6730 layout");
static_assert(offsetof(Struct_1415f6730, unk08) == 0x08, "Struct_1415f6730 layout");
static_assert(offsetof(Struct_1415f6730, unk0C) == 0x0C, "Struct_1415f6730 layout");
static_assert(offsetof(Struct_1415f6730, unk1F0) == 0x1F0, "Struct_1415f6730 layout");

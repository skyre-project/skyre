// Struct_1411f0590 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411f0590 {
    unsigned char _pad_0[0x2C];
    int32_t unk2C;                            // 2C  std::int32_t
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    int64_t unk40;                            // 40  std::int64_t
};

static_assert(sizeof(Struct_1411f0590) == 0x48, "Struct_1411f0590 layout");
static_assert(offsetof(Struct_1411f0590, unk2C) == 0x2C, "Struct_1411f0590 layout");
static_assert(offsetof(Struct_1411f0590, unk30) == 0x30, "Struct_1411f0590 layout");
static_assert(offsetof(Struct_1411f0590, unk40) == 0x40, "Struct_1411f0590 layout");

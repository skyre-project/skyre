// Struct_1415df6a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415df6a0 {
    unsigned char _pad_0[0x70];
    float unk70;                              // 70
    float unk74;                              // 74
    float unk78;                              // 78
    int32_t unk7C;                            // 7C  std::int32_t
    float unk80;                              // 80
    unsigned char _pad_84[0x1C];
    void* unkA0;                              // A0
};

static_assert(sizeof(Struct_1415df6a0) == 0xA8, "Struct_1415df6a0 layout");
static_assert(offsetof(Struct_1415df6a0, unk70) == 0x70, "Struct_1415df6a0 layout");
static_assert(offsetof(Struct_1415df6a0, unk74) == 0x74, "Struct_1415df6a0 layout");
static_assert(offsetof(Struct_1415df6a0, unk78) == 0x78, "Struct_1415df6a0 layout");
static_assert(offsetof(Struct_1415df6a0, unk7C) == 0x7C, "Struct_1415df6a0 layout");
static_assert(offsetof(Struct_1415df6a0, unk80) == 0x80, "Struct_1415df6a0 layout");
static_assert(offsetof(Struct_1415df6a0, unkA0) == 0xA0, "Struct_1415df6a0 layout");

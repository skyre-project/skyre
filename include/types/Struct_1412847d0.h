// Struct_1412847d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412847d0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18  // src: SHAPE (gap member: 4 accesses in 4 functions, width from our code; no class evidence)
    unsigned char _pad_20[0x58];
    unsigned char unk78[1104];                // 78
    char unk4C8;                              // 4C8
    unsigned char _pad_4C9[0x7];
};

static_assert(sizeof(Struct_1412847d0) == 0x4D0, "Struct_1412847d0 layout");
static_assert(offsetof(Struct_1412847d0, unk00) == 0x00, "Struct_1412847d0 layout");
static_assert(offsetof(Struct_1412847d0, unk08) == 0x08, "Struct_1412847d0 layout");
static_assert(offsetof(Struct_1412847d0, unk10) == 0x10, "Struct_1412847d0 layout");
static_assert(offsetof(Struct_1412847d0, unk18) == 0x18, "Struct_1412847d0 layout");
static_assert(offsetof(Struct_1412847d0, unk78) == 0x78, "Struct_1412847d0 layout");
static_assert(offsetof(Struct_1412847d0, unk4C8) == 0x4C8, "Struct_1412847d0 layout");

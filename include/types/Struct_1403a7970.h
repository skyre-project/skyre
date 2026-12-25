// Struct_1403a7970 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403a7970 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08  // src: SHAPE (gap member: 3 accesses in 1 functions, width from our code; no class evidence)
    char unk10;                               // 10
    char unk11;                               // 11
    char unk12;                               // 12
    unsigned char _pad_13[0x5];
};

static_assert(sizeof(Struct_1403a7970) == 0x18, "Struct_1403a7970 layout");
static_assert(offsetof(Struct_1403a7970, unk08) == 0x08, "Struct_1403a7970 layout");
static_assert(offsetof(Struct_1403a7970, unk10) == 0x10, "Struct_1403a7970 layout");
static_assert(offsetof(Struct_1403a7970, unk11) == 0x11, "Struct_1403a7970 layout");
static_assert(offsetof(Struct_1403a7970, unk12) == 0x12, "Struct_1403a7970 layout");

// Struct_1407c0990 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407c0990 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_10[0x20];
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_1407c0990) == 0x38, "Struct_1407c0990 layout");
static_assert(offsetof(Struct_1407c0990, unk08) == 0x08, "Struct_1407c0990 layout");
static_assert(offsetof(Struct_1407c0990, unk30) == 0x30, "Struct_1407c0990 layout");

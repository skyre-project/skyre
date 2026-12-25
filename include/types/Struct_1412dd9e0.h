// Struct_1412dd9e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412dd9e0 {
    unsigned char _pad_0[0x8];
    int unk08;                                // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[64];                  // 10
    unsigned char unk50[8];                   // 50
};

static_assert(sizeof(Struct_1412dd9e0) == 0x58, "Struct_1412dd9e0 layout");
static_assert(offsetof(Struct_1412dd9e0, unk08) == 0x08, "Struct_1412dd9e0 layout");
static_assert(offsetof(Struct_1412dd9e0, unk10) == 0x10, "Struct_1412dd9e0 layout");
static_assert(offsetof(Struct_1412dd9e0, unk50) == 0x50, "Struct_1412dd9e0 layout");

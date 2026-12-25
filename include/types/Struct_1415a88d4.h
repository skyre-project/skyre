// Struct_1415a88d4 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415a88d4 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char _pad_18[0x20];
    void* unk38;                              // 38
};

static_assert(sizeof(Struct_1415a88d4) == 0x40, "Struct_1415a88d4 layout");
static_assert(offsetof(Struct_1415a88d4, unk08) == 0x08, "Struct_1415a88d4 layout");
static_assert(offsetof(Struct_1415a88d4, unk10) == 0x10, "Struct_1415a88d4 layout");
static_assert(offsetof(Struct_1415a88d4, unk38) == 0x38, "Struct_1415a88d4 layout");

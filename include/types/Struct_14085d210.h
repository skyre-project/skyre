// Struct_14085d210 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14085d210 {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_14085d210) == 0x38, "Struct_14085d210 layout");
static_assert(offsetof(Struct_14085d210, unk20) == 0x20, "Struct_14085d210 layout");
static_assert(offsetof(Struct_14085d210, unk30) == 0x30, "Struct_14085d210 layout");

// Struct_141578930 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141578930 {
    unsigned char _pad_0[0x30];
    float unk30;                              // 30
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_141578930) == 0x38, "Struct_141578930 layout");
static_assert(offsetof(Struct_141578930, unk30) == 0x30, "Struct_141578930 layout");

// Struct_14153ca00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14153ca00 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_14153ca00) == 0x20, "Struct_14153ca00 layout");
static_assert(offsetof(Struct_14153ca00, unk08) == 0x08, "Struct_14153ca00 layout");
static_assert(offsetof(Struct_14153ca00, unk18) == 0x18, "Struct_14153ca00 layout");

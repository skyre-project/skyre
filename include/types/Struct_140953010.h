// Struct_140953010 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140953010 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_140953010) == 0x20, "Struct_140953010 layout");
static_assert(offsetof(Struct_140953010, unk18) == 0x18, "Struct_140953010 layout");

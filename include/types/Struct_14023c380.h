// Struct_14023c380 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14023c380 {
    unsigned char _pad_0[0x10];
    float unk10;                              // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_14023c380) == 0x18, "Struct_14023c380 layout");
static_assert(offsetof(Struct_14023c380, unk10) == 0x10, "Struct_14023c380 layout");

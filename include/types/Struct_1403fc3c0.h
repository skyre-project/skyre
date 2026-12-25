// Struct_1403fc3c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403fc3c0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_1403fc3c0) == 0x20, "Struct_1403fc3c0 layout");
static_assert(offsetof(Struct_1403fc3c0, unk18) == 0x18, "Struct_1403fc3c0 layout");

// Struct_1411cc9d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411cc9d0 {
    unsigned char _pad_0[0x28];
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_1411cc9d0) == 0x30, "Struct_1411cc9d0 layout");
static_assert(offsetof(Struct_1411cc9d0, unk28) == 0x28, "Struct_1411cc9d0 layout");

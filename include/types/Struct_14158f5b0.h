// Struct_14158f5b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14158f5b0 {
    unsigned char _pad_0[0x128];
    void* unk128;                             // 128
};

static_assert(sizeof(Struct_14158f5b0) == 0x130, "Struct_14158f5b0 layout");
static_assert(offsetof(Struct_14158f5b0, unk128) == 0x128, "Struct_14158f5b0 layout");

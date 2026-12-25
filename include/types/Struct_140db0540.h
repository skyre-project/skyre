// Struct_140db0540 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140db0540 {
    unsigned char _pad_0[0xF0];
    void* unkF0;                              // F0
};

static_assert(sizeof(Struct_140db0540) == 0xF8, "Struct_140db0540 layout");
static_assert(offsetof(Struct_140db0540, unkF0) == 0xF0, "Struct_140db0540 layout");

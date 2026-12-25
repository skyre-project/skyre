// Struct_140261450 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140261450 {
    unsigned char _pad_0[0x40];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_140261450) == 0x48, "Struct_140261450 layout");
static_assert(offsetof(Struct_140261450, unk40) == 0x40, "Struct_140261450 layout");

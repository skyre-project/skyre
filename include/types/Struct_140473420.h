// Struct_140473420 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140473420 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_140473420) == 0x10, "Struct_140473420 layout");
static_assert(offsetof(Struct_140473420, unk08) == 0x08, "Struct_140473420 layout");

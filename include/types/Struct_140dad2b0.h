// Struct_140dad2b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140dad2b0 {
    unsigned char _pad_0[0x50];
    void* unk50;                              // 50
    void* unk58;                              // 58
};

static_assert(sizeof(Struct_140dad2b0) == 0x60, "Struct_140dad2b0 layout");
static_assert(offsetof(Struct_140dad2b0, unk50) == 0x50, "Struct_140dad2b0 layout");
static_assert(offsetof(Struct_140dad2b0, unk58) == 0x58, "Struct_140dad2b0 layout");

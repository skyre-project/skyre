// Struct_14080abe0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14080abe0 {
    unsigned char _pad_0[0x1A8];
    float unk1A8;                             // 1A8
    unsigned char _pad_1AC[0x4];
    float unk1B0;                             // 1B0
    unsigned char _pad_1B4[0x4];
};

static_assert(sizeof(Struct_14080abe0) == 0x1B8, "Struct_14080abe0 layout");
static_assert(offsetof(Struct_14080abe0, unk1A8) == 0x1A8, "Struct_14080abe0 layout");
static_assert(offsetof(Struct_14080abe0, unk1B0) == 0x1B0, "Struct_14080abe0 layout");

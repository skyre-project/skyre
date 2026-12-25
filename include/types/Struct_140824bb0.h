// Struct_140824bb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140824bb0 {
    unsigned char _pad_0[0x4];
    float unk04;                              // 04
    float unk08;                              // 08
    float unk0C;                              // 0C
};

static_assert(sizeof(Struct_140824bb0) == 0x10, "Struct_140824bb0 layout");
static_assert(offsetof(Struct_140824bb0, unk04) == 0x04, "Struct_140824bb0 layout");
static_assert(offsetof(Struct_140824bb0, unk08) == 0x08, "Struct_140824bb0 layout");
static_assert(offsetof(Struct_140824bb0, unk0C) == 0x0C, "Struct_140824bb0 layout");

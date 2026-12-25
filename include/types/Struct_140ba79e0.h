// Struct_140ba79e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ba79e0 {
    unsigned char _pad_0[0x150];
    void* unk150;                             // 150
    unsigned char _pad_158[0xD4];
    float unk22C;                             // 22C
};

static_assert(sizeof(Struct_140ba79e0) == 0x230, "Struct_140ba79e0 layout");
static_assert(offsetof(Struct_140ba79e0, unk150) == 0x150, "Struct_140ba79e0 layout");
static_assert(offsetof(Struct_140ba79e0, unk22C) == 0x22C, "Struct_140ba79e0 layout");

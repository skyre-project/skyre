// Struct_140495d10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140495d10 {
    unsigned char _pad_0[0x40];
    void* unk40;                              // 40
    void* unk48;                              // 48
    void* unk50;                              // 50
};

static_assert(sizeof(Struct_140495d10) == 0x58, "Struct_140495d10 layout");
static_assert(offsetof(Struct_140495d10, unk40) == 0x40, "Struct_140495d10 layout");
static_assert(offsetof(Struct_140495d10, unk48) == 0x48, "Struct_140495d10 layout");
static_assert(offsetof(Struct_140495d10, unk50) == 0x50, "Struct_140495d10 layout");

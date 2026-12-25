// Struct_1407dda40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407dda40 {
    unsigned char _pad_0[0x28];
    void* unk28;                              // 28
    unsigned char _pad_30[0x10];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_1407dda40) == 0x48, "Struct_1407dda40 layout");
static_assert(offsetof(Struct_1407dda40, unk28) == 0x28, "Struct_1407dda40 layout");
static_assert(offsetof(Struct_1407dda40, unk40) == 0x40, "Struct_1407dda40 layout");

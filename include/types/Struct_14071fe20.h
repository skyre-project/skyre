// Struct_14071fe20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14071fe20 {
    unsigned char _pad_0[0x228];
    int64_t unk228;                           // 228  std::int64_t
    unsigned char _pad_230[0x10];
    Struct_14071fe20* unk240;                 // 240
    unsigned char _pad_248[0x4C];
    float unk294;                             // 294
};

static_assert(sizeof(Struct_14071fe20) == 0x298, "Struct_14071fe20 layout");
static_assert(offsetof(Struct_14071fe20, unk228) == 0x228, "Struct_14071fe20 layout");
static_assert(offsetof(Struct_14071fe20, unk240) == 0x240, "Struct_14071fe20 layout");
static_assert(offsetof(Struct_14071fe20, unk294) == 0x294, "Struct_14071fe20 layout");

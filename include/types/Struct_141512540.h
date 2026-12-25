// Struct_141512540 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141512540 {
    unsigned char _pad_0[0x118];
    void* unk118;                             // 118
    unsigned char _pad_120[0x2];
    uint16_t unk122;                          // 122  std::uint16_t
    unsigned char _pad_124[0x104];
    void* unk228;                             // 228
};

static_assert(sizeof(Struct_141512540) == 0x230, "Struct_141512540 layout");
static_assert(offsetof(Struct_141512540, unk118) == 0x118, "Struct_141512540 layout");
static_assert(offsetof(Struct_141512540, unk122) == 0x122, "Struct_141512540 layout");
static_assert(offsetof(Struct_141512540, unk228) == 0x228, "Struct_141512540 layout");

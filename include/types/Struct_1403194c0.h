// Struct_1403194c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 13 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403194c0 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    Struct_1403194c0* unk10;                  // 10
};

static_assert(sizeof(Struct_1403194c0) == 0x18, "Struct_1403194c0 layout");
static_assert(offsetof(Struct_1403194c0, unk08) == 0x08, "Struct_1403194c0 layout");
static_assert(offsetof(Struct_1403194c0, unk10) == 0x10, "Struct_1403194c0 layout");

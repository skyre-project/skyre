// Struct_140428340 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140428340 {
    unsigned char _pad_0[0x10];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x3C];
    int32_t unk50;                            // 50  std::int32_t
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(Struct_140428340) == 0x58, "Struct_140428340 layout");
static_assert(offsetof(Struct_140428340, unk10) == 0x10, "Struct_140428340 layout");
static_assert(offsetof(Struct_140428340, unk50) == 0x50, "Struct_140428340 layout");

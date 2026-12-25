// Struct_140155ef0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140155ef0 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x8];
    float unk10;                              // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140155ef0) == 0x18, "Struct_140155ef0 layout");
static_assert(offsetof(Struct_140155ef0, unk00) == 0x00, "Struct_140155ef0 layout");
static_assert(offsetof(Struct_140155ef0, unk10) == 0x10, "Struct_140155ef0 layout");

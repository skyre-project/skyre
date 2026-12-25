// Struct_140507d00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140507d00 {
    unsigned char _pad_0[0x120];
    uint32_t unk120;                          // 120  std::uint32_t
    unsigned char _pad_124[0x34];
    uint32_t unk158;                          // 158  std::uint32_t
    unsigned char _pad_15C[0x4];
    void* unk160;                             // 160
};

static_assert(sizeof(Struct_140507d00) == 0x168, "Struct_140507d00 layout");
static_assert(offsetof(Struct_140507d00, unk120) == 0x120, "Struct_140507d00 layout");
static_assert(offsetof(Struct_140507d00, unk158) == 0x158, "Struct_140507d00 layout");
static_assert(offsetof(Struct_140507d00, unk160) == 0x160, "Struct_140507d00 layout");

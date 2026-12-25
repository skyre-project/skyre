// Struct_141072d10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141072d10 {
    unsigned char _pad_0[0x40];
    void* unk40;                              // 40
    unsigned char _pad_48[0x8];
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(Struct_141072d10) == 0x58, "Struct_141072d10 layout");
static_assert(offsetof(Struct_141072d10, unk40) == 0x40, "Struct_141072d10 layout");
static_assert(offsetof(Struct_141072d10, unk50) == 0x50, "Struct_141072d10 layout");

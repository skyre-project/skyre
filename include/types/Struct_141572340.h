// Struct_141572340 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141572340 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint8_t unk28[40];                        // 28  std::uint8_t [0x28]
    void* unk50;                              // 50
};

static_assert(sizeof(Struct_141572340) == 0x58, "Struct_141572340 layout");
static_assert(offsetof(Struct_141572340, unk08) == 0x08, "Struct_141572340 layout");
static_assert(offsetof(Struct_141572340, unk10) == 0x10, "Struct_141572340 layout");
static_assert(offsetof(Struct_141572340, unk18) == 0x18, "Struct_141572340 layout");
static_assert(offsetof(Struct_141572340, unk20) == 0x20, "Struct_141572340 layout");
static_assert(offsetof(Struct_141572340, unk28) == 0x28, "Struct_141572340 layout");
static_assert(offsetof(Struct_141572340, unk50) == 0x50, "Struct_141572340 layout");

// Struct_140d87100 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 17 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 17 functions, 33 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d87100 {
    unsigned char _pad_0[0x8];
    Struct_140d87100* unk08;                  // 08
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    Struct_140d87100* unk18;                  // 18
};

static_assert(sizeof(Struct_140d87100) == 0x20, "Struct_140d87100 layout");
static_assert(offsetof(Struct_140d87100, unk08) == 0x08, "Struct_140d87100 layout");
static_assert(offsetof(Struct_140d87100, unk10) == 0x10, "Struct_140d87100 layout");
static_assert(offsetof(Struct_140d87100, unk18) == 0x18, "Struct_140d87100 layout");

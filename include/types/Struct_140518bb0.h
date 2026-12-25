// Struct_140518bb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140518bb0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x1C];
    uint32_t unk2C;                           // 2C  std::uint32_t
};

static_assert(sizeof(Struct_140518bb0) == 0x30, "Struct_140518bb0 layout");
static_assert(offsetof(Struct_140518bb0, unk08) == 0x08, "Struct_140518bb0 layout");
static_assert(offsetof(Struct_140518bb0, unk2C) == 0x2C, "Struct_140518bb0 layout");

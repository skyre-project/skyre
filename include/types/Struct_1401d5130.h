// Struct_1401d5130 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401d5130 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
};

static_assert(sizeof(Struct_1401d5130) == 0x18, "Struct_1401d5130 layout");
static_assert(offsetof(Struct_1401d5130, unk08) == 0x08, "Struct_1401d5130 layout");
static_assert(offsetof(Struct_1401d5130, unk10) == 0x10, "Struct_1401d5130 layout");

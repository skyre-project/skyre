// Struct_140bf2450 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bf2450 {
    unsigned char _pad_0[0x28];
    uint64_t unk28;                           // 28  std::uint64_t
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140bf2450) == 0x38, "Struct_140bf2450 layout");
static_assert(offsetof(Struct_140bf2450, unk28) == 0x28, "Struct_140bf2450 layout");
static_assert(offsetof(Struct_140bf2450, unk30) == 0x30, "Struct_140bf2450 layout");

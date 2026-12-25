// Struct_1411b0af0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b0af0 {
    unsigned char _pad_0[0x20];
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
};

static_assert(sizeof(Struct_1411b0af0) == 0x30, "Struct_1411b0af0 layout");
static_assert(offsetof(Struct_1411b0af0, unk20) == 0x20, "Struct_1411b0af0 layout");
static_assert(offsetof(Struct_1411b0af0, unk28) == 0x28, "Struct_1411b0af0 layout");

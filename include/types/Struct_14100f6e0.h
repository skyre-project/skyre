// Struct_14100f6e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14100f6e0 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
};

static_assert(sizeof(Struct_14100f6e0) == 0x18, "Struct_14100f6e0 layout");
static_assert(offsetof(Struct_14100f6e0, unk08) == 0x08, "Struct_14100f6e0 layout");
static_assert(offsetof(Struct_14100f6e0, unk10) == 0x10, "Struct_14100f6e0 layout");

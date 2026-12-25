// Struct_141193fc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141193fc0 {
    unsigned char _pad_0[0x18];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x14];
    uint64_t unk30;                           // 30  std::uint64_t
    int64_t unk38;                            // 38  std::int64_t
};

static_assert(sizeof(Struct_141193fc0) == 0x40, "Struct_141193fc0 layout");
static_assert(offsetof(Struct_141193fc0, unk18) == 0x18, "Struct_141193fc0 layout");
static_assert(offsetof(Struct_141193fc0, unk30) == 0x30, "Struct_141193fc0 layout");
static_assert(offsetof(Struct_141193fc0, unk38) == 0x38, "Struct_141193fc0 layout");

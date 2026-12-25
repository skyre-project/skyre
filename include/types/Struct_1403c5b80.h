// Struct_1403c5b80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403c5b80 {
    unsigned char _pad_0[0x8];
    int64_t unk08;                            // 08  std::int64_t
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1403c5b80) == 0x20, "Struct_1403c5b80 layout");
static_assert(offsetof(Struct_1403c5b80, unk08) == 0x08, "Struct_1403c5b80 layout");
static_assert(offsetof(Struct_1403c5b80, unk18) == 0x18, "Struct_1403c5b80 layout");

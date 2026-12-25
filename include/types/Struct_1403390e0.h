// Struct_1403390e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403390e0 {
    unsigned char _pad_0[0x18];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x14];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1403390e0) == 0x38, "Struct_1403390e0 layout");
static_assert(offsetof(Struct_1403390e0, unk18) == 0x18, "Struct_1403390e0 layout");
static_assert(offsetof(Struct_1403390e0, unk30) == 0x30, "Struct_1403390e0 layout");

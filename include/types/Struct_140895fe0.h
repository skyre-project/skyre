// Struct_140895fe0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140895fe0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140895fe0) == 0x18, "Struct_140895fe0 layout");
static_assert(offsetof(Struct_140895fe0, unk00) == 0x00, "Struct_140895fe0 layout");
static_assert(offsetof(Struct_140895fe0, unk08) == 0x08, "Struct_140895fe0 layout");
static_assert(offsetof(Struct_140895fe0, unk10) == 0x10, "Struct_140895fe0 layout");

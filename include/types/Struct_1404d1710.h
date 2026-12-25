// Struct_1404d1710 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404d1710 {
    int64_t unk00;                            // 00  std::int64_t
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    int64_t unk18;                            // 18  std::int64_t
    uint16_t unk20;                           // 20  std::uint16_t
    unsigned char _pad_22[0x6];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_1404d1710) == 0x30, "Struct_1404d1710 layout");
static_assert(offsetof(Struct_1404d1710, unk00) == 0x00, "Struct_1404d1710 layout");
static_assert(offsetof(Struct_1404d1710, unk08) == 0x08, "Struct_1404d1710 layout");
static_assert(offsetof(Struct_1404d1710, unk10) == 0x10, "Struct_1404d1710 layout");
static_assert(offsetof(Struct_1404d1710, unk18) == 0x18, "Struct_1404d1710 layout");
static_assert(offsetof(Struct_1404d1710, unk20) == 0x20, "Struct_1404d1710 layout");
static_assert(offsetof(Struct_1404d1710, unk28) == 0x28, "Struct_1404d1710 layout");

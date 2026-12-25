// Struct_1405276f0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405276f0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint8_t unk18[9];                         // 18  std::uint8_t [0x9]
    uint8_t unk21;                            // 21  std::uint8_t
    unsigned char _pad_22[0x6];
};

static_assert(sizeof(Struct_1405276f0) == 0x28, "Struct_1405276f0 layout");
static_assert(offsetof(Struct_1405276f0, unk00) == 0x00, "Struct_1405276f0 layout");
static_assert(offsetof(Struct_1405276f0, unk08) == 0x08, "Struct_1405276f0 layout");
static_assert(offsetof(Struct_1405276f0, unk10) == 0x10, "Struct_1405276f0 layout");
static_assert(offsetof(Struct_1405276f0, unk18) == 0x18, "Struct_1405276f0 layout");
static_assert(offsetof(Struct_1405276f0, unk21) == 0x21, "Struct_1405276f0 layout");

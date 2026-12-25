// Struct_140e76030 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e76030 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x14];
    uint16_t unk30;                           // 30  std::uint16_t
    unsigned char _pad_32[0x6];
};

static_assert(sizeof(Struct_140e76030) == 0x38, "Struct_140e76030 layout");
static_assert(offsetof(Struct_140e76030, unk00) == 0x00, "Struct_140e76030 layout");
static_assert(offsetof(Struct_140e76030, unk08) == 0x08, "Struct_140e76030 layout");
static_assert(offsetof(Struct_140e76030, unk18) == 0x18, "Struct_140e76030 layout");
static_assert(offsetof(Struct_140e76030, unk30) == 0x30, "Struct_140e76030 layout");

// Struct_140a9f4e0 -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a9f4e0 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28  std::uint64_t
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x4];
    uint8_t unk38;                            // 38  std::uint8_t
    unsigned char _pad_39[0x7];
};

static_assert(sizeof(Struct_140a9f4e0) == 0x40, "Struct_140a9f4e0 layout");
static_assert(offsetof(Struct_140a9f4e0, unk00) == 0x00, "Struct_140a9f4e0 layout");
static_assert(offsetof(Struct_140a9f4e0, unk08) == 0x08, "Struct_140a9f4e0 layout");
static_assert(offsetof(Struct_140a9f4e0, unk18) == 0x18, "Struct_140a9f4e0 layout");
static_assert(offsetof(Struct_140a9f4e0, unk28) == 0x28, "Struct_140a9f4e0 layout");
static_assert(offsetof(Struct_140a9f4e0, unk30) == 0x30, "Struct_140a9f4e0 layout");
static_assert(offsetof(Struct_140a9f4e0, unk38) == 0x38, "Struct_140a9f4e0 layout");

// Struct_14122e6e0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14122e6e0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint64_t unk20;                           // 20  std::uint64_t
    float unk28;                              // 28
    unsigned char _pad_2C[0x8];
    uint8_t unk34;                            // 34  std::uint8_t
    unsigned char _pad_35[0x3];
};

static_assert(sizeof(Struct_14122e6e0) == 0x38, "Struct_14122e6e0 layout");
static_assert(offsetof(Struct_14122e6e0, unk00) == 0x00, "Struct_14122e6e0 layout");
static_assert(offsetof(Struct_14122e6e0, unk08) == 0x08, "Struct_14122e6e0 layout");
static_assert(offsetof(Struct_14122e6e0, unk10) == 0x10, "Struct_14122e6e0 layout");
static_assert(offsetof(Struct_14122e6e0, unk18) == 0x18, "Struct_14122e6e0 layout");
static_assert(offsetof(Struct_14122e6e0, unk20) == 0x20, "Struct_14122e6e0 layout");
static_assert(offsetof(Struct_14122e6e0, unk28) == 0x28, "Struct_14122e6e0 layout");
static_assert(offsetof(Struct_14122e6e0, unk34) == 0x34, "Struct_14122e6e0 layout");

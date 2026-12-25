// Struct_1405f81a0 -- a plain struct without RTTI, found by its use: 9 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 9 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405f81a0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
    uint16_t unk10;                           // 10  std::uint16_t
    uint16_t unk12;                           // 12  std::uint16_t
    unsigned char _pad_14[0x4];
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_1405f81a0) == 0x30, "Struct_1405f81a0 layout");
static_assert(offsetof(Struct_1405f81a0, unk00) == 0x00, "Struct_1405f81a0 layout");
static_assert(offsetof(Struct_1405f81a0, unk08) == 0x08, "Struct_1405f81a0 layout");
static_assert(offsetof(Struct_1405f81a0, unk10) == 0x10, "Struct_1405f81a0 layout");
static_assert(offsetof(Struct_1405f81a0, unk12) == 0x12, "Struct_1405f81a0 layout");
static_assert(offsetof(Struct_1405f81a0, unk18) == 0x18, "Struct_1405f81a0 layout");
static_assert(offsetof(Struct_1405f81a0, unk1C) == 0x1C, "Struct_1405f81a0 layout");
static_assert(offsetof(Struct_1405f81a0, unk20) == 0x20, "Struct_1405f81a0 layout");
static_assert(offsetof(Struct_1405f81a0, unk28) == 0x28, "Struct_1405f81a0 layout");

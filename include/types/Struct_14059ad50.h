// Struct_14059ad50 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14059ad50 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint16_t unk20;                           // 20  std::uint16_t
    uint16_t unk22;                           // 22  std::uint16_t
    unsigned char _pad_24[0x4];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_14059ad50) == 0x30, "Struct_14059ad50 layout");
static_assert(offsetof(Struct_14059ad50, unk00) == 0x00, "Struct_14059ad50 layout");
static_assert(offsetof(Struct_14059ad50, unk08) == 0x08, "Struct_14059ad50 layout");
static_assert(offsetof(Struct_14059ad50, unk10) == 0x10, "Struct_14059ad50 layout");
static_assert(offsetof(Struct_14059ad50, unk18) == 0x18, "Struct_14059ad50 layout");
static_assert(offsetof(Struct_14059ad50, unk20) == 0x20, "Struct_14059ad50 layout");
static_assert(offsetof(Struct_14059ad50, unk22) == 0x22, "Struct_14059ad50 layout");
static_assert(offsetof(Struct_14059ad50, unk28) == 0x28, "Struct_14059ad50 layout");

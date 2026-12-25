// Struct_140fd4430 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fd4430 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(Struct_140fd4430) == 0x20, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, unk00) == 0x00, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, unk08) == 0x08, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, unk0C) == 0x0C, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, unk10) == 0x10, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, unk14) == 0x14, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, unk18) == 0x18, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, unk1C) == 0x1C, "Struct_140fd4430 layout");

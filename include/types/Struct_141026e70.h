// Struct_141026e70 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141026e70 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint64_t unk30;                           // 30  std::uint64_t
};

static_assert(sizeof(Struct_141026e70) == 0x38, "Struct_141026e70 layout");
static_assert(offsetof(Struct_141026e70, unk00) == 0x00, "Struct_141026e70 layout");
static_assert(offsetof(Struct_141026e70, unk08) == 0x08, "Struct_141026e70 layout");
static_assert(offsetof(Struct_141026e70, unk10) == 0x10, "Struct_141026e70 layout");
static_assert(offsetof(Struct_141026e70, unk18) == 0x18, "Struct_141026e70 layout");
static_assert(offsetof(Struct_141026e70, unk20) == 0x20, "Struct_141026e70 layout");
static_assert(offsetof(Struct_141026e70, unk28) == 0x28, "Struct_141026e70 layout");
static_assert(offsetof(Struct_141026e70, unk2C) == 0x2C, "Struct_141026e70 layout");
static_assert(offsetof(Struct_141026e70, unk30) == 0x30, "Struct_141026e70 layout");

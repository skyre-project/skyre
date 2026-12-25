// Struct_14020e020 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14020e020 {
    uint64_t unk00;                           // 00  std::uint64_t
    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(Struct_14020e020) == 0x20, "Struct_14020e020 layout");
static_assert(offsetof(Struct_14020e020, unk00) == 0x00, "Struct_14020e020 layout");
static_assert(offsetof(Struct_14020e020, unk08) == 0x08, "Struct_14020e020 layout");
static_assert(offsetof(Struct_14020e020, unk10) == 0x10, "Struct_14020e020 layout");
static_assert(offsetof(Struct_14020e020, unk18) == 0x18, "Struct_14020e020 layout");
static_assert(offsetof(Struct_14020e020, unk1C) == 0x1C, "Struct_14020e020 layout");

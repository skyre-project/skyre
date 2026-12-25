// Struct_14043dd90 -- a plain struct without RTTI, found by its use: 7 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 7 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14043dd90 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(Struct_14043dd90) == 0x20, "Struct_14043dd90 layout");
static_assert(offsetof(Struct_14043dd90, unk00) == 0x00, "Struct_14043dd90 layout");
static_assert(offsetof(Struct_14043dd90, unk08) == 0x08, "Struct_14043dd90 layout");
static_assert(offsetof(Struct_14043dd90, unk10) == 0x10, "Struct_14043dd90 layout");
static_assert(offsetof(Struct_14043dd90, unk18) == 0x18, "Struct_14043dd90 layout");
static_assert(offsetof(Struct_14043dd90, unk1C) == 0x1C, "Struct_14043dd90 layout");

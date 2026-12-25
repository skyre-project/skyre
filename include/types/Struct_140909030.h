// Struct_140909030 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140909030 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    double unk10;                             // 10
};

static_assert(sizeof(Struct_140909030) == 0x18, "Struct_140909030 layout");
static_assert(offsetof(Struct_140909030, unk00) == 0x00, "Struct_140909030 layout");
static_assert(offsetof(Struct_140909030, unk08) == 0x08, "Struct_140909030 layout");
static_assert(offsetof(Struct_140909030, unk10) == 0x10, "Struct_140909030 layout");

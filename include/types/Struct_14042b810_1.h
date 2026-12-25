// Struct_14042b810_1 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14042b810_1 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_14042b810_1) == 0x10, "Struct_14042b810_1 layout");
static_assert(offsetof(Struct_14042b810_1, unk00) == 0x00, "Struct_14042b810_1 layout");
static_assert(offsetof(Struct_14042b810_1, unk04) == 0x04, "Struct_14042b810_1 layout");
static_assert(offsetof(Struct_14042b810_1, unk08) == 0x08, "Struct_14042b810_1 layout");

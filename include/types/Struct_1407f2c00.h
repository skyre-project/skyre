// Struct_1407f2c00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407f2c00 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
};

static_assert(sizeof(Struct_1407f2c00) == 0x18, "Struct_1407f2c00 layout");
static_assert(offsetof(Struct_1407f2c00, unk00) == 0x00, "Struct_1407f2c00 layout");
static_assert(offsetof(Struct_1407f2c00, unk04) == 0x04, "Struct_1407f2c00 layout");
static_assert(offsetof(Struct_1407f2c00, unk08) == 0x08, "Struct_1407f2c00 layout");
static_assert(offsetof(Struct_1407f2c00, unk0C) == 0x0C, "Struct_1407f2c00 layout");
static_assert(offsetof(Struct_1407f2c00, unk10) == 0x10, "Struct_1407f2c00 layout");
static_assert(offsetof(Struct_1407f2c00, unk14) == 0x14, "Struct_1407f2c00 layout");

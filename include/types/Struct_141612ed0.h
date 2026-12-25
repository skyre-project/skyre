// Struct_141612ed0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141612ed0 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    uint32_t unk0C;                           // 0C  std::uint32_t
    float unk10;                              // 10
    uint32_t unk14;                           // 14  std::uint32_t
};

static_assert(sizeof(Struct_141612ed0) == 0x18, "Struct_141612ed0 layout");
static_assert(offsetof(Struct_141612ed0, unk00) == 0x00, "Struct_141612ed0 layout");
static_assert(offsetof(Struct_141612ed0, unk04) == 0x04, "Struct_141612ed0 layout");
static_assert(offsetof(Struct_141612ed0, unk08) == 0x08, "Struct_141612ed0 layout");
static_assert(offsetof(Struct_141612ed0, unk0C) == 0x0C, "Struct_141612ed0 layout");
static_assert(offsetof(Struct_141612ed0, unk10) == 0x10, "Struct_141612ed0 layout");
static_assert(offsetof(Struct_141612ed0, unk14) == 0x14, "Struct_141612ed0 layout");

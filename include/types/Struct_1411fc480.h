// Struct_1411fc480 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411fc480 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    uint32_t unk14;                           // 14  std::uint32_t
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1411fc480) == 0x28, "Struct_1411fc480 layout");
static_assert(offsetof(Struct_1411fc480, unk00) == 0x00, "Struct_1411fc480 layout");
static_assert(offsetof(Struct_1411fc480, unk04) == 0x04, "Struct_1411fc480 layout");
static_assert(offsetof(Struct_1411fc480, unk08) == 0x08, "Struct_1411fc480 layout");
static_assert(offsetof(Struct_1411fc480, unk0C) == 0x0C, "Struct_1411fc480 layout");
static_assert(offsetof(Struct_1411fc480, unk10) == 0x10, "Struct_1411fc480 layout");
static_assert(offsetof(Struct_1411fc480, unk14) == 0x14, "Struct_1411fc480 layout");
static_assert(offsetof(Struct_1411fc480, unk18) == 0x18, "Struct_1411fc480 layout");
static_assert(offsetof(Struct_1411fc480, unk1C) == 0x1C, "Struct_1411fc480 layout");
static_assert(offsetof(Struct_1411fc480, unk20) == 0x20, "Struct_1411fc480 layout");

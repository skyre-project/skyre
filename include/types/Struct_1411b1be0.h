// Struct_1411b1be0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b1be0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    uint32_t unk24;                           // 24  std::uint32_t
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(Struct_1411b1be0) == 0x30, "Struct_1411b1be0 layout");
static_assert(offsetof(Struct_1411b1be0, unk00) == 0x00, "Struct_1411b1be0 layout");
static_assert(offsetof(Struct_1411b1be0, unk08) == 0x08, "Struct_1411b1be0 layout");
static_assert(offsetof(Struct_1411b1be0, unk10) == 0x10, "Struct_1411b1be0 layout");
static_assert(offsetof(Struct_1411b1be0, unk14) == 0x14, "Struct_1411b1be0 layout");
static_assert(offsetof(Struct_1411b1be0, unk18) == 0x18, "Struct_1411b1be0 layout");
static_assert(offsetof(Struct_1411b1be0, unk1C) == 0x1C, "Struct_1411b1be0 layout");
static_assert(offsetof(Struct_1411b1be0, unk20) == 0x20, "Struct_1411b1be0 layout");
static_assert(offsetof(Struct_1411b1be0, unk24) == 0x24, "Struct_1411b1be0 layout");
static_assert(offsetof(Struct_1411b1be0, unk28) == 0x28, "Struct_1411b1be0 layout");

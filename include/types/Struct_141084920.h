// Struct_141084920 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141084920 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    unsigned char _pad_20[0x4];
    uint32_t unk24;                           // 24  std::uint32_t
    unsigned char _pad_28[0x8];
    float unk30;                              // 30
    float unk34;                              // 34
    float unk38;                              // 38
    float unk3C;                              // 3C
};

static_assert(sizeof(Struct_141084920) == 0x40, "Struct_141084920 layout");
static_assert(offsetof(Struct_141084920, unk04) == 0x04, "Struct_141084920 layout");
static_assert(offsetof(Struct_141084920, unk08) == 0x08, "Struct_141084920 layout");
static_assert(offsetof(Struct_141084920, unk10) == 0x10, "Struct_141084920 layout");
static_assert(offsetof(Struct_141084920, unk18) == 0x18, "Struct_141084920 layout");
static_assert(offsetof(Struct_141084920, unk1C) == 0x1C, "Struct_141084920 layout");
static_assert(offsetof(Struct_141084920, unk24) == 0x24, "Struct_141084920 layout");
static_assert(offsetof(Struct_141084920, unk30) == 0x30, "Struct_141084920 layout");
static_assert(offsetof(Struct_141084920, unk34) == 0x34, "Struct_141084920 layout");
static_assert(offsetof(Struct_141084920, unk38) == 0x38, "Struct_141084920 layout");
static_assert(offsetof(Struct_141084920, unk3C) == 0x3C, "Struct_141084920 layout");

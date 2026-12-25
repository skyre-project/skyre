// Struct_14069e1e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14069e1e0 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x2C];
    float unk50;                              // 50
    unsigned char _pad_54[0x30];
    int32_t unk84;                            // 84  std::int32_t
    unsigned char _pad_88[0x4];
    uint32_t unk8C;                           // 8C  std::uint32_t
};

static_assert(sizeof(Struct_14069e1e0) == 0x90, "Struct_14069e1e0 layout");
static_assert(offsetof(Struct_14069e1e0, unk00) == 0x00, "Struct_14069e1e0 layout");
static_assert(offsetof(Struct_14069e1e0, unk04) == 0x04, "Struct_14069e1e0 layout");
static_assert(offsetof(Struct_14069e1e0, unk08) == 0x08, "Struct_14069e1e0 layout");
static_assert(offsetof(Struct_14069e1e0, unk0C) == 0x0C, "Struct_14069e1e0 layout");
static_assert(offsetof(Struct_14069e1e0, unk10) == 0x10, "Struct_14069e1e0 layout");
static_assert(offsetof(Struct_14069e1e0, unk14) == 0x14, "Struct_14069e1e0 layout");
static_assert(offsetof(Struct_14069e1e0, unk18) == 0x18, "Struct_14069e1e0 layout");
static_assert(offsetof(Struct_14069e1e0, unk20) == 0x20, "Struct_14069e1e0 layout");
static_assert(offsetof(Struct_14069e1e0, unk50) == 0x50, "Struct_14069e1e0 layout");
static_assert(offsetof(Struct_14069e1e0, unk84) == 0x84, "Struct_14069e1e0 layout");
static_assert(offsetof(Struct_14069e1e0, unk8C) == 0x8C, "Struct_14069e1e0 layout");

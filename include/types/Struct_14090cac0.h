// Struct_14090cac0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14090cac0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint8_t unk28;                            // 28  std::uint8_t
    uint8_t unk29;                            // 29  std::uint8_t
    unsigned char _pad_2A[0x2];
    uint8_t unk2C;                            // 2C  std::uint8_t
    unsigned char _pad_2D[0x3];
};

static_assert(sizeof(Struct_14090cac0) == 0x30, "Struct_14090cac0 layout");
static_assert(offsetof(Struct_14090cac0, unk00) == 0x00, "Struct_14090cac0 layout");
static_assert(offsetof(Struct_14090cac0, unk08) == 0x08, "Struct_14090cac0 layout");
static_assert(offsetof(Struct_14090cac0, unk10) == 0x10, "Struct_14090cac0 layout");
static_assert(offsetof(Struct_14090cac0, unk18) == 0x18, "Struct_14090cac0 layout");
static_assert(offsetof(Struct_14090cac0, unk20) == 0x20, "Struct_14090cac0 layout");
static_assert(offsetof(Struct_14090cac0, unk24) == 0x24, "Struct_14090cac0 layout");
static_assert(offsetof(Struct_14090cac0, unk28) == 0x28, "Struct_14090cac0 layout");
static_assert(offsetof(Struct_14090cac0, unk29) == 0x29, "Struct_14090cac0 layout");
static_assert(offsetof(Struct_14090cac0, unk2C) == 0x2C, "Struct_14090cac0 layout");

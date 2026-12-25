// Struct_1404529c0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404529c0 {
    unsigned char _pad_0[0x10];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    float unk28;                              // 28
    uint32_t unk2C;                           // 2C  std::uint32_t
};

static_assert(sizeof(Struct_1404529c0) == 0x30, "Struct_1404529c0 layout");
static_assert(offsetof(Struct_1404529c0, unk10) == 0x10, "Struct_1404529c0 layout");
static_assert(offsetof(Struct_1404529c0, unk18) == 0x18, "Struct_1404529c0 layout");
static_assert(offsetof(Struct_1404529c0, unk20) == 0x20, "Struct_1404529c0 layout");
static_assert(offsetof(Struct_1404529c0, unk24) == 0x24, "Struct_1404529c0 layout");
static_assert(offsetof(Struct_1404529c0, unk28) == 0x28, "Struct_1404529c0 layout");
static_assert(offsetof(Struct_1404529c0, unk2C) == 0x2C, "Struct_1404529c0 layout");

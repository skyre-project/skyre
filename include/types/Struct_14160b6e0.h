// Struct_14160b6e0 -- a plain struct without RTTI, found by its use: 7 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 7 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14160b6e0 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    unsigned char _pad_8[0x4];
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    unsigned char _pad_18[0x4];
    uint32_t unk1C;                           // 1C  std::uint32_t
    unsigned char _pad_20[0x4];
    uint32_t unk24;                           // 24  std::uint32_t
    void* unk28;                              // 28
    void* unk30;                              // 30
    uint64_t unk38;                           // 38  std::uint64_t
    uint8_t unk40;                            // 40  std::uint8_t
    unsigned char _pad_41[0xF];
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(Struct_14160b6e0) == 0x58, "Struct_14160b6e0 layout");
static_assert(offsetof(Struct_14160b6e0, unk00) == 0x00, "Struct_14160b6e0 layout");
static_assert(offsetof(Struct_14160b6e0, unk04) == 0x04, "Struct_14160b6e0 layout");
static_assert(offsetof(Struct_14160b6e0, unk0C) == 0x0C, "Struct_14160b6e0 layout");
static_assert(offsetof(Struct_14160b6e0, unk10) == 0x10, "Struct_14160b6e0 layout");
static_assert(offsetof(Struct_14160b6e0, unk14) == 0x14, "Struct_14160b6e0 layout");
static_assert(offsetof(Struct_14160b6e0, unk1C) == 0x1C, "Struct_14160b6e0 layout");
static_assert(offsetof(Struct_14160b6e0, unk24) == 0x24, "Struct_14160b6e0 layout");
static_assert(offsetof(Struct_14160b6e0, unk28) == 0x28, "Struct_14160b6e0 layout");
static_assert(offsetof(Struct_14160b6e0, unk30) == 0x30, "Struct_14160b6e0 layout");
static_assert(offsetof(Struct_14160b6e0, unk38) == 0x38, "Struct_14160b6e0 layout");
static_assert(offsetof(Struct_14160b6e0, unk40) == 0x40, "Struct_14160b6e0 layout");
static_assert(offsetof(Struct_14160b6e0, unk50) == 0x50, "Struct_14160b6e0 layout");

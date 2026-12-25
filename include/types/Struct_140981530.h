// Struct_140981530 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140981530 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x8];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x1C];
    uint64_t unk40;                           // 40  std::uint64_t
    unsigned char _pad_48[0x4];
    uint32_t unk4C;                           // 4C  std::uint32_t
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0xC];
    float unk60;                              // 60
    float unk64;                              // 64
};

static_assert(sizeof(Struct_140981530) == 0x68, "Struct_140981530 layout");
static_assert(offsetof(Struct_140981530, unk08) == 0x08, "Struct_140981530 layout");
static_assert(offsetof(Struct_140981530, unk10) == 0x10, "Struct_140981530 layout");
static_assert(offsetof(Struct_140981530, unk20) == 0x20, "Struct_140981530 layout");
static_assert(offsetof(Struct_140981530, unk40) == 0x40, "Struct_140981530 layout");
static_assert(offsetof(Struct_140981530, unk4C) == 0x4C, "Struct_140981530 layout");
static_assert(offsetof(Struct_140981530, unk50) == 0x50, "Struct_140981530 layout");
static_assert(offsetof(Struct_140981530, unk60) == 0x60, "Struct_140981530 layout");
static_assert(offsetof(Struct_140981530, unk64) == 0x64, "Struct_140981530 layout");

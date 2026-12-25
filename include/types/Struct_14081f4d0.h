// Struct_14081f4d0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14081f4d0 {
    unsigned char _pad_0[0x20];
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x1C];
    float unk50;                              // 50
    float unk54;                              // 54
    unsigned char _pad_58[0x70];
    uint64_t unkC8;                           // C8  std::uint64_t
};

static_assert(sizeof(Struct_14081f4d0) == 0xD0, "Struct_14081f4d0 layout");
static_assert(offsetof(Struct_14081f4d0, unk20) == 0x20, "Struct_14081f4d0 layout");
static_assert(offsetof(Struct_14081f4d0, unk30) == 0x30, "Struct_14081f4d0 layout");
static_assert(offsetof(Struct_14081f4d0, unk50) == 0x50, "Struct_14081f4d0 layout");
static_assert(offsetof(Struct_14081f4d0, unk54) == 0x54, "Struct_14081f4d0 layout");
static_assert(offsetof(Struct_14081f4d0, unkC8) == 0xC8, "Struct_14081f4d0 layout");

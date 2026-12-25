// Struct_14082d3c0 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14082d3c0 {
    unsigned char _pad_0[0x28];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0xC];
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x88];
    uint32_t unkC8;                           // C8  std::uint32_t
    unsigned char _pad_CC[0x4];
    uint64_t unkD0;                           // D0  std::uint64_t
};

static_assert(sizeof(Struct_14082d3c0) == 0xD8, "Struct_14082d3c0 layout");
static_assert(offsetof(Struct_14082d3c0, unk28) == 0x28, "Struct_14082d3c0 layout");
static_assert(offsetof(Struct_14082d3c0, unk38) == 0x38, "Struct_14082d3c0 layout");
static_assert(offsetof(Struct_14082d3c0, unkC8) == 0xC8, "Struct_14082d3c0 layout");
static_assert(offsetof(Struct_14082d3c0, unkD0) == 0xD0, "Struct_14082d3c0 layout");

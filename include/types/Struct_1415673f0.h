// Struct_1415673f0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415673f0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char _pad_18[0x4];
    uint8_t unk1C;                            // 1C  std::uint8_t
    uint8_t unk1D;                            // 1D  std::uint8_t
    uint8_t unk1E;                            // 1E  std::uint8_t
    uint8_t unk1F;                            // 1F  std::uint8_t
    unsigned char _pad_20[0x18];
    uint64_t unk38;                           // 38  std::uint64_t
};

static_assert(sizeof(Struct_1415673f0) == 0x40, "Struct_1415673f0 layout");
static_assert(offsetof(Struct_1415673f0, unk08) == 0x08, "Struct_1415673f0 layout");
static_assert(offsetof(Struct_1415673f0, unk10) == 0x10, "Struct_1415673f0 layout");
static_assert(offsetof(Struct_1415673f0, unk1C) == 0x1C, "Struct_1415673f0 layout");
static_assert(offsetof(Struct_1415673f0, unk1D) == 0x1D, "Struct_1415673f0 layout");
static_assert(offsetof(Struct_1415673f0, unk1E) == 0x1E, "Struct_1415673f0 layout");
static_assert(offsetof(Struct_1415673f0, unk1F) == 0x1F, "Struct_1415673f0 layout");
static_assert(offsetof(Struct_1415673f0, unk38) == 0x38, "Struct_1415673f0 layout");

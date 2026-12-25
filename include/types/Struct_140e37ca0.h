// Struct_140e37ca0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e37ca0 {
    unsigned char _pad_0[0x9];
    uint8_t unk09;                            // 09  std::uint8_t
    unsigned char _pad_A[0x1D6];
    uint64_t unk1E0;                          // 1E0  std::uint64_t
    unsigned char _pad_1E8[0x200];
    uint64_t unk3E8;                          // 3E8  std::uint64_t
    uint64_t unk3F0;                          // 3F0  std::uint64_t
};

static_assert(sizeof(Struct_140e37ca0) == 0x3F8, "Struct_140e37ca0 layout");
static_assert(offsetof(Struct_140e37ca0, unk09) == 0x09, "Struct_140e37ca0 layout");
static_assert(offsetof(Struct_140e37ca0, unk1E0) == 0x1E0, "Struct_140e37ca0 layout");
static_assert(offsetof(Struct_140e37ca0, unk3E8) == 0x3E8, "Struct_140e37ca0 layout");
static_assert(offsetof(Struct_140e37ca0, unk3F0) == 0x3F0, "Struct_140e37ca0 layout");

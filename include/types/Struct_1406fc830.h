// Struct_1406fc830 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406fc830 {
    unsigned char _pad_0[0x28];
    uint8_t unk28[24];                        // 28  std::uint8_t [0x18]
    uint32_t unk40;                           // 40  std::uint32_t
    uint32_t unk44;                           // 44  std::uint32_t
    uint8_t unk48;                            // 48  std::uint8_t
    unsigned char _pad_49[0x7];
};

static_assert(sizeof(Struct_1406fc830) == 0x50, "Struct_1406fc830 layout");
static_assert(offsetof(Struct_1406fc830, unk28) == 0x28, "Struct_1406fc830 layout");
static_assert(offsetof(Struct_1406fc830, unk40) == 0x40, "Struct_1406fc830 layout");
static_assert(offsetof(Struct_1406fc830, unk44) == 0x44, "Struct_1406fc830 layout");
static_assert(offsetof(Struct_1406fc830, unk48) == 0x48, "Struct_1406fc830 layout");

// Struct_1409b3300 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409b3300 {
    unsigned char _pad_0[0x38];
    uint8_t unk38[48];                        // 38  std::uint8_t [0x30]
    uint32_t unk68;                           // 68  std::uint32_t
    uint32_t unk6C;                           // 6C  std::uint32_t
};

static_assert(sizeof(Struct_1409b3300) == 0x70, "Struct_1409b3300 layout");
static_assert(offsetof(Struct_1409b3300, unk38) == 0x38, "Struct_1409b3300 layout");
static_assert(offsetof(Struct_1409b3300, unk68) == 0x68, "Struct_1409b3300 layout");
static_assert(offsetof(Struct_1409b3300, unk6C) == 0x6C, "Struct_1409b3300 layout");

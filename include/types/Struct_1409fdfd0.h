// Struct_1409fdfd0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409fdfd0 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x30];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_1409fdfd0) == 0x40, "Struct_1409fdfd0 layout");
static_assert(offsetof(Struct_1409fdfd0, unk00) == 0x00, "Struct_1409fdfd0 layout");
static_assert(offsetof(Struct_1409fdfd0, unk38) == 0x38, "Struct_1409fdfd0 layout");

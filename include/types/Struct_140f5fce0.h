// Struct_140f5fce0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f5fce0 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    uint8_t unk0C[4];                         // 0C  std::uint8_t [0x4]
    float unk10;                              // 10
    unsigned char _pad_14[0x8];
    float unk1C;                              // 1C
};

static_assert(sizeof(Struct_140f5fce0) == 0x20, "Struct_140f5fce0 layout");
static_assert(offsetof(Struct_140f5fce0, unk00) == 0x00, "Struct_140f5fce0 layout");
static_assert(offsetof(Struct_140f5fce0, unk04) == 0x04, "Struct_140f5fce0 layout");
static_assert(offsetof(Struct_140f5fce0, unk08) == 0x08, "Struct_140f5fce0 layout");
static_assert(offsetof(Struct_140f5fce0, unk0C) == 0x0C, "Struct_140f5fce0 layout");
static_assert(offsetof(Struct_140f5fce0, unk10) == 0x10, "Struct_140f5fce0 layout");
static_assert(offsetof(Struct_140f5fce0, unk1C) == 0x1C, "Struct_140f5fce0 layout");

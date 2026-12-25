// Struct_140e087c0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e087c0 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk10;                           // 10  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_14[0x8];
    uint8_t unk1C;                            // 1C  std::uint8_t
    unsigned char _pad_1D[0x3];
};

static_assert(sizeof(Struct_140e087c0) == 0x20, "Struct_140e087c0 layout");
static_assert(offsetof(Struct_140e087c0, unk00) == 0x00, "Struct_140e087c0 layout");
static_assert(offsetof(Struct_140e087c0, unk04) == 0x04, "Struct_140e087c0 layout");
static_assert(offsetof(Struct_140e087c0, unk08) == 0x08, "Struct_140e087c0 layout");
static_assert(offsetof(Struct_140e087c0, unk0C) == 0x0C, "Struct_140e087c0 layout");
static_assert(offsetof(Struct_140e087c0, unk10) == 0x10, "Struct_140e087c0 layout");
static_assert(offsetof(Struct_140e087c0, unk1C) == 0x1C, "Struct_140e087c0 layout");

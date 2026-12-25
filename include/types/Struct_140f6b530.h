// Struct_140f6b530 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f6b530 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x10];
    uint32_t unk1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(Struct_140f6b530) == 0x20, "Struct_140f6b530 layout");
static_assert(offsetof(Struct_140f6b530, unk00) == 0x00, "Struct_140f6b530 layout");
static_assert(offsetof(Struct_140f6b530, unk04) == 0x04, "Struct_140f6b530 layout");
static_assert(offsetof(Struct_140f6b530, unk08) == 0x08, "Struct_140f6b530 layout");
static_assert(offsetof(Struct_140f6b530, unk1C) == 0x1C, "Struct_140f6b530 layout");

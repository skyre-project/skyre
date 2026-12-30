// Struct_1410250e0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410250e0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t height;                          // 08  std::uint64_t  // src: GUESS (confidence: medium) (image rows, multiplied by the row size to get the data size)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28  std::uint64_t
};

static_assert(sizeof(Struct_1410250e0) == 0x30, "Struct_1410250e0 layout");
static_assert(offsetof(Struct_1410250e0, unk00) == 0x00, "Struct_1410250e0 layout");
static_assert(offsetof(Struct_1410250e0, height) == 0x08, "Struct_1410250e0 layout");
static_assert(offsetof(Struct_1410250e0, unk10) == 0x10, "Struct_1410250e0 layout");
static_assert(offsetof(Struct_1410250e0, unk18) == 0x18, "Struct_1410250e0 layout");
static_assert(offsetof(Struct_1410250e0, unk28) == 0x28, "Struct_1410250e0 layout");

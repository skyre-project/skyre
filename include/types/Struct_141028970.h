// Struct_141028970 -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141028970 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t height;                          // 08  std::uint64_t  // src: GUESS (confidence: medium) (second image size, compared and used to make an image)
    uint32_t format;                          // 10  std::uint32_t  // src: GUESS (confidence: medium) (pixel format code tested for compression)
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28  std::uint64_t
};

static_assert(sizeof(Struct_141028970) == 0x30, "Struct_141028970 layout");
static_assert(offsetof(Struct_141028970, unk00) == 0x00, "Struct_141028970 layout");
static_assert(offsetof(Struct_141028970, height) == 0x08, "Struct_141028970 layout");
static_assert(offsetof(Struct_141028970, format) == 0x10, "Struct_141028970 layout");
static_assert(offsetof(Struct_141028970, unk18) == 0x18, "Struct_141028970 layout");
static_assert(offsetof(Struct_141028970, unk28) == 0x28, "Struct_141028970 layout");

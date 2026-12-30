// Struct_14102bc90 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14102bc90 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t height;                          // 08  std::uint64_t  // src: GUESS (confidence: medium) (number of image rows that are converted)
    uint32_t format;                          // 10  std::uint32_t  // src: GUESS (confidence: medium) (pixel format code used to load each row)
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint64_t unk28;                           // 28  std::uint64_t
};

static_assert(sizeof(Struct_14102bc90) == 0x30, "Struct_14102bc90 layout");
static_assert(offsetof(Struct_14102bc90, unk00) == 0x00, "Struct_14102bc90 layout");
static_assert(offsetof(Struct_14102bc90, height) == 0x08, "Struct_14102bc90 layout");
static_assert(offsetof(Struct_14102bc90, format) == 0x10, "Struct_14102bc90 layout");
static_assert(offsetof(Struct_14102bc90, unk18) == 0x18, "Struct_14102bc90 layout");
static_assert(offsetof(Struct_14102bc90, unk20) == 0x20, "Struct_14102bc90 layout");
static_assert(offsetof(Struct_14102bc90, unk28) == 0x28, "Struct_14102bc90 layout");

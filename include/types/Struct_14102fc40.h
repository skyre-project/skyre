// Struct_14102fc40 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14102fc40 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t height;                          // 08  std::uint64_t  // src: GUESS (confidence: medium) (number of scanlines converted one after another)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint64_t unk28;                           // 28  std::uint64_t
};

static_assert(sizeof(Struct_14102fc40) == 0x30, "Struct_14102fc40 layout");
static_assert(offsetof(Struct_14102fc40, unk00) == 0x00, "Struct_14102fc40 layout");
static_assert(offsetof(Struct_14102fc40, height) == 0x08, "Struct_14102fc40 layout");
static_assert(offsetof(Struct_14102fc40, unk10) == 0x10, "Struct_14102fc40 layout");
static_assert(offsetof(Struct_14102fc40, unk18) == 0x18, "Struct_14102fc40 layout");
static_assert(offsetof(Struct_14102fc40, unk20) == 0x20, "Struct_14102fc40 layout");
static_assert(offsetof(Struct_14102fc40, unk28) == 0x28, "Struct_14102fc40 layout");

// Struct_1410256b0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410256b0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint64_t rowPitch;                        // 18  std::uint64_t  // src: GUESS (confidence: medium) (bytes from one scanline to the next)
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28  std::uint64_t
};

static_assert(sizeof(Struct_1410256b0) == 0x30, "Struct_1410256b0 layout");
static_assert(offsetof(Struct_1410256b0, unk00) == 0x00, "Struct_1410256b0 layout");
static_assert(offsetof(Struct_1410256b0, unk08) == 0x08, "Struct_1410256b0 layout");
static_assert(offsetof(Struct_1410256b0, unk10) == 0x10, "Struct_1410256b0 layout");
static_assert(offsetof(Struct_1410256b0, rowPitch) == 0x18, "Struct_1410256b0 layout");
static_assert(offsetof(Struct_1410256b0, unk28) == 0x28, "Struct_1410256b0 layout");

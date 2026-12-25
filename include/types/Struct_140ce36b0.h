// Struct_140ce36b0 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ce36b0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    float unk10;                              // 10
    float unk14;                              // 14
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t disableCounter;                  // 34  std::uint32_t  // src: FO4_PDB (confidence: high) BSTimer::uiDisableCounter (old: unk34)
    uint8_t unk38;                            // 38  std::uint8_t
    uint8_t unk39;                            // 39  std::uint8_t
    uint8_t unk3A;                            // 3A  std::uint8_t
    unsigned char _pad_3B[0x5];
};

static_assert(sizeof(Struct_140ce36b0) == 0x40, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, unk00) == 0x00, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, unk08) == 0x08, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, unk10) == 0x10, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, unk14) == 0x14, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, unk18) == 0x18, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, unk20) == 0x20, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, unk24) == 0x24, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, unk28) == 0x28, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, unk2C) == 0x2C, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, unk30) == 0x30, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, disableCounter) == 0x34, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, unk38) == 0x38, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, unk39) == 0x39, "Struct_140ce36b0 layout");
static_assert(offsetof(Struct_140ce36b0, unk3A) == 0x3A, "Struct_140ce36b0 layout");

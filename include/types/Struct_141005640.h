// Struct_141005640 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141005640 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t positions;                       // 08  std::uint64_t  // src: GUESS (confidence: medium) (vertex positions of the lightning)
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint16_t unk28;                           // 28  std::uint16_t
    uint16_t unk2A;                           // 2A  std::uint16_t
    float unk2C;                              // 2C
    float unk30;                              // 30
    float unk34;                              // 34
    float unk38;                              // 38
    unsigned char _pad_3C[0x4];
    uint64_t branches;                        // 40  std::uint64_t  // src: GUESS (confidence: medium) (array of lightning branches with first vertex and generation)
    unsigned char _pad_48[0x8];
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(Struct_141005640) == 0x58, "Struct_141005640 layout");
static_assert(offsetof(Struct_141005640, unk00) == 0x00, "Struct_141005640 layout");
static_assert(offsetof(Struct_141005640, positions) == 0x08, "Struct_141005640 layout");
static_assert(offsetof(Struct_141005640, unk10) == 0x10, "Struct_141005640 layout");
static_assert(offsetof(Struct_141005640, unk18) == 0x18, "Struct_141005640 layout");
static_assert(offsetof(Struct_141005640, unk20) == 0x20, "Struct_141005640 layout");
static_assert(offsetof(Struct_141005640, unk28) == 0x28, "Struct_141005640 layout");
static_assert(offsetof(Struct_141005640, unk2A) == 0x2A, "Struct_141005640 layout");
static_assert(offsetof(Struct_141005640, unk2C) == 0x2C, "Struct_141005640 layout");
static_assert(offsetof(Struct_141005640, unk30) == 0x30, "Struct_141005640 layout");
static_assert(offsetof(Struct_141005640, unk34) == 0x34, "Struct_141005640 layout");
static_assert(offsetof(Struct_141005640, unk38) == 0x38, "Struct_141005640 layout");
static_assert(offsetof(Struct_141005640, branches) == 0x40, "Struct_141005640 layout");
static_assert(offsetof(Struct_141005640, unk50) == 0x50, "Struct_141005640 layout");

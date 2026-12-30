// Struct_140813880 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140813880 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    float unk08;                              // 08
    float unk0C;                              // 0C
    uint8_t unk10;                            // 10  std::uint8_t
    uint8_t unk11;                            // 11  std::uint8_t
    unsigned char _pad_12[0x2];
    float unk14;                              // 14
    float unk18;                              // 18
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    uint64_t entries;                         // 38  std::uint64_t  // src: GUESS (confidence: low) (array storage freed in the destructor)
    unsigned char _pad_40[0x8];
    uint32_t unk48;                           // 48  std::uint32_t
    unsigned char _pad_4C[0x4];
    void* unk50;                              // 50
};

static_assert(sizeof(Struct_140813880) == 0x58, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk00) == 0x00, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk04) == 0x04, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk08) == 0x08, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk0C) == 0x0C, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk10) == 0x10, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk11) == 0x11, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk14) == 0x14, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk18) == 0x18, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk1C) == 0x1C, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk20) == 0x20, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk24) == 0x24, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk28) == 0x28, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk2C) == 0x2C, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk30) == 0x30, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, entries) == 0x38, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk48) == 0x48, "Struct_140813880 layout");
static_assert(offsetof(Struct_140813880, unk50) == 0x50, "Struct_140813880 layout");

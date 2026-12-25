// Struct_1404c4160 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404c4160 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x8];
    uint32_t unk0C;                           // 0C  std::uint32_t
    void* unk10;                              // 10
    void* unk18;                              // 18
    uint16_t unk20;                           // 20  std::uint16_t
    uint16_t unk22;                           // 22  std::uint16_t
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    void* cell;                               // 38  // src: FO4_PDB (confidence: high) BSNavmeshInfo::spCell (old: unk38)
    uint16_t unk40;                           // 40  std::uint16_t
    unsigned char _pad_42[0x6];
};

static_assert(sizeof(Struct_1404c4160) == 0x48, "Struct_1404c4160 layout");
static_assert(offsetof(Struct_1404c4160, unk00) == 0x00, "Struct_1404c4160 layout");
static_assert(offsetof(Struct_1404c4160, unk0C) == 0x0C, "Struct_1404c4160 layout");
static_assert(offsetof(Struct_1404c4160, unk10) == 0x10, "Struct_1404c4160 layout");
static_assert(offsetof(Struct_1404c4160, unk18) == 0x18, "Struct_1404c4160 layout");
static_assert(offsetof(Struct_1404c4160, unk20) == 0x20, "Struct_1404c4160 layout");
static_assert(offsetof(Struct_1404c4160, unk22) == 0x22, "Struct_1404c4160 layout");
static_assert(offsetof(Struct_1404c4160, unk28) == 0x28, "Struct_1404c4160 layout");
static_assert(offsetof(Struct_1404c4160, cell) == 0x38, "Struct_1404c4160 layout");
static_assert(offsetof(Struct_1404c4160, unk40) == 0x40, "Struct_1404c4160 layout");

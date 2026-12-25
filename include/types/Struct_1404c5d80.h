// Struct_1404c5d80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404c5d80 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0xC];
    void* unk10;                              // 10
    void* adjacentMeshesA;                    // 18  // src: FO4_PDB (confidence: medium) BSNavmeshInfo::pAdjacentMeshesA (old: unk18)
    uint16_t unk20;                           // 20  std::uint16_t
    uint16_t unk22;                           // 22  std::uint16_t
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    uint16_t unk40;                           // 40  std::uint16_t
    unsigned char _pad_42[0x6];
};

static_assert(sizeof(Struct_1404c5d80) == 0x48, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, unk00) == 0x00, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, unk10) == 0x10, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, adjacentMeshesA) == 0x18, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, unk20) == 0x20, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, unk22) == 0x22, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, unk28) == 0x28, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, unk38) == 0x38, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, unk40) == 0x40, "Struct_1404c5d80 layout");

// Struct_1402aeef0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402aeef0 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    float unk0C;                              // 0C
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    int32_t block;                            // 18  std::int32_t  // src: FO4_PDB (confidence: high) COORD_DATA::iBlock (old: unk18)
    float unk1C;                              // 1C
    float unk20;                              // 20
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    float unk30;                              // 30
    float unk34;                              // 34
    float unk38;                              // 38
    uint32_t vertidx;                         // 3C  std::uint32_t  // src: FO4_PDB (confidence: high) COORD_DATA::iVertidx (old: unk3C)
    int32_t firstVertexIndex;                 // 40  std::int32_t  // src: GUESS (confidence: medium) (vertex of the triangle used to read normal and position)
    int32_t unk44;                            // 44  std::int32_t
    int32_t unk48;                            // 48  std::int32_t
    uint8_t unk4C;                            // 4C  std::uint8_t
    uint8_t unk4D;                            // 4D  std::uint8_t
    unsigned char _pad_4E[0x2];
};

static_assert(sizeof(Struct_1402aeef0) == 0x50, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk00) == 0x00, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk04) == 0x04, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk08) == 0x08, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk0C) == 0x0C, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk10) == 0x10, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk14) == 0x14, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, block) == 0x18, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk1C) == 0x1C, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk20) == 0x20, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk24) == 0x24, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk28) == 0x28, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk2C) == 0x2C, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk30) == 0x30, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk34) == 0x34, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk38) == 0x38, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, vertidx) == 0x3C, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, firstVertexIndex) == 0x40, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk44) == 0x44, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk48) == 0x48, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk4C) == 0x4C, "Struct_1402aeef0 layout");
static_assert(offsetof(Struct_1402aeef0, unk4D) == 0x4D, "Struct_1402aeef0 layout");

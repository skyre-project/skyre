// Struct_141245e80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141245e80 {
    uint32_t unk00;                           // 00  std::uint32_t
    float unk04;                              // 04
    uint32_t unk08;                           // 08  std::uint32_t
    float unk0C;                              // 0C
    float unk10;                              // 10
    uint32_t unk14;                           // 14  std::uint32_t
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    unsigned char _pad_24[0x4];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    unsigned char _pad_38[0x10];
    float unk48;                              // 48
    uint32_t unk4C;                           // 4C  std::uint32_t
    uint8_t validGoalData;                    // 50  std::uint8_t  // src: FO4_PDB (confidence: medium) MovementPlannerAgentReturnDataSmallDelta::bValidGoalData (old: unk50)
    uint8_t unk51;                            // 51  std::uint8_t
    unsigned char _pad_52[0x6];
};

static_assert(sizeof(Struct_141245e80) == 0x58, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk00) == 0x00, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk04) == 0x04, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk08) == 0x08, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk0C) == 0x0C, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk10) == 0x10, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk14) == 0x14, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk18) == 0x18, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk1C) == 0x1C, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk20) == 0x20, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk28) == 0x28, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk30) == 0x30, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk48) == 0x48, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk4C) == 0x4C, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, validGoalData) == 0x50, "Struct_141245e80 layout");
static_assert(offsetof(Struct_141245e80, unk51) == 0x51, "Struct_141245e80 layout");

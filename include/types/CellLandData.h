// name: CellLandData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402bc050
// CellLandData -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CellLandData {
    unsigned char _pad_0[0x18];
    uint32_t flags;                           // 18  std::uint32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    float waterHeight;                        // 1C  // src: GUESS (confidence: medium) +0x1C (old: unk1C)
    unsigned char _pad_20[0x4];
    float unk24;                              // 24
    unsigned char _pad_28[0x30];
    uint8_t lightingInheritFlags;             // 58  std::uint8_t  // src: GUESS (confidence: medium) (bit 0x20 takes the directional value from the lighting template)
    unsigned char _pad_59[0x7];
};

static_assert(sizeof(CellLandData) == 0x60, "CellLandData layout");
static_assert(offsetof(CellLandData, flags) == 0x18, "CellLandData layout");
static_assert(offsetof(CellLandData, waterHeight) == 0x1C, "CellLandData layout");
static_assert(offsetof(CellLandData, unk24) == 0x24, "CellLandData layout");
static_assert(offsetof(CellLandData, lightingInheritFlags) == 0x58, "CellLandData layout");

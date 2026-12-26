// name: TerrainLodQuadState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140517da0
// TerrainLodQuadState -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TerrainLodQuadState {
    char unk00;                               // 00
    unsigned char _pad_1[0x7];
    void* worldSpace;                         // 08  // src: GUESS (confidence: high) (read as TESWorldSpace for its distant LOD multiplier)
    unsigned char _pad_10[0x10];
    uint32_t minLODLevel;                     // 20  std::uint32_t  // src: GUESS (confidence: medium) (a node whose LOD level equals this is never split further)
    unsigned char _pad_24[0x7C];
    uint8_t flags;                            // A0  std::uint8_t  // src: GUESS (confidence: medium) +0xA0 (old: unkA0)
    unsigned char _pad_A1[0x3];
    uint32_t forcedLODLevel;                  // A4  std::uint32_t  // src: GUESS (confidence: medium) (while flags are set, nodes split until their LOD level equals this)
};

static_assert(sizeof(TerrainLodQuadState) == 0xA8, "TerrainLodQuadState layout");
static_assert(offsetof(TerrainLodQuadState, unk00) == 0x00, "TerrainLodQuadState layout");
static_assert(offsetof(TerrainLodQuadState, worldSpace) == 0x08, "TerrainLodQuadState layout");
static_assert(offsetof(TerrainLodQuadState, minLODLevel) == 0x20, "TerrainLodQuadState layout");
static_assert(offsetof(TerrainLodQuadState, flags) == 0xA0, "TerrainLodQuadState layout");
static_assert(offsetof(TerrainLodQuadState, forcedLODLevel) == 0xA4, "TerrainLodQuadState layout");

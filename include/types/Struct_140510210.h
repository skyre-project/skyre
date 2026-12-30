// Struct_140510210 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140510210 {
    void* terrainManager;                     // 00  // src: GUESS (confidence: medium) (read as the terrain manager to get the world space)
    int64_t unk08;                            // 08  std::int64_t
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    int64_t mapChunkHandle;                   // 20  std::int64_t  // src: FO4_PDB (confidence: medium) BGSTerrainNode::MapChunkHandle (old: unk20)
    int64_t mapBlockHandle;                   // 28  std::int64_t  // src: FO4_PDB (confidence: medium) BGSTerrainNode::MapBlockHandle (old: unk28)
    void* children;                           // 30  // src: FO4_PDB (confidence: medium) BGSTerrainNode::pChildren (old: unk30)
    void* unk38;                              // 38
    uint32_t levelAndFlags;                   // 40  std::uint32_t  // src: GUESS (confidence: medium) (upper bits give the detail level, low bits are flags)
    unsigned char _pad_44[0x4];
    uint16_t baseCellX;                       // 48  std::uint16_t  // src: FO4_PDB (confidence: high) BGSTerrainNode::sBaseCellX (old: unk48)
    uint16_t baseCellY;                       // 4A  std::uint16_t  // src: GUESS (confidence: medium) (passed right after the base cell X in requests)
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_140510210) == 0x50, "Struct_140510210 layout");
static_assert(offsetof(Struct_140510210, terrainManager) == 0x00, "Struct_140510210 layout");
static_assert(offsetof(Struct_140510210, unk08) == 0x08, "Struct_140510210 layout");
static_assert(offsetof(Struct_140510210, unk10) == 0x10, "Struct_140510210 layout");
static_assert(offsetof(Struct_140510210, mapChunkHandle) == 0x20, "Struct_140510210 layout");
static_assert(offsetof(Struct_140510210, mapBlockHandle) == 0x28, "Struct_140510210 layout");
static_assert(offsetof(Struct_140510210, children) == 0x30, "Struct_140510210 layout");
static_assert(offsetof(Struct_140510210, unk38) == 0x38, "Struct_140510210 layout");
static_assert(offsetof(Struct_140510210, levelAndFlags) == 0x40, "Struct_140510210 layout");
static_assert(offsetof(Struct_140510210, baseCellX) == 0x48, "Struct_140510210 layout");
static_assert(offsetof(Struct_140510210, baseCellY) == 0x4A, "Struct_140510210 layout");

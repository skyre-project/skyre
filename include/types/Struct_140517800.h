// Struct_140517800 -- a plain struct without RTTI, found by its use: 10 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 10 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140518070;

struct Struct_140517800 {
    void* manager;                            // 00  // src: FO4_PDB (confidence: medium) BGSTerrainNode::pManager (old: unk00)
    void* chunkHandle;                        // 08  // src: FO4_PDB (confidence: high) BGSTerrainNode::ChunkHandle (old: unk08)
    Struct_140518070* blockHandle;            // 10  (retail code: Struct_140518070)  // src: FO4_PDB (confidence: high) BGSTerrainNode::BlockHandle (old: unk10)
    void* treeHandle;                         // 18  // src: FO4_PDB (confidence: high) BGSTerrainNode::TreeHandle (old: unk18)
    void* mapChunkHandle;                     // 20  // src: FO4_PDB (confidence: high) BGSTerrainNode::MapChunkHandle (old: unk20)
    void* mapBlockHandle;                     // 28  // src: FO4_PDB (confidence: high) BGSTerrainNode::MapBlockHandle (old: unk28)
    uint64_t children;                        // 30  std::uint64_t  // src: FO4_PDB (confidence: high) BGSTerrainNode::pChildren (old: unk30)
    void* unk38;                              // 38  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t nodeState;                       // 40  std::uint32_t  // src: FO4_PDB (confidence: medium) BGSTerrainNode::uiNodeState (old: flags)
    unsigned char _pad_44[0x4];
    int16_t baseCellX;                        // 48  std::int16_t  // src: FO4_PDB (confidence: medium) BGSTerrainNode::sBaseCellX (old: unk48)
    int16_t baseCellY;                        // 4A  std::int16_t  // src: GUESS (confidence: medium) (second cell coordinate beside the base cell x)
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_140517800) == 0x50, "Struct_140517800 layout");
static_assert(offsetof(Struct_140517800, manager) == 0x00, "Struct_140517800 layout");
static_assert(offsetof(Struct_140517800, chunkHandle) == 0x08, "Struct_140517800 layout");
static_assert(offsetof(Struct_140517800, blockHandle) == 0x10, "Struct_140517800 layout");
static_assert(offsetof(Struct_140517800, treeHandle) == 0x18, "Struct_140517800 layout");
static_assert(offsetof(Struct_140517800, mapChunkHandle) == 0x20, "Struct_140517800 layout");
static_assert(offsetof(Struct_140517800, mapBlockHandle) == 0x28, "Struct_140517800 layout");
static_assert(offsetof(Struct_140517800, children) == 0x30, "Struct_140517800 layout");
static_assert(offsetof(Struct_140517800, unk38) == 0x38, "Struct_140517800 layout");
static_assert(offsetof(Struct_140517800, nodeState) == 0x40, "Struct_140517800 layout");
static_assert(offsetof(Struct_140517800, baseCellX) == 0x48, "Struct_140517800 layout");
static_assert(offsetof(Struct_140517800, baseCellY) == 0x4A, "Struct_140517800 layout");

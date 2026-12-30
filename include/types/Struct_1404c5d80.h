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
    void* doors;                              // 10  // src: GUESS (confidence: medium) (array of ref-counted pathing doors)
    void* adjacentMeshesA;                    // 18  // src: FO4_PDB (confidence: medium) BSNavmeshInfo::pAdjacentMeshesA (old: unk18)
    uint16_t unk20;                           // 20  std::uint16_t
    uint16_t adjacentMeshCount;               // 22  std::uint16_t  // src: GUESS (confidence: medium) (size of the adjacent mesh array, lowered on removal)
    unsigned char _pad_24[0x4];
    void* navMesh;                            // 28  // src: GUESS (confidence: medium) (navmesh of this info, checked for null and compared)
    unsigned char _pad_30[0x8];
    void* pathingCell;                        // 38  // src: GUESS (confidence: medium) (cell asked for its parent space)
    uint16_t unk40;                           // 40  std::uint16_t
    unsigned char _pad_42[0x6];
};

static_assert(sizeof(Struct_1404c5d80) == 0x48, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, unk00) == 0x00, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, doors) == 0x10, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, adjacentMeshesA) == 0x18, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, unk20) == 0x20, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, adjacentMeshCount) == 0x22, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, navMesh) == 0x28, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, pathingCell) == 0x38, "Struct_1404c5d80 layout");
static_assert(offsetof(Struct_1404c5d80, unk40) == 0x40, "Struct_1404c5d80 layout");

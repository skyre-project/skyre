// name: PathingLocationRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1411b7b20
// PathingLocationRecord -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSPathingCell;
struct Struct_1411b70d0;

struct PathingLocationRecord {
    float posX;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    float posY;                               // 04  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    float posZ;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* navMeshInfo;                        // 10  // src: GUESS (confidence: high) (chosen navmesh info; BSNavmeshInfo_GetNavMesh is called on it)
    Struct_1411b70d0* candidateNavMeshInfos;  // 18  (retail code: Struct_1411b70d0)  // src: GUESS (confidence: high) (array of navmesh infos; resolving picks one into the single slot and clears this)
    BSPathingCell* pathingCell;               // 20  (run time: BSPathingCell)  // src: GUESS (confidence: high) (BSPathingCell queried for loaded state during navmesh resolution)
    uint16_t triangleIndex;                   // 28  std::uint16_t  // src: GUESS (confidence: high) (filled by the find-triangle calls on the navmesh, 0xFFFF when there is none)
    uint8_t flags;                            // 2A  std::uint8_t  // src: GUESS (confidence: medium) +0x2A (old: unk2A)
    unsigned char _pad_2B[0x5];
};

static_assert(sizeof(PathingLocationRecord) == 0x30, "PathingLocationRecord layout");
static_assert(offsetof(PathingLocationRecord, posX) == 0x00, "PathingLocationRecord layout");
static_assert(offsetof(PathingLocationRecord, posY) == 0x04, "PathingLocationRecord layout");
static_assert(offsetof(PathingLocationRecord, posZ) == 0x08, "PathingLocationRecord layout");
static_assert(offsetof(PathingLocationRecord, navMeshInfo) == 0x10, "PathingLocationRecord layout");
static_assert(offsetof(PathingLocationRecord, candidateNavMeshInfos) == 0x18, "PathingLocationRecord layout");
static_assert(offsetof(PathingLocationRecord, pathingCell) == 0x20, "PathingLocationRecord layout");
static_assert(offsetof(PathingLocationRecord, triangleIndex) == 0x28, "PathingLocationRecord layout");
static_assert(offsetof(PathingLocationRecord, flags) == 0x2A, "PathingLocationRecord layout");

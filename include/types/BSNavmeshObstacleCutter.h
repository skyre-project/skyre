// BSNavmeshObstacleCutter -- BSNavmeshObstacleCutter: cuts the triangles of a navmesh along the outline of an obstacle and keeps what is needed to undo it.
// src: LE_MAP (confidence: high) (the object of its methods UndoNavMeshFromObstacleUndoData and ResetNavMeshFromObstacleUndoData; the class of Fallout 4 is smaller)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
struct BSNavmeshObstacleUndoData;
struct BSNavmesh;
struct Struct_14124cc60;
struct Struct_14124fc10;

struct BSNavmeshObstacleCutter {
    void* unk00;                              // 00
    Struct_14124fc10* unk08;                  // 08  (retail code: Struct_14124fc10)
    uint64_t cutVertices;                     // 10  std::uint64_t  // src: GUESS (confidence: medium) (array of vertex records added on splits and paired)
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint32_t cutVertexCount;                  // 20  std::uint32_t  // src: GUESS (confidence: medium) (number of vertex records, loop limit)
    unsigned char _pad_24[0x4];
    uint64_t edges;                           // 28  std::uint64_t  // src: GUESS (confidence: medium) (array of edge records with start and end vertex)
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    uint32_t edgeCount;                       // 38  std::uint32_t  // src: GUESS (confidence: medium) (number of edge records, loop limit)
    unsigned char _pad_3C[0x4];
    BSNavmesh* navmesh;                       // 40  (retail code: BSNavmesh)  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    void* obstacleData;                       // 48  // src: GUESS (confidence: medium) (obstacle whose bounds limit the height of points)
    BSNavmeshObstacleUndoData* undoData;      // 50  (retail code: Struct_14124cc60)  // src: GUESS (confidence: medium) (undo record with touched and added triangles)  // type src: FO4_PDB
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
};

static_assert(sizeof(BSNavmeshObstacleCutter) == 0x60, "BSNavmeshObstacleCutter layout");
static_assert(offsetof(BSNavmeshObstacleCutter, unk00) == 0x00, "BSNavmeshObstacleCutter layout");
static_assert(offsetof(BSNavmeshObstacleCutter, unk08) == 0x08, "BSNavmeshObstacleCutter layout");
static_assert(offsetof(BSNavmeshObstacleCutter, cutVertices) == 0x10, "BSNavmeshObstacleCutter layout");
static_assert(offsetof(BSNavmeshObstacleCutter, unk18) == 0x18, "BSNavmeshObstacleCutter layout");
static_assert(offsetof(BSNavmeshObstacleCutter, cutVertexCount) == 0x20, "BSNavmeshObstacleCutter layout");
static_assert(offsetof(BSNavmeshObstacleCutter, edges) == 0x28, "BSNavmeshObstacleCutter layout");
static_assert(offsetof(BSNavmeshObstacleCutter, unk30) == 0x30, "BSNavmeshObstacleCutter layout");
static_assert(offsetof(BSNavmeshObstacleCutter, edgeCount) == 0x38, "BSNavmeshObstacleCutter layout");
static_assert(offsetof(BSNavmeshObstacleCutter, navmesh) == 0x40, "BSNavmeshObstacleCutter layout");
static_assert(offsetof(BSNavmeshObstacleCutter, obstacleData) == 0x48, "BSNavmeshObstacleCutter layout");
static_assert(offsetof(BSNavmeshObstacleCutter, undoData) == 0x50, "BSNavmeshObstacleCutter layout");
static_assert(offsetof(BSNavmeshObstacleCutter, unk58) == 0x58, "BSNavmeshObstacleCutter layout");

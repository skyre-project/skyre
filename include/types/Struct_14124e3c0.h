// Struct_14124e3c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSNavmeshObstacleUndoData;

struct Struct_14124e3c0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t cutVertices;                     // 10  std::uint64_t  // src: GUESS (confidence: medium) (array of vertex records checked against the obstacle box)
    unsigned char _pad_18[0x8];
    uint32_t cutVertexCount;                  // 20  std::uint32_t  // src: GUESS (confidence: medium) (number of vertex records, loop limit)
    unsigned char _pad_24[0x4];
    uint8_t unk28[16];                        // 28  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t edgeCount;                       // 38  std::uint32_t  // src: GUESS (confidence: medium) (number of edges in the edge array, loop limit)
    unsigned char _pad_3C[0x4];
    uint64_t navmesh;                         // 40  std::uint64_t  // src: GUESS (confidence: medium) (navmesh being cut, set from the navmesh argument)
    uint64_t obstacleData;                    // 48  std::uint64_t  // src: GUESS (confidence: medium) (counted reference to the obstacle that is applied)
    BSNavmeshObstacleUndoData* undoData;      // 50  (retail code: BSNavmeshObstacleUndoData)  // src: GUESS (confidence: medium) (new undo record that remembers the changed triangles)
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
};

static_assert(sizeof(Struct_14124e3c0) == 0x60, "Struct_14124e3c0 layout");
static_assert(offsetof(Struct_14124e3c0, unk00) == 0x00, "Struct_14124e3c0 layout");
static_assert(offsetof(Struct_14124e3c0, unk08) == 0x08, "Struct_14124e3c0 layout");
static_assert(offsetof(Struct_14124e3c0, cutVertices) == 0x10, "Struct_14124e3c0 layout");
static_assert(offsetof(Struct_14124e3c0, cutVertexCount) == 0x20, "Struct_14124e3c0 layout");
static_assert(offsetof(Struct_14124e3c0, unk28) == 0x28, "Struct_14124e3c0 layout");
static_assert(offsetof(Struct_14124e3c0, edgeCount) == 0x38, "Struct_14124e3c0 layout");
static_assert(offsetof(Struct_14124e3c0, navmesh) == 0x40, "Struct_14124e3c0 layout");
static_assert(offsetof(Struct_14124e3c0, obstacleData) == 0x48, "Struct_14124e3c0 layout");
static_assert(offsetof(Struct_14124e3c0, undoData) == 0x50, "Struct_14124e3c0 layout");
static_assert(offsetof(Struct_14124e3c0, unk58) == 0x58, "Struct_14124e3c0 layout");

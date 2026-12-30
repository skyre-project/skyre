// Struct_14124b080 -- a plain struct without RTTI, found by its use: 15 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 15 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSNavmesh;
struct Struct_14124cc60;
struct Struct_14124fc10;

struct Struct_14124b080 {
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
    Struct_14124cc60* undoData;               // 50  (retail code: Struct_14124cc60)  // src: GUESS (confidence: medium) (undo record with touched and added triangles)
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
};

static_assert(sizeof(Struct_14124b080) == 0x60, "Struct_14124b080 layout");
static_assert(offsetof(Struct_14124b080, unk00) == 0x00, "Struct_14124b080 layout");
static_assert(offsetof(Struct_14124b080, unk08) == 0x08, "Struct_14124b080 layout");
static_assert(offsetof(Struct_14124b080, cutVertices) == 0x10, "Struct_14124b080 layout");
static_assert(offsetof(Struct_14124b080, unk18) == 0x18, "Struct_14124b080 layout");
static_assert(offsetof(Struct_14124b080, cutVertexCount) == 0x20, "Struct_14124b080 layout");
static_assert(offsetof(Struct_14124b080, edges) == 0x28, "Struct_14124b080 layout");
static_assert(offsetof(Struct_14124b080, unk30) == 0x30, "Struct_14124b080 layout");
static_assert(offsetof(Struct_14124b080, edgeCount) == 0x38, "Struct_14124b080 layout");
static_assert(offsetof(Struct_14124b080, navmesh) == 0x40, "Struct_14124b080 layout");
static_assert(offsetof(Struct_14124b080, obstacleData) == 0x48, "Struct_14124b080 layout");
static_assert(offsetof(Struct_14124b080, undoData) == 0x50, "Struct_14124b080 layout");
static_assert(offsetof(Struct_14124b080, unk58) == 0x58, "Struct_14124b080 layout");

// Struct_1411ebd60 -- a plain struct without RTTI, found by its use: 7 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 7 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411ebd60 {
    float unk00;                              // 00
    float minY;                               // 04  // src: GUESS (confidence: medium) (lower limit for the second point coordinate)
    float minZ;                               // 08  // src: GUESS (confidence: medium) (lower limit for the third point coordinate)
    float maxX;                               // 0C  // src: GUESS (confidence: medium) (upper limit for the first point coordinate)
    float maxY;                               // 10  // src: GUESS (confidence: medium) (upper limit for the second point coordinate)
    float maxZ;                               // 14  // src: GUESS (confidence: medium) (upper limit for the third point coordinate)
    uint64_t triangles;                       // 18  std::uint64_t  // src: FO4_PDB (confidence: medium) BSNavmeshBounds::pTriangles (old: unk18)
    uint64_t vertices;                        // 20  std::uint64_t  // src: FO4_PDB (confidence: high) BSNavmeshBounds::pVertices (old: unk20)
    uint16_t numTriangles;                    // 28  std::uint16_t  // src: FO4_PDB (confidence: medium) BSNavmeshBounds::uiNumTriangles (old: unk28)
    uint16_t numVertices;                     // 2A  std::uint16_t  // src: GUESS (confidence: medium) (written before the vertices, limit of their loop)
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_1411ebd60) == 0x30, "Struct_1411ebd60 layout");
static_assert(offsetof(Struct_1411ebd60, unk00) == 0x00, "Struct_1411ebd60 layout");
static_assert(offsetof(Struct_1411ebd60, minY) == 0x04, "Struct_1411ebd60 layout");
static_assert(offsetof(Struct_1411ebd60, minZ) == 0x08, "Struct_1411ebd60 layout");
static_assert(offsetof(Struct_1411ebd60, maxX) == 0x0C, "Struct_1411ebd60 layout");
static_assert(offsetof(Struct_1411ebd60, maxY) == 0x10, "Struct_1411ebd60 layout");
static_assert(offsetof(Struct_1411ebd60, maxZ) == 0x14, "Struct_1411ebd60 layout");
static_assert(offsetof(Struct_1411ebd60, triangles) == 0x18, "Struct_1411ebd60 layout");
static_assert(offsetof(Struct_1411ebd60, vertices) == 0x20, "Struct_1411ebd60 layout");
static_assert(offsetof(Struct_1411ebd60, numTriangles) == 0x28, "Struct_1411ebd60 layout");
static_assert(offsetof(Struct_1411ebd60, numVertices) == 0x2A, "Struct_1411ebd60 layout");

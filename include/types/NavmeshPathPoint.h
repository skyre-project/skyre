// name: NavmeshPathPoint  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14120b9c0
// NavmeshPathPoint -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NavmeshPathPoint {
    void* triangle;                           // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint16_t triangleIndex;                   // 08  std::uint16_t  // src: GUESS (confidence: high) (indexes the triangles of the point's navmesh)
    unsigned char _pad_A[0x6];
    uint32_t edgeIndex;                       // 10  std::uint32_t  // src: GUESS (confidence: medium) (the triangle edge last crossed, fed to the next crossing test)
    unsigned char _pad_14[0x4];
    float posX;                               // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    float posY;                               // 1C  // src: GUESS (confidence: medium) +0x1C (old: unk1C)
    float posZ;                               // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(NavmeshPathPoint) == 0x28, "NavmeshPathPoint layout");
static_assert(offsetof(NavmeshPathPoint, triangle) == 0x00, "NavmeshPathPoint layout");
static_assert(offsetof(NavmeshPathPoint, triangleIndex) == 0x08, "NavmeshPathPoint layout");
static_assert(offsetof(NavmeshPathPoint, edgeIndex) == 0x10, "NavmeshPathPoint layout");
static_assert(offsetof(NavmeshPathPoint, posX) == 0x18, "NavmeshPathPoint layout");
static_assert(offsetof(NavmeshPathPoint, posY) == 0x1C, "NavmeshPathPoint layout");
static_assert(offsetof(NavmeshPathPoint, posZ) == 0x20, "NavmeshPathPoint layout");

// name: SpatialQuadNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405175a0
// SpatialQuadNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/SpatialQuadNode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Struct_1405175a0;  // classhdr: method type
struct SpatialQuadNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* terrainManager;                     // 00  // src: GUESS (confidence: medium) (constructor owner, used to allot child nodes from the terrain manager)
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    SpatialQuadNode* children;                // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    uint64_t unk38;                           // 38  std::uint64_t
    uint32_t childCount;                      // 40  std::uint32_t  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    uint32_t nodeIndex;                       // 44  std::uint32_t  // src: GUESS (confidence: high) (taken from the manager nodeCount, which is then incremented)
    uint16_t depth;                           // 48  std::uint16_t  // src: GUESS (confidence: medium) +0x48 (old: unk48)
    uint16_t flags;                           // 4A  std::uint16_t  // src: GUESS (confidence: medium) +0x4A (old: unk4A)
    unsigned char _pad_4C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* QuadNode_Subdivide(unsigned int span /* src: GUESS (low) */); // sub_140519b20
};

static_assert(sizeof(SpatialQuadNode) == 0x50, "SpatialQuadNode layout");
static_assert(offsetof(SpatialQuadNode, terrainManager) == 0x00, "SpatialQuadNode layout");
static_assert(offsetof(SpatialQuadNode, unk08) == 0x08, "SpatialQuadNode layout");
static_assert(offsetof(SpatialQuadNode, unk10) == 0x10, "SpatialQuadNode layout");
static_assert(offsetof(SpatialQuadNode, unk18) == 0x18, "SpatialQuadNode layout");
static_assert(offsetof(SpatialQuadNode, unk20) == 0x20, "SpatialQuadNode layout");
static_assert(offsetof(SpatialQuadNode, unk28) == 0x28, "SpatialQuadNode layout");
static_assert(offsetof(SpatialQuadNode, children) == 0x30, "SpatialQuadNode layout");
static_assert(offsetof(SpatialQuadNode, unk38) == 0x38, "SpatialQuadNode layout");
static_assert(offsetof(SpatialQuadNode, childCount) == 0x40, "SpatialQuadNode layout");
static_assert(offsetof(SpatialQuadNode, nodeIndex) == 0x44, "SpatialQuadNode layout");
static_assert(offsetof(SpatialQuadNode, depth) == 0x48, "SpatialQuadNode layout");
static_assert(offsetof(SpatialQuadNode, flags) == 0x4A, "SpatialQuadNode layout");

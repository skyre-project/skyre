// name: NavMeshSearchLOSContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141202c70
// NavMeshSearchLOSContext -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x1411bb6f7, 0x78 bytes, seen at run time by a skycase class_alloc capture).
// src: SHAPE (access shapes of 3 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NavMeshSearchLOSContext {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_10[0x4];
    uint32_t unk14;                           // 14  std::uint32_t
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28  std::uint64_t
    void* cachedObject;                       // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    uint8_t navmeshes[24];                    // 38  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (Setup appends a counted reference to every navmesh of the list)
    uint64_t triangleCount;                   // 50  std::uint64_t  // src: GUESS (confidence: medium) (sum of the navmeshes' triangle counts; sizes the per-triangle byte buffer)
    uint32_t unk58;                           // 58  std::uint32_t
    uint16_t unk5C;                           // 5C  std::uint16_t
    unsigned char _pad_5E[0x2];
    uint32_t unk60;                           // 60  std::uint32_t
    uint32_t unk64;                           // 64  std::uint32_t
    uint32_t unk68;                           // 68  std::uint32_t
    float unk6C;                              // 6C
    uint32_t refCount;                        // 70  std::uint32_t  // src: GUESS (confidence: high) (incremented on assignment; object destroyed when the decrement reaches zero)
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(NavMeshSearchLOSContext) == 0x78, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, unk08) == 0x08, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, unk14) == 0x14, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, unk18) == 0x18, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, unk28) == 0x28, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, cachedObject) == 0x30, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, navmeshes) == 0x38, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, triangleCount) == 0x50, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, unk58) == 0x58, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, unk5C) == 0x5C, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, unk60) == 0x60, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, unk64) == 0x64, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, unk68) == 0x68, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, unk6C) == 0x6C, "NavMeshSearchLOSContext layout");
static_assert(offsetof(NavMeshSearchLOSContext, refCount) == 0x70, "NavMeshSearchLOSContext layout");

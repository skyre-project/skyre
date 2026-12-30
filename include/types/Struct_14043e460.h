// Struct_14043e460 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14043e460 {
    unsigned char _pad_0[0x1];
    uint8_t unk01;                            // 01  std::uint8_t
    uint8_t unk02;                            // 02  std::uint8_t
    unsigned char _pad_3[0x5];
    void* unk08;                              // 08  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]
    uint32_t lockOwningThread;                // 18  std::uint32_t  // src: GUESS (confidence: high) +0x18 (old: unk18)
    uint32_t lockCount;                       // 1C  std::uint32_t  // src: GUESS (confidence: high) +0x1C (old: unk1C)
    uint64_t treeNodes;                       // 20  std::uint64_t  // src: GUESS (confidence: medium) (all tree nodes, tested for visibility each frame)
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint32_t treeNodeCount;                   // 30  std::uint32_t  // src: GUESS (confidence: medium) (loop limit over the tree nodes)
    unsigned char _pad_34[0x4];
    uint64_t visibleTrees;                    // 38  std::uint64_t  // src: GUESS (confidence: medium) (nodes that pass the visibility test, sorted and animated)
    uint32_t unk40;                           // 40  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_44[0x4];
    uint32_t visibleTreeCount;                // 48  std::uint32_t  // src: GUESS (confidence: medium) (size of the visible list, reset every update)
    unsigned char _pad_4C[0x4];
    uint64_t leafAnimNodes;                   // 50  std::uint64_t  // src: GUESS (confidence: medium) (array of leaf animation nodes, freed as such)
    unsigned char _pad_58[0x8];
    uint32_t leafAnimNodeCount;               // 60  std::uint32_t  // src: GUESS (confidence: medium) (loop limit over the leaf animation nodes)
    unsigned char _pad_64[0x4];
    uint32_t unk68;                           // 68  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk6C;                           // 6C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk70;                              // 70  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk74;                              // 74  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_78[0x4];
    float unk7C;                              // 7C
};

static_assert(sizeof(Struct_14043e460) == 0x80, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, unk01) == 0x01, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, unk02) == 0x02, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, unk08) == 0x08, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, unk10) == 0x10, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, lockOwningThread) == 0x18, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, lockCount) == 0x1C, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, treeNodes) == 0x20, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, unk28) == 0x28, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, treeNodeCount) == 0x30, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, visibleTrees) == 0x38, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, unk40) == 0x40, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, visibleTreeCount) == 0x48, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, leafAnimNodes) == 0x50, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, leafAnimNodeCount) == 0x60, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, unk68) == 0x68, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, unk6C) == 0x6C, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, unk70) == 0x70, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, unk74) == 0x74, "Struct_14043e460 layout");
static_assert(offsetof(Struct_14043e460, unk7C) == 0x7C, "Struct_14043e460 layout");

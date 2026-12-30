// Struct_140206b80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct NiNode;

struct Struct_140206b80 {
    unsigned char _pad_0[0x1];
    char generateDataFiles;                   // 01  // src: GUESS (confidence: medium) (stored from the setting that generates grass data files)
    unsigned char _pad_2[0xE];
    uint8_t shapeTable[4];                    // 10  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (hash table object from grass key to its shape)
    int32_t shapeTableCapacity;               // 14  std::int32_t  // src: GUESS (confidence: medium) (minus one is the hash mask)
    int64_t unk18;                            // 18  std::int64_t
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    void* shapeTableEntries;                  // 30  // src: GUESS (confidence: medium) (slot array of the hash table)
    uint8_t shapeTableLock[8];                // 38  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (read write lock around the hash table)
    int32_t attachQueueLock;                  // 40  std::int32_t  // src: GUESS (confidence: medium) (spin lock held while the attach queue changes)
    unsigned char _pad_44[0x4];
    void* attachQueue;                        // 48  // src: GUESS (confidence: medium) (shapes waiting to be attached to the grass node)
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    uint32_t attachQueueCount;                // 58  std::uint32_t  // src: GUESS (confidence: medium) (count of queued shapes, cleared after attaching)
    unsigned char _pad_5C[0x4];
    float renderDistance;                     // 60  // src: GUESS (confidence: medium) (fade range plus fade start, sets the shape's render distance)
    unsigned char _pad_64[0x4];
    NiNode* grassNode;                        // 68  (retail code: NiNode)  // src: FO4_PDB (confidence: medium) BGSGrassManager::spGrassNode (old: unk68)
    int32_t halfTileVertices;                 // 70  std::int32_t  // src: GUESS (confidence: low) (first sample index, the sample step is twice it)
    int32_t unk74;                            // 74  std::int32_t
    uint32_t halfTileSize;                    // 78  std::uint32_t  // src: GUESS (confidence: medium) (half extent of a grass tile in world units)
    unsigned char _pad_7C[0x4];
    void* instanceBuffer;                     // 80  // src: GUESS (confidence: medium) (half floats written per grass blade, passed to add instances)
    uint8_t enabled;                          // 88  std::uint8_t  // src: FO4_PDB (confidence: high) BGSGrassManager::bEnabled (old: unk88)
    unsigned char _pad_89[0x7];
};

static_assert(sizeof(Struct_140206b80) == 0x90, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, generateDataFiles) == 0x01, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, shapeTable) == 0x10, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, shapeTableCapacity) == 0x14, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk18) == 0x18, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk20) == 0x20, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, shapeTableEntries) == 0x30, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, shapeTableLock) == 0x38, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, attachQueueLock) == 0x40, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, attachQueue) == 0x48, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk50) == 0x50, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, attachQueueCount) == 0x58, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, renderDistance) == 0x60, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, grassNode) == 0x68, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, halfTileVertices) == 0x70, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk74) == 0x74, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, halfTileSize) == 0x78, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, instanceBuffer) == 0x80, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, enabled) == 0x88, "Struct_140206b80 layout");

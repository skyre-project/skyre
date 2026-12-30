// Struct_141204a20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 15 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 15 functions, 31 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141204a20 {
    unsigned char _pad_0[0x8];
    int32_t virtualNodeCapacity;              // 08  std::int32_t  // src: GUESS (confidence: medium) (capacity whose sign tells whether nodes are stored inline)
    unsigned char _pad_C[0x4];
    void* virtualNodes;                       // 10  // src: GUESS (confidence: medium) (inline or allocated array of virtual path nodes)
    unsigned char _pad_18[0x68];
    uint32_t virtualNodeCount;                // 80  std::uint32_t  // src: GUESS (confidence: medium) (number of virtual nodes, loop bound and append count)
    unsigned char _pad_84[0x4];
    uint32_t firstLoadedVirtualNodeIndex;     // 88  std::uint32_t  // src: FO4_PDB (confidence: medium) BSPathingSolution::iFirstLoadedVirtualNodeIndex (old: unk88)
    int32_t lastLoadedVirtualNodeIndex;       // 8C  std::int32_t  // src: FO4_PDB (confidence: medium) BSPathingSolution::iLastLoadedVirtualNodeIndex (old: unk8C)
    void* pathNodes;                          // 90  // src: GUESS (confidence: medium) (array of detailed path nodes appended by the path builder)
    uint32_t unk98;                           // 98  std::uint32_t
    unsigned char _pad_9C[0x4];
    uint32_t pathNodeCount;                   // A0  std::uint32_t  // src: GUESS (confidence: medium) (number of path nodes, last one is taken with it)
    unsigned char _pad_A4[0x4];
    uint8_t isIncomplete;                     // A8  std::uint8_t  // src: GUESS (confidence: medium) (set when the path could only be built in part)
    unsigned char _pad_A9[0x7];
};

static_assert(sizeof(Struct_141204a20) == 0xB0, "Struct_141204a20 layout");
static_assert(offsetof(Struct_141204a20, virtualNodeCapacity) == 0x08, "Struct_141204a20 layout");
static_assert(offsetof(Struct_141204a20, virtualNodes) == 0x10, "Struct_141204a20 layout");
static_assert(offsetof(Struct_141204a20, virtualNodeCount) == 0x80, "Struct_141204a20 layout");
static_assert(offsetof(Struct_141204a20, firstLoadedVirtualNodeIndex) == 0x88, "Struct_141204a20 layout");
static_assert(offsetof(Struct_141204a20, lastLoadedVirtualNodeIndex) == 0x8C, "Struct_141204a20 layout");
static_assert(offsetof(Struct_141204a20, pathNodes) == 0x90, "Struct_141204a20 layout");
static_assert(offsetof(Struct_141204a20, unk98) == 0x98, "Struct_141204a20 layout");
static_assert(offsetof(Struct_141204a20, pathNodeCount) == 0xA0, "Struct_141204a20 layout");
static_assert(offsetof(Struct_141204a20, isIncomplete) == 0xA8, "Struct_141204a20 layout");

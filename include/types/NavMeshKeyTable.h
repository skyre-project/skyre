// name: NavMeshKeyTable  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1411e6810
// NavMeshKeyTable -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NavMeshKeyTable {
    unsigned char _pad_0[0xC];
    uint32_t count;                           // 0C  std::uint32_t  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    uint32_t freeCount;                       // 10  std::uint32_t  // src: GUESS (confidence: medium) (incremented each time an entry is erased from the table)
    unsigned char _pad_14[0x4];
    void* data;                               // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_20[0x8];
    void* entries;                            // 28  // src: GUESS (confidence: high) (bucket array indexed by the key hash masked with count - 1)
};

static_assert(sizeof(NavMeshKeyTable) == 0x30, "NavMeshKeyTable layout");
static_assert(offsetof(NavMeshKeyTable, count) == 0x0C, "NavMeshKeyTable layout");
static_assert(offsetof(NavMeshKeyTable, freeCount) == 0x10, "NavMeshKeyTable layout");
static_assert(offsetof(NavMeshKeyTable, data) == 0x18, "NavMeshKeyTable layout");
static_assert(offsetof(NavMeshKeyTable, entries) == 0x28, "NavMeshKeyTable layout");

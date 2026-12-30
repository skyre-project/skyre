// Struct_14036d610 -- a plain struct without RTTI, found by its use: 9 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 9 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14036d610 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t navmeshInfos;                    // 08  std::uint64_t  // src: GUESS (confidence: medium) (array of path nodes with a position, start to goal)
    uint32_t navmeshInfoCapacity;             // 10  std::uint32_t  // src: GUESS (confidence: medium) (passed as capacity when the node array grows)
    unsigned char _pad_14[0x4];
    uint32_t navmeshInfoCount;                // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of path nodes, reset when cleared)
    unsigned char _pad_1C[0x4];
    uint64_t portalArray;                     // 20  std::uint64_t  // src: GUESS (confidence: low) (start of the second array, holds the portal pointers)
    void* portals;                            // 28  // src: GUESS (confidence: medium) (objects giving entry and exit points between path nodes)
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    uint32_t portalCount;                     // 38  std::uint32_t  // src: GUESS (confidence: medium) (number of portal entries, reset when cleared)
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_14036d610) == 0x40, "Struct_14036d610 layout");
static_assert(offsetof(Struct_14036d610, unk00) == 0x00, "Struct_14036d610 layout");
static_assert(offsetof(Struct_14036d610, navmeshInfos) == 0x08, "Struct_14036d610 layout");
static_assert(offsetof(Struct_14036d610, navmeshInfoCapacity) == 0x10, "Struct_14036d610 layout");
static_assert(offsetof(Struct_14036d610, navmeshInfoCount) == 0x18, "Struct_14036d610 layout");
static_assert(offsetof(Struct_14036d610, portalArray) == 0x20, "Struct_14036d610 layout");
static_assert(offsetof(Struct_14036d610, portals) == 0x28, "Struct_14036d610 layout");
static_assert(offsetof(Struct_14036d610, unk30) == 0x30, "Struct_14036d610 layout");
static_assert(offsetof(Struct_14036d610, portalCount) == 0x38, "Struct_14036d610 layout");

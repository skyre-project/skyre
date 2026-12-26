// name: RegionDataListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140251260
// RegionDataListNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x14024ee65, 0x18 bytes, seen at run time by a skycase class_alloc capture).
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESRegionData;

struct RegionDataListNode {
    TESRegionData* data;                      // 00  (run time: TESRegionData)  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    RegionDataListNode* next;                 // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    char ownsData;                            // 10  // src: GUESS (confidence: high) (when set, Clear deletes the region data objects)
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(RegionDataListNode) == 0x18, "RegionDataListNode layout");
static_assert(offsetof(RegionDataListNode, data) == 0x00, "RegionDataListNode layout");
static_assert(offsetof(RegionDataListNode, next) == 0x08, "RegionDataListNode layout");
static_assert(offsetof(RegionDataListNode, ownsData) == 0x10, "RegionDataListNode layout");

// name: WorldSpaceMapBoundsEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14030d050
// WorldSpaceMapBoundsEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct WorldSpaceMapBoundsEntry {
    void* form;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    float minX;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    float minY;                               // 0C  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    float maxX;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    float maxY;                               // 14  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(WorldSpaceMapBoundsEntry) == 0x20, "WorldSpaceMapBoundsEntry layout");
static_assert(offsetof(WorldSpaceMapBoundsEntry, form) == 0x00, "WorldSpaceMapBoundsEntry layout");
static_assert(offsetof(WorldSpaceMapBoundsEntry, minX) == 0x08, "WorldSpaceMapBoundsEntry layout");
static_assert(offsetof(WorldSpaceMapBoundsEntry, minY) == 0x0C, "WorldSpaceMapBoundsEntry layout");
static_assert(offsetof(WorldSpaceMapBoundsEntry, maxX) == 0x10, "WorldSpaceMapBoundsEntry layout");
static_assert(offsetof(WorldSpaceMapBoundsEntry, maxY) == 0x14, "WorldSpaceMapBoundsEntry layout");
static_assert(offsetof(WorldSpaceMapBoundsEntry, unk18) == 0x18, "WorldSpaceMapBoundsEntry layout");

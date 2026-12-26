// name: CombatNavmeshSearchParams  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14089af30
// CombatNavmeshSearchParams -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatNavmeshSearchParams {
    void* request;                            // 00  // src: GUESS (confidence: high) (InitFromActor caches the search's pathing request here; avoid spheres read from it)
    char isReverseSearch;                     // 08  // src: GUESS (confidence: medium) (flips which segment end and direction may cross a blocking sphere)
    unsigned char _pad_9[0x23];
    uint32_t flags;                           // 2C  std::uint32_t  // src: GUESS (confidence: medium) +0x2C (old: unk2C)
    unsigned char _pad_30[0x8];
    void* locationCountSentinel;              // 38  // src: GUESS (confidence: medium) (flank cost bucket walk stops when it reaches this pointer)
    unsigned char _pad_40[0x8];
    void* locationCountEntries;               // 48  // src: GUESS (confidence: medium) (buckets looked up by hashed grid location and direction for a count)
    void* search;                             // 50  // src: GUESS (confidence: medium) (slot where Setup finds the owning navmesh search; flank cost reads through it)
};

static_assert(sizeof(CombatNavmeshSearchParams) == 0x58, "CombatNavmeshSearchParams layout");
static_assert(offsetof(CombatNavmeshSearchParams, request) == 0x00, "CombatNavmeshSearchParams layout");
static_assert(offsetof(CombatNavmeshSearchParams, isReverseSearch) == 0x08, "CombatNavmeshSearchParams layout");
static_assert(offsetof(CombatNavmeshSearchParams, flags) == 0x2C, "CombatNavmeshSearchParams layout");
static_assert(offsetof(CombatNavmeshSearchParams, locationCountSentinel) == 0x38, "CombatNavmeshSearchParams layout");
static_assert(offsetof(CombatNavmeshSearchParams, locationCountEntries) == 0x48, "CombatNavmeshSearchParams layout");
static_assert(offsetof(CombatNavmeshSearchParams, search) == 0x50, "CombatNavmeshSearchParams layout");

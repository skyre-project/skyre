// name: BSResourceCachedMeshEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140428a80
// BSResourceCachedMeshEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceCachedMeshEntry {
    int64_t unk00;                            // 00  std::int64_t
    int32_t dirCRC;                           // 08  std::int32_t  // src: GUESS (confidence: medium) (compared with the third word of the resource ID built from the mesh path)
    int32_t stateAndRefCount;                 // 0C  std::int32_t  // src: GUESS (confidence: medium) (state bits tested under mask 0x70000000, low part incremented when the entry is returned)
};

static_assert(sizeof(BSResourceCachedMeshEntry) == 0x10, "BSResourceCachedMeshEntry layout");
static_assert(offsetof(BSResourceCachedMeshEntry, unk00) == 0x00, "BSResourceCachedMeshEntry layout");
static_assert(offsetof(BSResourceCachedMeshEntry, dirCRC) == 0x08, "BSResourceCachedMeshEntry layout");
static_assert(offsetof(BSResourceCachedMeshEntry, stateAndRefCount) == 0x0C, "BSResourceCachedMeshEntry layout");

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
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
};

static_assert(sizeof(BSResourceCachedMeshEntry) == 0x10, "BSResourceCachedMeshEntry layout");
static_assert(offsetof(BSResourceCachedMeshEntry, unk00) == 0x00, "BSResourceCachedMeshEntry layout");
static_assert(offsetof(BSResourceCachedMeshEntry, unk08) == 0x08, "BSResourceCachedMeshEntry layout");
static_assert(offsetof(BSResourceCachedMeshEntry, unk0C) == 0x0C, "BSResourceCachedMeshEntry layout");

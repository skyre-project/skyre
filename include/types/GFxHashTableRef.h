// name: GFxHashTableRef  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e470f0
// GFxHashTableRef -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140e503e0;

struct GFxHashTableRef {
    Struct_140e503e0* buckets;                // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int64_t unk08;                            // 08  std::int64_t
};

static_assert(sizeof(GFxHashTableRef) == 0x10, "GFxHashTableRef layout");
static_assert(offsetof(GFxHashTableRef, buckets) == 0x00, "GFxHashTableRef layout");
static_assert(offsetof(GFxHashTableRef, unk08) == 0x08, "GFxHashTableRef layout");

// name: ClonedObjectCacheNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402220e0
// ClonedObjectCacheNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 17 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ClonedObjectCacheNode {
    void* item;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    ClonedObjectCacheNode* next;              // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(ClonedObjectCacheNode) == 0x10, "ClonedObjectCacheNode layout");
static_assert(offsetof(ClonedObjectCacheNode, item) == 0x00, "ClonedObjectCacheNode layout");
static_assert(offsetof(ClonedObjectCacheNode, next) == 0x08, "ClonedObjectCacheNode layout");

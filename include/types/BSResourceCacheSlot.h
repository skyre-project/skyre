// name: BSResourceCacheSlot  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140507880
// BSResourceCacheSlot -- a plain struct, found by its use: the same objects reach
// variables of 13 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 13 functions, 33 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceCacheSlot {
    void* owner;                              // 00  // src: GUESS (confidence: medium) (passed to the constructor of the loaded terrain block)
    int32_t refCount;                         // 08  std::int32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    int32_t unk0C;                            // 0C  std::int32_t
    void* payload;                            // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    void* node;                               // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    void* name;                               // 20  // src: GUESS (confidence: high) (string released on recycle and used as the file name of the pending load)
};

static_assert(sizeof(BSResourceCacheSlot) == 0x28, "BSResourceCacheSlot layout");
static_assert(offsetof(BSResourceCacheSlot, owner) == 0x00, "BSResourceCacheSlot layout");
static_assert(offsetof(BSResourceCacheSlot, refCount) == 0x08, "BSResourceCacheSlot layout");
static_assert(offsetof(BSResourceCacheSlot, unk0C) == 0x0C, "BSResourceCacheSlot layout");
static_assert(offsetof(BSResourceCacheSlot, payload) == 0x10, "BSResourceCacheSlot layout");
static_assert(offsetof(BSResourceCacheSlot, node) == 0x18, "BSResourceCacheSlot layout");
static_assert(offsetof(BSResourceCacheSlot, name) == 0x20, "BSResourceCacheSlot layout");

// name: BSResourceCacheEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405471e0
// BSResourceCacheEntry -- a plain struct, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140bc71c5, 0x30 bytes, seen at run time by a skycase class_alloc capture).
// src: SHAPE (access shapes of 8 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceCacheEntry {
    uint32_t hash;                            // 00  std::uint32_t  // src: GUESS (confidence: high) (masked with the table capacity to find the entry's slot)
    unsigned char _pad_4[0x8];
    int32_t refCount;                         // 0C  std::int32_t  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    void* poolSlot;                           // 10  // src: GUESS (confidence: medium) (slot in the cache pool that is given back on release)
    unsigned char _pad_18[0x8];
    void* stream;                             // 20  // src: GUESS (confidence: medium) (refcounted stream found or loaded for the entry and asked for its name)
    void* havokObject;                        // 28  // src: GUESS (confidence: medium) (created by the hkx DB traits and released with RemoveReference)
};

static_assert(sizeof(BSResourceCacheEntry) == 0x30, "BSResourceCacheEntry layout");
static_assert(offsetof(BSResourceCacheEntry, hash) == 0x00, "BSResourceCacheEntry layout");
static_assert(offsetof(BSResourceCacheEntry, refCount) == 0x0C, "BSResourceCacheEntry layout");
static_assert(offsetof(BSResourceCacheEntry, poolSlot) == 0x10, "BSResourceCacheEntry layout");
static_assert(offsetof(BSResourceCacheEntry, stream) == 0x20, "BSResourceCacheEntry layout");
static_assert(offsetof(BSResourceCacheEntry, havokObject) == 0x28, "BSResourceCacheEntry layout");

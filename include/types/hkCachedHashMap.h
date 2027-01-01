// hkCachedHashMap -- hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>: what hkStringMap is made of.
// src: FO4_PDB (confidence: high) (the same members at the same offsets)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct hkCachedHashMap {
    void* elem;                               // 00  // src: FO4_PDB (confidence: high) hkCachedHashMap::m_elem
    uint32_t numElems;                        // 08  // src: FO4_PDB (confidence: high) hkCachedHashMap::m_numElems
    int32_t hashMod;                          // 0C  // src: FO4_PDB (confidence: high) hkCachedHashMap::m_hashMod
};

static_assert(sizeof(hkCachedHashMap) == 0x10, "hkCachedHashMap layout");
static_assert(offsetof(hkCachedHashMap, elem) == 0x00, "hkCachedHashMap layout");
static_assert(offsetof(hkCachedHashMap, numElems) == 0x08, "hkCachedHashMap layout");
static_assert(offsetof(hkCachedHashMap, hashMod) == 0x0C, "hkCachedHashMap layout");

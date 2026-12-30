// Struct_140af1980 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140af1980 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (storage of the hash map, keys set to all ones when removed)
    uint32_t entryCount;                      // 08  std::uint32_t  // src: GUESS (confidence: medium) (lowered by one when an entry is removed)
    uint32_t hashMask;                        // 0C  std::uint32_t  // src: GUESS (confidence: medium) (combined with the slot index, largest valid slot)
};

static_assert(sizeof(Struct_140af1980) == 0x10, "Struct_140af1980 layout");
static_assert(offsetof(Struct_140af1980, entries) == 0x00, "Struct_140af1980 layout");
static_assert(offsetof(Struct_140af1980, entryCount) == 0x08, "Struct_140af1980 layout");
static_assert(offsetof(Struct_140af1980, hashMask) == 0x0C, "Struct_140af1980 layout");

// Struct_141490200 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSScriptPoolEntry;

struct Struct_141490200 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    int32_t keyCapacity;                      // 0C  std::int32_t  // src: GUESS (confidence: medium) (grows by six with every newly allocated six-key node)
    BSScriptPoolEntry* head;                  // 10  (retail code: BSScriptPoolEntry)  // src: GUESS (confidence: medium) (first node with keys, walked when searching)
    BSScriptPoolEntry* freeHead;              // 18  (retail code: BSScriptPoolEntry)  // src: GUESS (confidence: medium) (list of unused nodes taken before allocating)
};

static_assert(sizeof(Struct_141490200) == 0x20, "Struct_141490200 layout");
static_assert(offsetof(Struct_141490200, unk08) == 0x08, "Struct_141490200 layout");
static_assert(offsetof(Struct_141490200, keyCapacity) == 0x0C, "Struct_141490200 layout");
static_assert(offsetof(Struct_141490200, head) == 0x10, "Struct_141490200 layout");
static_assert(offsetof(Struct_141490200, freeHead) == 0x18, "Struct_141490200 layout");

// Struct_140516c90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140515e7a, 0x18 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140516c90 {
    void* queuedUpdates;                      // 00  // src: GUESS (confidence: medium) (array of queued terrain updates walked by the manager)
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t queuedUpdateCount;               // 10  std::uint32_t  // src: GUESS (confidence: medium) (number of queued updates, loop bound)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140516c90) == 0x18, "Struct_140516c90 layout");
static_assert(offsetof(Struct_140516c90, queuedUpdates) == 0x00, "Struct_140516c90 layout");
static_assert(offsetof(Struct_140516c90, unk08) == 0x08, "Struct_140516c90 layout");
static_assert(offsetof(Struct_140516c90, queuedUpdateCount) == 0x10, "Struct_140516c90 layout");

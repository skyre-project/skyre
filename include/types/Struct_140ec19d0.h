// Struct_140ec19d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ec19d0 {
    unsigned char _pad_0[0x8];
    void* stageGroups;                        // 08  // src: GUESS (confidence: medium) (array of pointers to the thread stage groups)
    uint32_t stageGroupCount;                 // 10  std::uint32_t  // src: GUESS (confidence: medium) (bounds the loop over the stage groups)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140ec19d0) == 0x18, "Struct_140ec19d0 layout");
static_assert(offsetof(Struct_140ec19d0, stageGroups) == 0x08, "Struct_140ec19d0 layout");
static_assert(offsetof(Struct_140ec19d0, stageGroupCount) == 0x10, "Struct_140ec19d0 layout");

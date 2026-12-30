// Struct_140518070 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140518070 {
    unsigned char _pad_0[0xC];
    uint32_t stateRefCount;                   // 0C  std::uint32_t  // src: GUESS (confidence: medium) (state bits and reference count in one word)
    unsigned char _pad_10[0x18];
    void* distantBlock;                       // 28  // src: GUESS (confidence: medium) (loaded block of distant objects)
};

static_assert(sizeof(Struct_140518070) == 0x30, "Struct_140518070 layout");
static_assert(offsetof(Struct_140518070, stateRefCount) == 0x0C, "Struct_140518070 layout");
static_assert(offsetof(Struct_140518070, distantBlock) == 0x28, "Struct_140518070 layout");

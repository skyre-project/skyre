// Struct_140fd6a60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fd6a60 {
    unsigned char _pad_0[0xC];
    int32_t stateAndRefCount;                 // 0C  std::int32_t  // src: GUESS (confidence: medium) (load state in the high bits, changed by compare exchange)
    unsigned char _pad_10[0x10];
    int64_t stream;                           // 20  std::int64_t  // src: GUESS (confidence: medium) (resource stream created for the entry when missing)
    void* texture;                            // 28  // src: GUESS (confidence: low) (ref-counted result stored in the texture database entry)
};

static_assert(sizeof(Struct_140fd6a60) == 0x30, "Struct_140fd6a60 layout");
static_assert(offsetof(Struct_140fd6a60, stateAndRefCount) == 0x0C, "Struct_140fd6a60 layout");
static_assert(offsetof(Struct_140fd6a60, stream) == 0x20, "Struct_140fd6a60 layout");
static_assert(offsetof(Struct_140fd6a60, texture) == 0x28, "Struct_140fd6a60 layout");

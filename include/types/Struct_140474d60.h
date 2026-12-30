// Struct_140474d60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140474d60 {
    unsigned char _pad_0[0x8];
    void* hoverLocation;                      // 08  // src: GUESS (confidence: medium) (world location whose coordinates are the hover target)
    void* pathRequest;                        // 10  // src: GUESS (confidence: medium) (compared with the current movement request of the actor)
};

static_assert(sizeof(Struct_140474d60) == 0x18, "Struct_140474d60 layout");
static_assert(offsetof(Struct_140474d60, hoverLocation) == 0x08, "Struct_140474d60 layout");
static_assert(offsetof(Struct_140474d60, pathRequest) == 0x10, "Struct_140474d60 layout");

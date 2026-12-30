// Struct_140898650 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140898650 {
    unsigned char _pad_0[0x158];
    void* activeBehavior;                     // 158  // src: GUESS (confidence: low) (running behavior thread from which the context is read)
};

static_assert(sizeof(Struct_140898650) == 0x160, "Struct_140898650 layout");
static_assert(offsetof(Struct_140898650, activeBehavior) == 0x158, "Struct_140898650 layout");

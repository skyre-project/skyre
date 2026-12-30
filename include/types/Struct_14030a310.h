// Struct_14030a310 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14030a310 {
    unsigned char _pad_0[0x8];
    Struct_14030a310* next;                   // 08  // src: GUESS (confidence: medium) (link followed and cleared while walking the weather list)
};

static_assert(sizeof(Struct_14030a310) == 0x10, "Struct_14030a310 layout");
static_assert(offsetof(Struct_14030a310, next) == 0x08, "Struct_14030a310 layout");

// Struct_1401c5de0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401c5de0 {
    void* mappedItem;                         // 00  // src: GUESS (confidence: medium) (counted object copied into the hash entry)
};

static_assert(sizeof(Struct_1401c5de0) == 0x8, "Struct_1401c5de0 layout");
static_assert(offsetof(Struct_1401c5de0, mappedItem) == 0x00, "Struct_1401c5de0 layout");

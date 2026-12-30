// Struct_140db2240 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140db2240 {
    void* stringNode;                         // 00  // src: GUESS (confidence: medium) (counted text node stored in the result value)
};

static_assert(sizeof(Struct_140db2240) == 0x8, "Struct_140db2240 layout");
static_assert(offsetof(Struct_140db2240, stringNode) == 0x00, "Struct_140db2240 layout");

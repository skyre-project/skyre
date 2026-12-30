// Struct_140e6e410 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e6e410 {
    void* table;                              // 00  // src: GUESS (confidence: medium) (hash table block, replaced on resize and null when empty)
};

static_assert(sizeof(Struct_140e6e410) == 0x8, "Struct_140e6e410 layout");
static_assert(offsetof(Struct_140e6e410, table) == 0x00, "Struct_140e6e410 layout");

// Struct_140e9e790 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140e9ebb0;

struct Struct_140e9e790 {
    Struct_140e9ebb0* table;                  // 00  // src: GUESS (confidence: medium) (hash table block with mask and entries)
};

static_assert(sizeof(Struct_140e9e790) == 0x8, "Struct_140e9e790 layout");
static_assert(offsetof(Struct_140e9e790, table) == 0x00, "Struct_140e9e790 layout");

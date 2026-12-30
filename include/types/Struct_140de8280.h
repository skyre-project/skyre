// Struct_140de8280 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140de6a70;

struct Struct_140de8280 {
    Struct_140de6a70* table;                  // 00  // src: GUESS (confidence: medium) (storage of the hash set, replaced on growth, null when empty)
};

static_assert(sizeof(Struct_140de8280) == 0x8, "Struct_140de8280 layout");
static_assert(offsetof(Struct_140de8280, table) == 0x00, "Struct_140de8280 layout");

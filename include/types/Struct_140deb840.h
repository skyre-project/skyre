// Struct_140deb840 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct ScaleformHashSetTable;

struct Struct_140deb840 {
    ScaleformHashSetTable* table;             // 00  // src: GUESS (confidence: medium) (storage of the hash set, replaced on growth, null when empty)
};

static_assert(sizeof(Struct_140deb840) == 0x8, "Struct_140deb840 layout");
static_assert(offsetof(Struct_140deb840, table) == 0x00, "Struct_140deb840 layout");

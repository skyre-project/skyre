// Struct_140d83840 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d7e930;

struct Struct_140d83840 {
    Struct_140d7e930* table;                  // 00  // src: GUESS (confidence: medium) (storage of the hash set, freed and created on resize)
};

static_assert(sizeof(Struct_140d83840) == 0x8, "Struct_140d83840 layout");
static_assert(offsetof(Struct_140d83840, table) == 0x00, "Struct_140d83840 layout");

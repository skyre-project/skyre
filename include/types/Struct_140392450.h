// Struct_140392450 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140392450 {
    void* key;                                // 00  // src: GUESS (confidence: low) (first part of a hash bucket, cleared when the entry is removed)
    void* unk08;                              // 08
    Struct_140392450* next;                   // 10  // src: GUESS (confidence: medium) (chain link, null for empty and sentinel for the last)
};

static_assert(sizeof(Struct_140392450) == 0x18, "Struct_140392450 layout");
static_assert(offsetof(Struct_140392450, key) == 0x00, "Struct_140392450 layout");
static_assert(offsetof(Struct_140392450, unk08) == 0x08, "Struct_140392450 layout");
static_assert(offsetof(Struct_140392450, next) == 0x10, "Struct_140392450 layout");

// Struct_140272cb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140272cb0 {
    int64_t item;                             // 00  std::int64_t  // src: GUESS (confidence: medium) (item slot of a simple list node)
    Struct_140272cb0* next;                   // 08  // src: GUESS (confidence: medium) (following node, followed while walking the list)
};

static_assert(sizeof(Struct_140272cb0) == 0x10, "Struct_140272cb0 layout");
static_assert(offsetof(Struct_140272cb0, item) == 0x00, "Struct_140272cb0 layout");
static_assert(offsetof(Struct_140272cb0, next) == 0x08, "Struct_140272cb0 layout");

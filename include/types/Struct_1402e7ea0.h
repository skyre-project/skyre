// Struct_1402e7ea0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402e7ea0 {
    void* extraList;                          // 00  // src: GUESS (confidence: medium) (extra data list of an inventory entry)
    Struct_1402e7ea0* next;                   // 08  // src: GUESS (confidence: medium) (next node of the list)
};

static_assert(sizeof(Struct_1402e7ea0) == 0x10, "Struct_1402e7ea0 layout");
static_assert(offsetof(Struct_1402e7ea0, extraList) == 0x00, "Struct_1402e7ea0 layout");
static_assert(offsetof(Struct_1402e7ea0, next) == 0x08, "Struct_1402e7ea0 layout");

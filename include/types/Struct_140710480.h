// Struct_140710480 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1407309b0;

struct Struct_140710480 {
    void* item;                               // 00  // src: GUESS (confidence: medium) (item object of an inventory entry, put into a reference)
    Struct_1407309b0* extraLists;             // 08  // src: GUESS (confidence: medium) (list whose first item is the entry's extra data list)
};

static_assert(sizeof(Struct_140710480) == 0x10, "Struct_140710480 layout");
static_assert(offsetof(Struct_140710480, item) == 0x00, "Struct_140710480 layout");
static_assert(offsetof(Struct_140710480, extraLists) == 0x08, "Struct_140710480 layout");

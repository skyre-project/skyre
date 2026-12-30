// Struct_140339670 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140339670 {
    void* item;                               // 00  // src: GUESS (confidence: medium) (what the list node holds, crimes, factions or inventory items)
    Struct_140339670* next;                   // 08  // src: GUESS (confidence: medium) (followed to walk the list)
};

static_assert(sizeof(Struct_140339670) == 0x10, "Struct_140339670 layout");
static_assert(offsetof(Struct_140339670, item) == 0x00, "Struct_140339670 layout");
static_assert(offsetof(Struct_140339670, next) == 0x08, "Struct_140339670 layout");

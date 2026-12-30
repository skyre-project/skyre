// Struct_1405ee6d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1405eec80;

struct Struct_1405ee6d0 {
    Struct_1405eec80* menuTopic;              // 00  // src: GUESS (confidence: medium) (the dialogue topic the list node holds)
    Struct_1405ee6d0* next;                   // 08  // src: GUESS (confidence: medium) (followed to walk the dialogue list)
};

static_assert(sizeof(Struct_1405ee6d0) == 0x10, "Struct_1405ee6d0 layout");
static_assert(offsetof(Struct_1405ee6d0, menuTopic) == 0x00, "Struct_1405ee6d0 layout");
static_assert(offsetof(Struct_1405ee6d0, next) == 0x08, "Struct_1405ee6d0 layout");

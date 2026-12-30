// Struct_14024edc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 16 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14024edc0 {
    void* pointList;                          // 00  // src: GUESS (confidence: medium) (region point list held by the node, validated as such)
    Struct_14024edc0* next;                   // 08  // src: GUESS (confidence: medium) (loops walk along it until null)
};

static_assert(sizeof(Struct_14024edc0) == 0x10, "Struct_14024edc0 layout");
static_assert(offsetof(Struct_14024edc0, pointList) == 0x00, "Struct_14024edc0 layout");
static_assert(offsetof(Struct_14024edc0, next) == 0x08, "Struct_14024edc0 layout");

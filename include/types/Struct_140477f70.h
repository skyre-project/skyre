// Struct_140477f70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140477f70 {
    void* actorSlot;                          // 00  // src: GUESS (confidence: medium) (points at the slot holding the actor that runs the procedure)
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_140477f70) == 0x10, "Struct_140477f70 layout");
static_assert(offsetof(Struct_140477f70, actorSlot) == 0x00, "Struct_140477f70 layout");
static_assert(offsetof(Struct_140477f70, unk08) == 0x08, "Struct_140477f70 layout");

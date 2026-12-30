// Struct_14027eb80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14027eb80 {
    void* item;                               // 00  // src: GUESS (confidence: medium) (entry the list head holds, replaced when one is added)
    void* next;                               // 08  // src: GUESS (confidence: medium) (linked behind each new node, then set to it)
};

static_assert(sizeof(Struct_14027eb80) == 0x10, "Struct_14027eb80 layout");
static_assert(offsetof(Struct_14027eb80, item) == 0x00, "Struct_14027eb80 layout");
static_assert(offsetof(Struct_14027eb80, next) == 0x08, "Struct_14027eb80 layout");

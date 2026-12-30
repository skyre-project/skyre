// Struct_1402589f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402589f0 {
    void* item;                               // 00  // src: GUESS (confidence: medium) (content of the list node, copied up when a node is removed)
    Struct_1402589f0* next;                   // 08  // src: GUESS (confidence: medium) (next node of the list, walked and freed)
};

static_assert(sizeof(Struct_1402589f0) == 0x10, "Struct_1402589f0 layout");
static_assert(offsetof(Struct_1402589f0, item) == 0x00, "Struct_1402589f0 layout");
static_assert(offsetof(Struct_1402589f0, next) == 0x08, "Struct_1402589f0 layout");

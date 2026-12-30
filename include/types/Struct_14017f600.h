// Struct_14017f600 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14017f600 {
    void* item;                               // 00  // src: GUESS (confidence: medium) (content of the list node, compared with the searched key)
    Struct_14017f600* next;                   // 08  // src: GUESS (confidence: medium) (next node of the list, walked and unlinked)
};

static_assert(sizeof(Struct_14017f600) == 0x10, "Struct_14017f600 layout");
static_assert(offsetof(Struct_14017f600, item) == 0x00, "Struct_14017f600 layout");
static_assert(offsetof(Struct_14017f600, next) == 0x08, "Struct_14017f600 layout");

// Struct_1403420d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403420d0 {
    void* item;                               // 00  // src: GUESS (confidence: medium) (payload of the list node)
    void* next;                               // 08  // src: GUESS (confidence: medium) (next node of the list)
};

static_assert(sizeof(Struct_1403420d0) == 0x10, "Struct_1403420d0 layout");
static_assert(offsetof(Struct_1403420d0, item) == 0x00, "Struct_1403420d0 layout");
static_assert(offsetof(Struct_1403420d0, next) == 0x08, "Struct_1403420d0 layout");

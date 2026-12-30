// Struct_140181b00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140181b00 {
    void* item;                               // 00  // src: GUESS (confidence: medium) (content of the first crime list node)
    void* next;                               // 08  // src: GUESS (confidence: medium) (next node of the crime list, walked and freed)
};

static_assert(sizeof(Struct_140181b00) == 0x10, "Struct_140181b00 layout");
static_assert(offsetof(Struct_140181b00, item) == 0x00, "Struct_140181b00 layout");
static_assert(offsetof(Struct_140181b00, next) == 0x08, "Struct_140181b00 layout");

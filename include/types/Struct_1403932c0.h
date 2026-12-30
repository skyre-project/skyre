// Struct_1403932c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403932c0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    Struct_1403932c0* next;                   // 10  // src: GUESS (confidence: medium) (chain link, set to the end marker when unlinking)
};

static_assert(sizeof(Struct_1403932c0) == 0x18, "Struct_1403932c0 layout");
static_assert(offsetof(Struct_1403932c0, unk00) == 0x00, "Struct_1403932c0 layout");
static_assert(offsetof(Struct_1403932c0, unk08) == 0x08, "Struct_1403932c0 layout");
static_assert(offsetof(Struct_1403932c0, next) == 0x10, "Struct_1403932c0 layout");

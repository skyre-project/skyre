// Struct_140d6c540 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d6c540 {
    unsigned char _pad_0[0xF0];
    void* unkF0;                              // F0
};

static_assert(sizeof(Struct_140d6c540) == 0xF8, "Struct_140d6c540 layout");
static_assert(offsetof(Struct_140d6c540, unkF0) == 0xF0, "Struct_140d6c540 layout");

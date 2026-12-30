// Struct_140588f30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140588f30 {
    void* begin;                              // 00  // src: GUESS (confidence: medium) (start of the vector buffer)
    void* end;                                // 08  // src: GUESS (confidence: medium) (end of the used part of the vector)
};

static_assert(sizeof(Struct_140588f30) == 0x10, "Struct_140588f30 layout");
static_assert(offsetof(Struct_140588f30, begin) == 0x00, "Struct_140588f30 layout");
static_assert(offsetof(Struct_140588f30, end) == 0x08, "Struct_140588f30 layout");

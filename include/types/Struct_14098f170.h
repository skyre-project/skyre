// Struct_14098f170 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14098f170 {
    void* movieView;                          // 00  // src: GUESS (confidence: medium) (movie on which script functions are called)
};

static_assert(sizeof(Struct_14098f170) == 0x8, "Struct_14098f170 layout");
static_assert(offsetof(Struct_14098f170, movieView) == 0x00, "Struct_14098f170 layout");

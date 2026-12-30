// Struct_140dd3dc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 10 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140dd3dc0 {
    void* movieRoot;                          // 00  // src: GUESS (confidence: medium) (movie the input manager works for)
};

static_assert(sizeof(Struct_140dd3dc0) == 0x8, "Struct_140dd3dc0 layout");
static_assert(offsetof(Struct_140dd3dc0, movieRoot) == 0x00, "Struct_140dd3dc0 layout");

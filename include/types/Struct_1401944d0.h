// Struct_1401944d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 16 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 16 functions, 16 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401944d0 {
    void* biped;                              // 00  // src: GUESS (confidence: medium) (reference counted biped animation data the holder points to)
};

static_assert(sizeof(Struct_1401944d0) == 0x8, "Struct_1401944d0 layout");
static_assert(offsetof(Struct_1401944d0, biped) == 0x00, "Struct_1401944d0 layout");

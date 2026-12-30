// Struct_140d5f3f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d5f3f0 {
    void* buffer;                             // 00  // src: GUESS (confidence: low) (heap memory freed just before its holder)
};

static_assert(sizeof(Struct_140d5f3f0) == 0x8, "Struct_140d5f3f0 layout");
static_assert(offsetof(Struct_140d5f3f0, buffer) == 0x00, "Struct_140d5f3f0 layout");

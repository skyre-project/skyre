// Struct_140427d10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14042d8f0;

struct Struct_140427d10 {
    Struct_14042d8f0* entry;                  // 00  // src: GUESS (confidence: medium) (held resource entry, its reference is released on replacement)
};

static_assert(sizeof(Struct_140427d10) == 0x8, "Struct_140427d10 layout");
static_assert(offsetof(Struct_140427d10, entry) == 0x00, "Struct_140427d10 layout");

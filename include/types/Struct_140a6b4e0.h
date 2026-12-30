// Struct_140a6b4e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a6b4e0 {
    void* contentName;                        // 00  // src: GUESS (confidence: low) (string used to look up the installed content)
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_140a6b4e0) == 0x10, "Struct_140a6b4e0 layout");
static_assert(offsetof(Struct_140a6b4e0, contentName) == 0x00, "Struct_140a6b4e0 layout");
static_assert(offsetof(Struct_140a6b4e0, unk08) == 0x08, "Struct_140a6b4e0 layout");

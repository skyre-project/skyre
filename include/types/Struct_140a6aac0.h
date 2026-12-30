// Struct_140a6aac0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a6aac0 {
    unsigned char _pad_0[0x8];
    void* contentProvider;                    // 08  // src: GUESS (confidence: low) (asked to look up a content id by key)
};

static_assert(sizeof(Struct_140a6aac0) == 0x10, "Struct_140a6aac0 layout");
static_assert(offsetof(Struct_140a6aac0, contentProvider) == 0x08, "Struct_140a6aac0 layout");

// Struct_14117a8a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14117a8a0 {
    unsigned char _pad_0[0x18];
    int64_t menu;                             // 18  std::int64_t  // src: GUESS (confidence: medium) (used as the menu whose state answers the call)
    void* movieView;                          // 20  // src: GUESS (confidence: medium) (movie view the response is invoked on)
};

static_assert(sizeof(Struct_14117a8a0) == 0x28, "Struct_14117a8a0 layout");
static_assert(offsetof(Struct_14117a8a0, menu) == 0x18, "Struct_14117a8a0 layout");
static_assert(offsetof(Struct_14117a8a0, movieView) == 0x20, "Struct_14117a8a0 layout");

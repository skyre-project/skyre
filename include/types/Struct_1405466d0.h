// Struct_1405466d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405466d0 {
    void* queuedHandles;                      // 00  // src: GUESS (confidence: medium) (passed as the queued handles object for animation projects)
};

static_assert(sizeof(Struct_1405466d0) == 0x8, "Struct_1405466d0 layout");
static_assert(offsetof(Struct_1405466d0, queuedHandles) == 0x00, "Struct_1405466d0 layout");

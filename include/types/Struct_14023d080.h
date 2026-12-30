// Struct_14023d080 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 23 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14023d080 {
    void* unk00;                              // 00
    void* owner;                              // 08  // src: GUESS (confidence: medium) (reference owning the changes, asked for its container)
};

static_assert(sizeof(Struct_14023d080) == 0x10, "Struct_14023d080 layout");
static_assert(offsetof(Struct_14023d080, unk00) == 0x00, "Struct_14023d080 layout");
static_assert(offsetof(Struct_14023d080, owner) == 0x08, "Struct_14023d080 layout");

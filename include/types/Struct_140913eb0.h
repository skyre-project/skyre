// Struct_140913eb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 25 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140913eb0 {
    void* unk00;                              // 00
    void* owner;                              // 08  // src: GUESS (confidence: medium) (reference owning the inventory changes, its handle is taken)
};

static_assert(sizeof(Struct_140913eb0) == 0x10, "Struct_140913eb0 layout");
static_assert(offsetof(Struct_140913eb0, unk00) == 0x00, "Struct_140913eb0 layout");
static_assert(offsetof(Struct_140913eb0, owner) == 0x08, "Struct_140913eb0 layout");

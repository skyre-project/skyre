// Struct_14030a1c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14030a1c0 {
    void* unk00;                              // 00
    Struct_14030a1c0* unk08;                  // 08
};

static_assert(sizeof(Struct_14030a1c0) == 0x10, "Struct_14030a1c0 layout");
static_assert(offsetof(Struct_14030a1c0, unk00) == 0x00, "Struct_14030a1c0 layout");
static_assert(offsetof(Struct_14030a1c0, unk08) == 0x08, "Struct_14030a1c0 layout");

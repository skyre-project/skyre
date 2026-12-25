// Struct_14149e420 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14149e660;

struct Struct_14149e420 {
    Struct_14149e660* unk00;                  // 00
};

static_assert(sizeof(Struct_14149e420) == 0x8, "Struct_14149e420 layout");
static_assert(offsetof(Struct_14149e420, unk00) == 0x00, "Struct_14149e420 layout");

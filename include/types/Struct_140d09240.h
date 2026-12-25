// Struct_140d09240 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d09240 {
    Struct_140d09240* unk00;                  // 00
};

static_assert(sizeof(Struct_140d09240) == 0x8, "Struct_140d09240 layout");
static_assert(offsetof(Struct_140d09240, unk00) == 0x00, "Struct_140d09240 layout");

// Struct_1401a0450 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401a0450 {
    float unk00;                              // 00
    float unk04;                              // 04
};

static_assert(sizeof(Struct_1401a0450) == 0x8, "Struct_1401a0450 layout");
static_assert(offsetof(Struct_1401a0450, unk00) == 0x00, "Struct_1401a0450 layout");
static_assert(offsetof(Struct_1401a0450, unk04) == 0x04, "Struct_1401a0450 layout");

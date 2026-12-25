// Struct_1401ace20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 16 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 16 functions, 28 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401ace20 {
    void* unk00;                              // 00
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_1401ace20) == 0x10, "Struct_1401ace20 layout");
static_assert(offsetof(Struct_1401ace20, unk00) == 0x00, "Struct_1401ace20 layout");
static_assert(offsetof(Struct_1401ace20, unk08) == 0x08, "Struct_1401ace20 layout");

// Struct_1402ddd00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402ddd00 {
    void* unk00;                              // 00
};

static_assert(sizeof(Struct_1402ddd00) == 0x8, "Struct_1402ddd00 layout");
static_assert(offsetof(Struct_1402ddd00, unk00) == 0x00, "Struct_1402ddd00 layout");

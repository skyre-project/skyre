// Struct_140181b00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140181b00 {
    void* unk00;                              // 00
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_140181b00) == 0x10, "Struct_140181b00 layout");
static_assert(offsetof(Struct_140181b00, unk00) == 0x00, "Struct_140181b00 layout");
static_assert(offsetof(Struct_140181b00, unk08) == 0x08, "Struct_140181b00 layout");

// Struct_1414eb110 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414eb110 {
    unsigned char _pad_0[0x1C0];
    void* unk1C0;                             // 1C0
};

static_assert(sizeof(Struct_1414eb110) == 0x1C8, "Struct_1414eb110 layout");
static_assert(offsetof(Struct_1414eb110, unk1C0) == 0x1C0, "Struct_1414eb110 layout");

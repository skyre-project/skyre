// Struct_140875d90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140875d90 {
    unsigned char _pad_0[0x138];
    void* unk138;                             // 138
    unsigned char _pad_140[0x18];
    void* unk158;                             // 158
};

static_assert(sizeof(Struct_140875d90) == 0x160, "Struct_140875d90 layout");
static_assert(offsetof(Struct_140875d90, unk138) == 0x138, "Struct_140875d90 layout");
static_assert(offsetof(Struct_140875d90, unk158) == 0x158, "Struct_140875d90 layout");

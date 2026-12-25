// Struct_140864710 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140864710 {
    unsigned char _pad_0[0xCC];
    float unkCC;                              // CC
};

static_assert(sizeof(Struct_140864710) == 0xD0, "Struct_140864710 layout");
static_assert(offsetof(Struct_140864710, unkCC) == 0xCC, "Struct_140864710 layout");

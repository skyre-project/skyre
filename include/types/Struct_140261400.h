// Struct_140261400 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140261400 {
    unsigned char _pad_0[0x60];
    void* unk60;                              // 60
};

static_assert(sizeof(Struct_140261400) == 0x68, "Struct_140261400 layout");
static_assert(offsetof(Struct_140261400, unk60) == 0x60, "Struct_140261400 layout");

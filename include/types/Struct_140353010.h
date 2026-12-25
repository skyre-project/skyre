// Struct_140353010 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140353010 {
    unsigned char _pad_0[0x4];
    float unk04;                              // 04
};

static_assert(sizeof(Struct_140353010) == 0x8, "Struct_140353010 layout");
static_assert(offsetof(Struct_140353010, unk04) == 0x04, "Struct_140353010 layout");

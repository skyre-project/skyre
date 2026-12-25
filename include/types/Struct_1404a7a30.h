// Struct_1404a7a30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404a7a30 {
    unsigned char _pad_0[0x34];
    float unk34;                              // 34
};

static_assert(sizeof(Struct_1404a7a30) == 0x38, "Struct_1404a7a30 layout");
static_assert(offsetof(Struct_1404a7a30, unk34) == 0x34, "Struct_1404a7a30 layout");

// Struct_1402bd4b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402bd4b0 {
    unsigned char _pad_0[0x70];
    void* unk70;                              // 70
};

static_assert(sizeof(Struct_1402bd4b0) == 0x78, "Struct_1402bd4b0 layout");
static_assert(offsetof(Struct_1402bd4b0, unk70) == 0x70, "Struct_1402bd4b0 layout");

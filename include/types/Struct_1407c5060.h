// Struct_1407c5060 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407c5060 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_1407c5060) == 0x20, "Struct_1407c5060 layout");
static_assert(offsetof(Struct_1407c5060, unk18) == 0x18, "Struct_1407c5060 layout");

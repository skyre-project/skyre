// Struct_141250870 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141250870 {
    unsigned char _pad_0[0x5000];
    Struct_141250870* unk5000;                // 5000
};

static_assert(sizeof(Struct_141250870) == 0x5008, "Struct_141250870 layout");
static_assert(offsetof(Struct_141250870, unk5000) == 0x5000, "Struct_141250870 layout");

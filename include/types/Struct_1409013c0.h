// Struct_1409013c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14022b5e0;

struct Struct_1409013c0 {
    unsigned char _pad_0[0x8];
    Struct_14022b5e0* unk08;                  // 08
};

static_assert(sizeof(Struct_1409013c0) == 0x10, "Struct_1409013c0 layout");
static_assert(offsetof(Struct_1409013c0, unk08) == 0x08, "Struct_1409013c0 layout");

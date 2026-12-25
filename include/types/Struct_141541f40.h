// Struct_141541f40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_141522870;

struct Struct_141541f40 {
    unsigned char _pad_0[0x48];
    Struct_141522870* unk48;                  // 48
};

static_assert(sizeof(Struct_141541f40) == 0x50, "Struct_141541f40 layout");
static_assert(offsetof(Struct_141541f40, unk48) == 0x48, "Struct_141541f40 layout");

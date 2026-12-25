// Struct_140ddf870 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140de1380;

struct Struct_140ddf870 {
    unsigned char _pad_0[0x20];
    Struct_140de1380* unk20;                  // 20
};

static_assert(sizeof(Struct_140ddf870) == 0x28, "Struct_140ddf870 layout");
static_assert(offsetof(Struct_140ddf870, unk20) == 0x20, "Struct_140ddf870 layout");

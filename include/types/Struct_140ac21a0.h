// Struct_140ac21a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ac21a0 {
    unsigned char _pad_0[0x13];
    char unk13;                               // 13
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140ac21a0) == 0x18, "Struct_140ac21a0 layout");
static_assert(offsetof(Struct_140ac21a0, unk13) == 0x13, "Struct_140ac21a0 layout");

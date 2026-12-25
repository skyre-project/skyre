// Struct_140d64fa0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d64fa0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x50];
    void* unk60;                              // 60
};

static_assert(sizeof(Struct_140d64fa0) == 0x68, "Struct_140d64fa0 layout");
static_assert(offsetof(Struct_140d64fa0, unk08) == 0x08, "Struct_140d64fa0 layout");
static_assert(offsetof(Struct_140d64fa0, unk60) == 0x60, "Struct_140d64fa0 layout");

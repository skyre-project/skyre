// Struct_14057f8c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14057f8c0 {
    unsigned char _pad_0[0x50];
    void* unk50;                              // 50
};

static_assert(sizeof(Struct_14057f8c0) == 0x58, "Struct_14057f8c0 layout");
static_assert(offsetof(Struct_14057f8c0, unk50) == 0x50, "Struct_14057f8c0 layout");

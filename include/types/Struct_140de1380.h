// Struct_140de1380 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140de1380 {
    unsigned char _pad_0[0x50];
    void* unk50;                              // 50
};

static_assert(sizeof(Struct_140de1380) == 0x58, "Struct_140de1380 layout");
static_assert(offsetof(Struct_140de1380, unk50) == 0x50, "Struct_140de1380 layout");

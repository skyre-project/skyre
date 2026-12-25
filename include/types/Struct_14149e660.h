// Struct_14149e660 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14149e660 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_14149e660) == 0x28, "Struct_14149e660 layout");
static_assert(offsetof(Struct_14149e660, unk10) == 0x10, "Struct_14149e660 layout");
static_assert(offsetof(Struct_14149e660, unk20) == 0x20, "Struct_14149e660 layout");

// Struct_14122d770 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14122d770 {
    unsigned char _pad_0[0x40];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_14122d770) == 0x48, "Struct_14122d770 layout");
static_assert(offsetof(Struct_14122d770, unk40) == 0x40, "Struct_14122d770 layout");

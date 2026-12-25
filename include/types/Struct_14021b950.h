// Struct_14021b950 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14021b950 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x18];
    int64_t unk20;                            // 20  std::int64_t
};

static_assert(sizeof(Struct_14021b950) == 0x28, "Struct_14021b950 layout");
static_assert(offsetof(Struct_14021b950, unk00) == 0x00, "Struct_14021b950 layout");
static_assert(offsetof(Struct_14021b950, unk20) == 0x20, "Struct_14021b950 layout");

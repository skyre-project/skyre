// Struct_1404351a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404351a0 {
    unsigned char _pad_0[0x58];
    void* unk58;                              // 58
};

static_assert(sizeof(Struct_1404351a0) == 0x60, "Struct_1404351a0 layout");
static_assert(offsetof(Struct_1404351a0, unk58) == 0x58, "Struct_1404351a0 layout");

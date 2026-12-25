// Struct_141611f30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141611f30 {
    unsigned char _pad_0[0x70];
    void* unk70;                              // 70
    unsigned char _pad_78[0x20];
    void* unk98;                              // 98
};

static_assert(sizeof(Struct_141611f30) == 0xA0, "Struct_141611f30 layout");
static_assert(offsetof(Struct_141611f30, unk70) == 0x70, "Struct_141611f30 layout");
static_assert(offsetof(Struct_141611f30, unk98) == 0x98, "Struct_141611f30 layout");

// Struct_141051b10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141051b10 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_141051b10) == 0x20, "Struct_141051b10 layout");
static_assert(offsetof(Struct_141051b10, unk00) == 0x00, "Struct_141051b10 layout");
static_assert(offsetof(Struct_141051b10, unk18) == 0x18, "Struct_141051b10 layout");

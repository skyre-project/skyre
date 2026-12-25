// Struct_140685cd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140685cd0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x10];
    void* unk38;                              // 38
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_140685cd0) == 0x48, "Struct_140685cd0 layout");
static_assert(offsetof(Struct_140685cd0, unk18) == 0x18, "Struct_140685cd0 layout");
static_assert(offsetof(Struct_140685cd0, unk20) == 0x20, "Struct_140685cd0 layout");
static_assert(offsetof(Struct_140685cd0, unk38) == 0x38, "Struct_140685cd0 layout");
static_assert(offsetof(Struct_140685cd0, unk40) == 0x40, "Struct_140685cd0 layout");

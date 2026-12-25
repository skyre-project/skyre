// Struct_140408200 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140408200 {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_140408200) == 0x38, "Struct_140408200 layout");
static_assert(offsetof(Struct_140408200, unk20) == 0x20, "Struct_140408200 layout");
static_assert(offsetof(Struct_140408200, unk30) == 0x30, "Struct_140408200 layout");

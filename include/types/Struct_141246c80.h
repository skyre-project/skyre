// Struct_141246c80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141246c80 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x10];
    void* unk20;                              // 20
    void* unk28;                              // 28
    unsigned char _pad_30[0x28];
    void* unk58;                              // 58
};

static_assert(sizeof(Struct_141246c80) == 0x60, "Struct_141246c80 layout");
static_assert(offsetof(Struct_141246c80, unk08) == 0x08, "Struct_141246c80 layout");
static_assert(offsetof(Struct_141246c80, unk20) == 0x20, "Struct_141246c80 layout");
static_assert(offsetof(Struct_141246c80, unk28) == 0x28, "Struct_141246c80 layout");
static_assert(offsetof(Struct_141246c80, unk58) == 0x58, "Struct_141246c80 layout");

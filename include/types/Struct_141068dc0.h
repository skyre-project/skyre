// Struct_141068dc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141068dc0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x10];
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_141068dc0) == 0x28, "Struct_141068dc0 layout");
static_assert(offsetof(Struct_141068dc0, unk08) == 0x08, "Struct_141068dc0 layout");
static_assert(offsetof(Struct_141068dc0, unk20) == 0x20, "Struct_141068dc0 layout");

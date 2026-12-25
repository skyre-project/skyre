// Struct_1406c6cb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406c6cb0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_1406c6cb0) == 0x38, "Struct_1406c6cb0 layout");
static_assert(offsetof(Struct_1406c6cb0, unk18) == 0x18, "Struct_1406c6cb0 layout");
static_assert(offsetof(Struct_1406c6cb0, unk20) == 0x20, "Struct_1406c6cb0 layout");
static_assert(offsetof(Struct_1406c6cb0, unk30) == 0x30, "Struct_1406c6cb0 layout");

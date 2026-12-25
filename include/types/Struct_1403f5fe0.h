// Struct_1403f5fe0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403f5fe0 {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_1403f5fe0) == 0x38, "Struct_1403f5fe0 layout");
static_assert(offsetof(Struct_1403f5fe0, unk20) == 0x20, "Struct_1403f5fe0 layout");
static_assert(offsetof(Struct_1403f5fe0, unk30) == 0x30, "Struct_1403f5fe0 layout");

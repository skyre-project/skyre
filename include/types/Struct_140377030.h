// Struct_140377030 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140377030 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10
};

static_assert(sizeof(Struct_140377030) == 0x18, "Struct_140377030 layout");
static_assert(offsetof(Struct_140377030, unk08) == 0x08, "Struct_140377030 layout");
static_assert(offsetof(Struct_140377030, unk10) == 0x10, "Struct_140377030 layout");

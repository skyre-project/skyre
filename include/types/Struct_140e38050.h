// Struct_140e38050 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e38050 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_140e38050) == 0x28, "Struct_140e38050 layout");
static_assert(offsetof(Struct_140e38050, unk18) == 0x18, "Struct_140e38050 layout");
static_assert(offsetof(Struct_140e38050, unk20) == 0x20, "Struct_140e38050 layout");

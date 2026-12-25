// Struct_140e429d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e429d0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x18];
    void* unk38;                              // 38
};

static_assert(sizeof(Struct_140e429d0) == 0x40, "Struct_140e429d0 layout");
static_assert(offsetof(Struct_140e429d0, unk18) == 0x18, "Struct_140e429d0 layout");
static_assert(offsetof(Struct_140e429d0, unk38) == 0x38, "Struct_140e429d0 layout");

// Struct_14105df40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14105df40 {
    unsigned char _pad_0[0x220];
    void* unk220;                             // 220
};

static_assert(sizeof(Struct_14105df40) == 0x228, "Struct_14105df40 layout");
static_assert(offsetof(Struct_14105df40, unk220) == 0x220, "Struct_14105df40 layout");

// Struct_1410db630 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410db630 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x108];
    void* unk128;                             // 128
};

static_assert(sizeof(Struct_1410db630) == 0x130, "Struct_1410db630 layout");
static_assert(offsetof(Struct_1410db630, unk18) == 0x18, "Struct_1410db630 layout");
static_assert(offsetof(Struct_1410db630, unk128) == 0x128, "Struct_1410db630 layout");

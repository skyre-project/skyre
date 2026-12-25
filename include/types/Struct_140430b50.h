// Struct_140430b50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140430b50 {
    unsigned char _pad_0[0x78];
    void* unk78;                              // 78
    unsigned char _pad_80[0x8];
    void* unk88;                              // 88
};

static_assert(sizeof(Struct_140430b50) == 0x90, "Struct_140430b50 layout");
static_assert(offsetof(Struct_140430b50, unk78) == 0x78, "Struct_140430b50 layout");
static_assert(offsetof(Struct_140430b50, unk88) == 0x88, "Struct_140430b50 layout");

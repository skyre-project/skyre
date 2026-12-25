// Struct_140985670 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140985670 {
    unsigned char _pad_0[0x50];
    void* unk50;                              // 50
    void* unk58;                              // 58
    void* unk60;                              // 60
    unsigned char _pad_68[0x10];
    void* unk78;                              // 78
};

static_assert(sizeof(Struct_140985670) == 0x80, "Struct_140985670 layout");
static_assert(offsetof(Struct_140985670, unk50) == 0x50, "Struct_140985670 layout");
static_assert(offsetof(Struct_140985670, unk58) == 0x58, "Struct_140985670 layout");
static_assert(offsetof(Struct_140985670, unk60) == 0x60, "Struct_140985670 layout");
static_assert(offsetof(Struct_140985670, unk78) == 0x78, "Struct_140985670 layout");

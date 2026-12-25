// Struct_14085d8c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14085d8c0 {
    float unk00;                              // 00
    unsigned char _pad_4[0x44];
    void* unk48;                              // 48
};

static_assert(sizeof(Struct_14085d8c0) == 0x50, "Struct_14085d8c0 layout");
static_assert(offsetof(Struct_14085d8c0, unk00) == 0x00, "Struct_14085d8c0 layout");
static_assert(offsetof(Struct_14085d8c0, unk48) == 0x48, "Struct_14085d8c0 layout");

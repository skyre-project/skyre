// Struct_140bb75c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bb75c0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_140bb75c0) == 0x20, "Struct_140bb75c0 layout");
static_assert(offsetof(Struct_140bb75c0, unk00) == 0x00, "Struct_140bb75c0 layout");
static_assert(offsetof(Struct_140bb75c0, unk18) == 0x18, "Struct_140bb75c0 layout");

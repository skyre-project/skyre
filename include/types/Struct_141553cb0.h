// Struct_141553cb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 18 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141553cb0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_141553cb0) == 0x20, "Struct_141553cb0 layout");
static_assert(offsetof(Struct_141553cb0, unk00) == 0x00, "Struct_141553cb0 layout");
static_assert(offsetof(Struct_141553cb0, unk10) == 0x10, "Struct_141553cb0 layout");
static_assert(offsetof(Struct_141553cb0, unk18) == 0x18, "Struct_141553cb0 layout");

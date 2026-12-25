// Struct_141281810 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141281810 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char _pad_18[0x68];
    void* unk80;                              // 80
    unsigned char unk88[8];                   // 88
};

static_assert(sizeof(Struct_141281810) == 0x90, "Struct_141281810 layout");
static_assert(offsetof(Struct_141281810, unk08) == 0x08, "Struct_141281810 layout");
static_assert(offsetof(Struct_141281810, unk10) == 0x10, "Struct_141281810 layout");
static_assert(offsetof(Struct_141281810, unk80) == 0x80, "Struct_141281810 layout");
static_assert(offsetof(Struct_141281810, unk88) == 0x88, "Struct_141281810 layout");

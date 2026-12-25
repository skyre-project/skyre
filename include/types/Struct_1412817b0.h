// Struct_1412817b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 65 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 65 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412817b0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char unk10[112];                 // 10
    void* unk80;                              // 80
    unsigned char unk88[8];                   // 88
};

static_assert(sizeof(Struct_1412817b0) == 0x90, "Struct_1412817b0 layout");
static_assert(offsetof(Struct_1412817b0, unk08) == 0x08, "Struct_1412817b0 layout");
static_assert(offsetof(Struct_1412817b0, unk10) == 0x10, "Struct_1412817b0 layout");
static_assert(offsetof(Struct_1412817b0, unk80) == 0x80, "Struct_1412817b0 layout");
static_assert(offsetof(Struct_1412817b0, unk88) == 0x88, "Struct_1412817b0 layout");

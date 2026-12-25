// Struct_140ddd240 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 13 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 13 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ddd240 {
    unsigned char _pad_0[0x110];
    unsigned char unk110[24];                 // 110
    unsigned char unk128[24];                 // 128
    char* unk140;                             // 140
};

static_assert(sizeof(Struct_140ddd240) == 0x148, "Struct_140ddd240 layout");
static_assert(offsetof(Struct_140ddd240, unk110) == 0x110, "Struct_140ddd240 layout");
static_assert(offsetof(Struct_140ddd240, unk128) == 0x128, "Struct_140ddd240 layout");
static_assert(offsetof(Struct_140ddd240, unk140) == 0x140, "Struct_140ddd240 layout");

// Struct_1409ceeb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409ceeb0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    char unk10;                               // 10
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(Struct_1409ceeb0) == 0x18, "Struct_1409ceeb0 layout");
static_assert(offsetof(Struct_1409ceeb0, unk00) == 0x00, "Struct_1409ceeb0 layout");
static_assert(offsetof(Struct_1409ceeb0, unk10) == 0x10, "Struct_1409ceeb0 layout");

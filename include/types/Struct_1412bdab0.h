// Struct_1412bdab0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412bdab0 {
    unsigned char _pad_0[0x50];
    unsigned int unk50;                       // 50
    unsigned char _pad_54[0xC];
    char* unk60;                              // 60
    unsigned char _pad_68[0x8];
    unsigned int unk70;                       // 70
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(Struct_1412bdab0) == 0x78, "Struct_1412bdab0 layout");
static_assert(offsetof(Struct_1412bdab0, unk50) == 0x50, "Struct_1412bdab0 layout");
static_assert(offsetof(Struct_1412bdab0, unk60) == 0x60, "Struct_1412bdab0 layout");
static_assert(offsetof(Struct_1412bdab0, unk70) == 0x70, "Struct_1412bdab0 layout");

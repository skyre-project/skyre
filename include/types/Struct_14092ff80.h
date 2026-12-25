// Struct_14092ff80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14092ff80 {
    unsigned char _pad_0[0x10];
    char unk10;                               // 10
    unsigned char _pad_11[0x17];
    double unk28;                             // 28
};

static_assert(sizeof(Struct_14092ff80) == 0x30, "Struct_14092ff80 layout");
static_assert(offsetof(Struct_14092ff80, unk10) == 0x10, "Struct_14092ff80 layout");
static_assert(offsetof(Struct_14092ff80, unk28) == 0x28, "Struct_14092ff80 layout");

// Struct_140379770 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140379770 {
    unsigned char _pad_0[0x1];
    char unk01;                               // 01
    unsigned char _pad_2[0x6E];
    float unk70;                              // 70
    float unk74;                              // 74
};

static_assert(sizeof(Struct_140379770) == 0x78, "Struct_140379770 layout");
static_assert(offsetof(Struct_140379770, unk01) == 0x01, "Struct_140379770 layout");
static_assert(offsetof(Struct_140379770, unk70) == 0x70, "Struct_140379770 layout");
static_assert(offsetof(Struct_140379770, unk74) == 0x74, "Struct_140379770 layout");

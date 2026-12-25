// Struct_141355260 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141355260 {
    unsigned long long unk00;                 // 00
    unsigned long long unk08;                 // 08
    unsigned long long unk10;                 // 10
    unsigned long long unk18;                 // 18
    unsigned char unk20;                      // 20
    unsigned char _pad_21[0x26];
    unsigned char unk47;                      // 47
};

static_assert(sizeof(Struct_141355260) == 0x48, "Struct_141355260 layout");
static_assert(offsetof(Struct_141355260, unk00) == 0x00, "Struct_141355260 layout");
static_assert(offsetof(Struct_141355260, unk08) == 0x08, "Struct_141355260 layout");
static_assert(offsetof(Struct_141355260, unk10) == 0x10, "Struct_141355260 layout");
static_assert(offsetof(Struct_141355260, unk18) == 0x18, "Struct_141355260 layout");
static_assert(offsetof(Struct_141355260, unk20) == 0x20, "Struct_141355260 layout");
static_assert(offsetof(Struct_141355260, unk47) == 0x47, "Struct_141355260 layout");

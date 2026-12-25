// Struct_14127e770 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14127e770 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[8];                   // 08
    void* unk10;                              // 10
    unsigned char unk18[96];                  // 18
    unsigned char unk78[1104];                // 78
    char unk4C8;                              // 4C8
    unsigned char _pad_4C9[0x7];
};

static_assert(sizeof(Struct_14127e770) == 0x4D0, "Struct_14127e770 layout");
static_assert(offsetof(Struct_14127e770, unk08) == 0x08, "Struct_14127e770 layout");
static_assert(offsetof(Struct_14127e770, unk10) == 0x10, "Struct_14127e770 layout");
static_assert(offsetof(Struct_14127e770, unk18) == 0x18, "Struct_14127e770 layout");
static_assert(offsetof(Struct_14127e770, unk78) == 0x78, "Struct_14127e770 layout");
static_assert(offsetof(Struct_14127e770, unk4C8) == 0x4C8, "Struct_14127e770 layout");

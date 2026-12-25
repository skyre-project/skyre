// Struct_14134ee40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14134ee40 {
    unsigned char _pad_0[0x98];
    int unk98;                                // 98
    int unk9C;                                // 9C
    unsigned char unkA0[8];                   // A0
    unsigned long long unkA8;                 // A8
    char unkB0;                               // B0
    unsigned char _pad_B1[0x1FF];
    unsigned char unk2B0[8];                  // 2B0
    unsigned long long unk2B8;                // 2B8
    char unk2C0;                              // 2C0
    unsigned char _pad_2C1[0x7];
};

static_assert(sizeof(Struct_14134ee40) == 0x2C8, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, unk98) == 0x98, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, unk9C) == 0x9C, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, unkA0) == 0xA0, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, unkA8) == 0xA8, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, unkB0) == 0xB0, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, unk2B0) == 0x2B0, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, unk2B8) == 0x2B8, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, unk2C0) == 0x2C0, "Struct_14134ee40 layout");

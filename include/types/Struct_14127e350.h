// Struct_14127e350 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 14 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 14 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14127e350 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char unk18[96];                  // 18
    long long unk78;                          // 78
    long long unk80;                          // 80
    long long unk88;                          // 88
    long long unk90;                          // 90
    long long unk98;                          // 98
    unsigned char _pad_A0[0x8];
    long long unkA8;                          // A8
    unsigned char unkB0;                      // B0
    unsigned char _pad_B1[0x207];
    long long unk2B8;                         // 2B8
    unsigned char unk2C0;                     // 2C0
    unsigned char _pad_2C1[0x1FF];
    long long unk4C0;                         // 4C0
    unsigned char unk4C8;                     // 4C8
    unsigned char _pad_4C9[0x7];
};

static_assert(sizeof(Struct_14127e350) == 0x4D0, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk00) == 0x00, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk08) == 0x08, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk10) == 0x10, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk18) == 0x18, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk78) == 0x78, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk80) == 0x80, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk88) == 0x88, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk90) == 0x90, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk98) == 0x98, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unkA8) == 0xA8, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unkB0) == 0xB0, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk2B8) == 0x2B8, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk2C0) == 0x2C0, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk4C0) == 0x4C0, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk4C8) == 0x4C8, "Struct_14127e350 layout");

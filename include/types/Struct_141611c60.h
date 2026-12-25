// Struct_141611c60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141611c60 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
    unsigned char _pad_10[0x17];
    char unk27;                               // 27
    unsigned char _pad_28[0x10];
    bool unk38;                               // 38
    unsigned char _pad_39[0x13];
    bool unk4C;                               // 4C
    unsigned char _pad_4D[0x13];
    bool unk60;                               // 60
    unsigned char _pad_61[0x13];
    bool unk74;                               // 74
    unsigned char _pad_75[0xDB];
    bool unk150;                              // 150
    unsigned char _pad_151[0x13];
    bool unk164;                              // 164
    unsigned char _pad_165[0x13];
    bool unk178;                              // 178
    unsigned char _pad_179[0x13];
    bool unk18C;                              // 18C
    unsigned char _pad_18D[0x27];
    bool unk1B4;                              // 1B4
    unsigned char _pad_1B5[0x13];
    bool unk1C8;                              // 1C8
    unsigned char _pad_1C9[0x7];
};

static_assert(sizeof(Struct_141611c60) == 0x1D0, "Struct_141611c60 layout");
static_assert(offsetof(Struct_141611c60, unk08) == 0x08, "Struct_141611c60 layout");
static_assert(offsetof(Struct_141611c60, unk0C) == 0x0C, "Struct_141611c60 layout");
static_assert(offsetof(Struct_141611c60, unk27) == 0x27, "Struct_141611c60 layout");
static_assert(offsetof(Struct_141611c60, unk38) == 0x38, "Struct_141611c60 layout");
static_assert(offsetof(Struct_141611c60, unk4C) == 0x4C, "Struct_141611c60 layout");
static_assert(offsetof(Struct_141611c60, unk60) == 0x60, "Struct_141611c60 layout");
static_assert(offsetof(Struct_141611c60, unk74) == 0x74, "Struct_141611c60 layout");
static_assert(offsetof(Struct_141611c60, unk150) == 0x150, "Struct_141611c60 layout");
static_assert(offsetof(Struct_141611c60, unk164) == 0x164, "Struct_141611c60 layout");
static_assert(offsetof(Struct_141611c60, unk178) == 0x178, "Struct_141611c60 layout");
static_assert(offsetof(Struct_141611c60, unk18C) == 0x18C, "Struct_141611c60 layout");
static_assert(offsetof(Struct_141611c60, unk1B4) == 0x1B4, "Struct_141611c60 layout");
static_assert(offsetof(Struct_141611c60, unk1C8) == 0x1C8, "Struct_141611c60 layout");

// Struct_1415faf70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415faf70 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
    unsigned char _pad_10[0x3C];
    char unk4C;                               // 4C
    unsigned char _pad_4D[0x13];
    char unk60;                               // 60
    unsigned char _pad_61[0x13];
    char unk74;                               // 74
    unsigned char _pad_75[0x103];
    char unk178;                              // 178
    unsigned char _pad_179[0x13];
    char unk18C;                              // 18C
    unsigned char _pad_18D[0x3];
};

static_assert(sizeof(Struct_1415faf70) == 0x190, "Struct_1415faf70 layout");
static_assert(offsetof(Struct_1415faf70, unk08) == 0x08, "Struct_1415faf70 layout");
static_assert(offsetof(Struct_1415faf70, unk0C) == 0x0C, "Struct_1415faf70 layout");
static_assert(offsetof(Struct_1415faf70, unk4C) == 0x4C, "Struct_1415faf70 layout");
static_assert(offsetof(Struct_1415faf70, unk60) == 0x60, "Struct_1415faf70 layout");
static_assert(offsetof(Struct_1415faf70, unk74) == 0x74, "Struct_1415faf70 layout");
static_assert(offsetof(Struct_1415faf70, unk178) == 0x178, "Struct_1415faf70 layout");
static_assert(offsetof(Struct_1415faf70, unk18C) == 0x18C, "Struct_1415faf70 layout");

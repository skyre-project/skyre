// Struct_1416141c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1416141c0 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
    unsigned char _pad_10[0x28];
    char unk38;                               // 38
    unsigned char _pad_39[0x13];
    char unk4C;                               // 4C
    unsigned char _pad_4D[0x13];
    char unk60;                               // 60
    unsigned char _pad_61[0x13];
    char unk74;                               // 74
    unsigned char _pad_75[0x13];
    char unk88;                               // 88
    unsigned char _pad_89[0x27];
    char unkB0;                               // B0
    unsigned char _pad_B1[0x13];
    char unkC4;                               // C4
    unsigned char _pad_C5[0x13];
    char unkD8;                               // D8
    unsigned char _pad_D9[0x3B];
    char unk114;                              // 114
    unsigned char _pad_115[0x27];
    char unk13C;                              // 13C
    unsigned char _pad_13D[0x3B];
    char unk178;                              // 178
    unsigned char _pad_179[0x13];
    char unk18C;                              // 18C
    unsigned char _pad_18D[0x3];
};

static_assert(sizeof(Struct_1416141c0) == 0x190, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unk08) == 0x08, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unk0C) == 0x0C, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unk38) == 0x38, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unk4C) == 0x4C, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unk60) == 0x60, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unk74) == 0x74, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unk88) == 0x88, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unkB0) == 0xB0, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unkC4) == 0xC4, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unkD8) == 0xD8, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unk114) == 0x114, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unk13C) == 0x13C, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unk178) == 0x178, "Struct_1416141c0 layout");
static_assert(offsetof(Struct_1416141c0, unk18C) == 0x18C, "Struct_1416141c0 layout");

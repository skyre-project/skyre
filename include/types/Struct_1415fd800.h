// Struct_1415fd800 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415fd800 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
    unsigned char _pad_10[0x28];
    uint8_t unk38;                            // 38  std::uint8_t
    unsigned char _pad_39[0x13];
    uint8_t unk4C;                            // 4C  std::uint8_t
    unsigned char _pad_4D[0x13];
    uint8_t unk60;                            // 60  std::uint8_t
    unsigned char _pad_61[0x13];
    uint8_t unk74;                            // 74  std::uint8_t
    unsigned char _pad_75[0x13];
    uint8_t unk88;                            // 88  std::uint8_t
    unsigned char _pad_89[0x27];
    uint8_t unkB0;                            // B0  std::uint8_t
    unsigned char _pad_B1[0x13];
    uint8_t unkC4;                            // C4  std::uint8_t
    unsigned char _pad_C5[0x13];
    uint8_t unkD8;                            // D8  std::uint8_t
    unsigned char _pad_D9[0x3B];
    uint8_t unk114;                           // 114  std::uint8_t
    unsigned char _pad_115[0x63];
    uint8_t unk178;                           // 178  std::uint8_t
    unsigned char _pad_179[0x13];
    uint8_t unk18C;                           // 18C  std::uint8_t
    unsigned char _pad_18D[0x3];
};

static_assert(sizeof(Struct_1415fd800) == 0x190, "Struct_1415fd800 layout");
static_assert(offsetof(Struct_1415fd800, unk08) == 0x08, "Struct_1415fd800 layout");
static_assert(offsetof(Struct_1415fd800, unk0C) == 0x0C, "Struct_1415fd800 layout");
static_assert(offsetof(Struct_1415fd800, unk38) == 0x38, "Struct_1415fd800 layout");
static_assert(offsetof(Struct_1415fd800, unk4C) == 0x4C, "Struct_1415fd800 layout");
static_assert(offsetof(Struct_1415fd800, unk60) == 0x60, "Struct_1415fd800 layout");
static_assert(offsetof(Struct_1415fd800, unk74) == 0x74, "Struct_1415fd800 layout");
static_assert(offsetof(Struct_1415fd800, unk88) == 0x88, "Struct_1415fd800 layout");
static_assert(offsetof(Struct_1415fd800, unkB0) == 0xB0, "Struct_1415fd800 layout");
static_assert(offsetof(Struct_1415fd800, unkC4) == 0xC4, "Struct_1415fd800 layout");
static_assert(offsetof(Struct_1415fd800, unkD8) == 0xD8, "Struct_1415fd800 layout");
static_assert(offsetof(Struct_1415fd800, unk114) == 0x114, "Struct_1415fd800 layout");
static_assert(offsetof(Struct_1415fd800, unk178) == 0x178, "Struct_1415fd800 layout");
static_assert(offsetof(Struct_1415fd800, unk18C) == 0x18C, "Struct_1415fd800 layout");

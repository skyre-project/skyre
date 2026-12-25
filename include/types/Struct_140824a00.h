// Struct_140824a00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140824a00 {
    int64_t unk00;                            // 00  std::int64_t
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x180];
    float unk19C;                             // 19C
    float unk1A0;                             // 1A0
    float unk1A4;                             // 1A4
    float unk1A8;                             // 1A8
    unsigned char _pad_1AC[0x4];
    float unk1B0;                             // 1B0
    unsigned char _pad_1B4[0x4];
    float unk1B8;                             // 1B8
    unsigned char _pad_1BC[0x4];
};

static_assert(sizeof(Struct_140824a00) == 0x1C0, "Struct_140824a00 layout");
static_assert(offsetof(Struct_140824a00, unk00) == 0x00, "Struct_140824a00 layout");
static_assert(offsetof(Struct_140824a00, unk08) == 0x08, "Struct_140824a00 layout");
static_assert(offsetof(Struct_140824a00, unk18) == 0x18, "Struct_140824a00 layout");
static_assert(offsetof(Struct_140824a00, unk19C) == 0x19C, "Struct_140824a00 layout");
static_assert(offsetof(Struct_140824a00, unk1A0) == 0x1A0, "Struct_140824a00 layout");
static_assert(offsetof(Struct_140824a00, unk1A4) == 0x1A4, "Struct_140824a00 layout");
static_assert(offsetof(Struct_140824a00, unk1A8) == 0x1A8, "Struct_140824a00 layout");
static_assert(offsetof(Struct_140824a00, unk1B0) == 0x1B0, "Struct_140824a00 layout");
static_assert(offsetof(Struct_140824a00, unk1B8) == 0x1B8, "Struct_140824a00 layout");

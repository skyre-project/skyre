// Struct_140eb7f30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140eb7f30 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    unsigned char _pad_18[0x184];
    uint8_t unk19C;                           // 19C  std::uint8_t
    unsigned char _pad_19D[0x3];
    uint32_t unk1A0;                          // 1A0  std::uint32_t
    unsigned char _pad_1A4[0x14];
    void* unk1B8;                             // 1B8
    unsigned char _pad_1C0[0x48];
    uint8_t unk208;                           // 208  std::uint8_t
    unsigned char _pad_209[0x7];
    void* unk210;                             // 210
    void* unk218;                             // 218
};

static_assert(sizeof(Struct_140eb7f30) == 0x220, "Struct_140eb7f30 layout");
static_assert(offsetof(Struct_140eb7f30, unk00) == 0x00, "Struct_140eb7f30 layout");
static_assert(offsetof(Struct_140eb7f30, unk08) == 0x08, "Struct_140eb7f30 layout");
static_assert(offsetof(Struct_140eb7f30, unk10) == 0x10, "Struct_140eb7f30 layout");
static_assert(offsetof(Struct_140eb7f30, unk19C) == 0x19C, "Struct_140eb7f30 layout");
static_assert(offsetof(Struct_140eb7f30, unk1A0) == 0x1A0, "Struct_140eb7f30 layout");
static_assert(offsetof(Struct_140eb7f30, unk1B8) == 0x1B8, "Struct_140eb7f30 layout");
static_assert(offsetof(Struct_140eb7f30, unk208) == 0x208, "Struct_140eb7f30 layout");
static_assert(offsetof(Struct_140eb7f30, unk210) == 0x210, "Struct_140eb7f30 layout");
static_assert(offsetof(Struct_140eb7f30, unk218) == 0x218, "Struct_140eb7f30 layout");

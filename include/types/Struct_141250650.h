// Struct_141250650 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141250650 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint16_t unk10;                           // 10  std::uint16_t
    uint16_t unk12;                           // 12  std::uint16_t
    uint16_t unk14;                           // 14  std::uint16_t
    uint16_t unk16;                           // 16  std::uint16_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x2];
    uint16_t unk1E;                           // 1E  std::uint16_t
    uint8_t unk20;                            // 20  std::uint8_t
    uint8_t unk21;                            // 21  std::uint8_t
    unsigned char _pad_22[0x26];
    uint16_t unk48;                           // 48  std::uint16_t
    unsigned char _pad_4A[0x6];
};

static_assert(sizeof(Struct_141250650) == 0x50, "Struct_141250650 layout");
static_assert(offsetof(Struct_141250650, unk00) == 0x00, "Struct_141250650 layout");
static_assert(offsetof(Struct_141250650, unk08) == 0x08, "Struct_141250650 layout");
static_assert(offsetof(Struct_141250650, unk10) == 0x10, "Struct_141250650 layout");
static_assert(offsetof(Struct_141250650, unk12) == 0x12, "Struct_141250650 layout");
static_assert(offsetof(Struct_141250650, unk14) == 0x14, "Struct_141250650 layout");
static_assert(offsetof(Struct_141250650, unk16) == 0x16, "Struct_141250650 layout");
static_assert(offsetof(Struct_141250650, unk18) == 0x18, "Struct_141250650 layout");
static_assert(offsetof(Struct_141250650, unk1E) == 0x1E, "Struct_141250650 layout");
static_assert(offsetof(Struct_141250650, unk20) == 0x20, "Struct_141250650 layout");
static_assert(offsetof(Struct_141250650, unk21) == 0x21, "Struct_141250650 layout");
static_assert(offsetof(Struct_141250650, unk48) == 0x48, "Struct_141250650 layout");

// Struct_141055d90 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141055d90 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x7];
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x1];
    uint16_t unk2A;                           // 2A  std::uint16_t
    unsigned char _pad_2C[0x4];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x90];
    float unkD0;                              // D0
    unsigned char _pad_D4[0x18];
    float unkEC;                              // EC
    float unkF0;                              // F0
    uint32_t unkF4;                           // F4  std::uint32_t
    float unkF8;                              // F8
    int8_t unkFC;                             // FC  std::int8_t
    unsigned char _pad_FD[0x2];
    uint8_t unkFF;                            // FF  std::uint8_t
    unsigned char _pad_100[0x2];
    uint8_t unk102;                           // 102  std::uint8_t
    unsigned char _pad_103[0x5];
};

static_assert(sizeof(Struct_141055d90) == 0x108, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unk00) == 0x00, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unk08) == 0x08, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unk10) == 0x10, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unk18) == 0x18, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unk20) == 0x20, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unk24) == 0x24, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unk28) == 0x28, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unk2A) == 0x2A, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unk30) == 0x30, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unk38) == 0x38, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unkD0) == 0xD0, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unkEC) == 0xEC, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unkF0) == 0xF0, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unkF4) == 0xF4, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unkF8) == 0xF8, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unkFC) == 0xFC, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unkFF) == 0xFF, "Struct_141055d90 layout");
static_assert(offsetof(Struct_141055d90, unk102) == 0x102, "Struct_141055d90 layout");

// Struct_141576110 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141576110 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    uint32_t unk10;                           // 10  std::uint32_t
    int32_t unk14;                            // 14  std::int32_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x28];
    uint8_t unk44;                            // 44  std::uint8_t
    unsigned char _pad_45[0x1B];
    int64_t unk60;                            // 60  std::int64_t
    unsigned char _pad_68[0x8C];
    uint32_t unkF4;                           // F4  std::uint32_t
    unsigned char _pad_F8[0x8];
    int32_t unk100;                           // 100  std::int32_t
    unsigned char _pad_104[0x4];
    void* unk108;                             // 108
    unsigned char _pad_110[0x8];
    void* unk118;                             // 118
    int64_t unk120;                           // 120  std::int64_t
    void* unk128;                             // 128
    uint32_t unk130;                          // 130  std::uint32_t
    unsigned char _pad_134[0x1C];
    int16_t unk150;                           // 150  std::int16_t
    unsigned char _pad_152[0x1];
    uint8_t unk153;                           // 153  std::uint8_t
    char unk154;                              // 154
    unsigned char _pad_155[0x3];
};

static_assert(sizeof(Struct_141576110) == 0x158, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk08) == 0x08, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk10) == 0x10, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk14) == 0x14, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk18) == 0x18, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk44) == 0x44, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk60) == 0x60, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unkF4) == 0xF4, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk100) == 0x100, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk108) == 0x108, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk118) == 0x118, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk120) == 0x120, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk128) == 0x128, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk130) == 0x130, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk150) == 0x150, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk153) == 0x153, "Struct_141576110 layout");
static_assert(offsetof(Struct_141576110, unk154) == 0x154, "Struct_141576110 layout");

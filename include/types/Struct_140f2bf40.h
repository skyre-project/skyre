// Struct_140f2bf40 -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f2bf40 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    uint64_t unk10;                           // 10  std::uint64_t
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
    unsigned char _pad_40[0xC];
    float unk4C;                              // 4C
    float unk50;                              // 50
    float unk54;                              // 54
    unsigned char _pad_58[0x88];
    float unkE0;                              // E0
    float unkE4;                              // E4
    float unkE8;                              // E8
    float unkEC;                              // EC
    float unkF0;                              // F0
    float unkF4;                              // F4
    float unkF8;                              // F8
    float unkFC;                              // FC
    float unk100;                             // 100
    unsigned char _pad_104[0x24];
    float unk128;                             // 128
    unsigned char _pad_12C[0x14];
    float unk140;                             // 140
    float unk144;                             // 144
    unsigned char _pad_148[0x4];
    float unk14C;                             // 14C
    float unk150;                             // 150
    unsigned char _pad_154[0x4];
    float unk158;                             // 158
    float unk15C;                             // 15C
    unsigned char _pad_160[0x4];
    float unk164;                             // 164
    float unk168;                             // 168
    unsigned char _pad_16C[0x10];
    float unk17C;                             // 17C
    float unk180;                             // 180
    float unk184;                             // 184
    float unk188;                             // 188
    float unk18C;                             // 18C
    float unk190;                             // 190
    float unk194;                             // 194
    float unk198;                             // 198
    float unk19C;                             // 19C
    unsigned char _pad_1A0[0x78];
    uint32_t unk218;                          // 218  std::uint32_t
    float unk21C;                             // 21C
    float unk220;                             // 220
    float unk224;                             // 224
    float unk228;                             // 228
    float unk22C;                             // 22C
    float unk230;                             // 230
    int32_t unk234;                           // 234  std::int32_t
    int32_t unk238;                           // 238  std::int32_t
    int32_t unk23C;                           // 23C  std::int32_t
    int32_t unk240;                           // 240  std::int32_t
    int32_t unk244;                           // 244  std::int32_t
    int32_t unk248;                           // 248  std::int32_t
    unsigned char _pad_24C[0x4];
    float unk250;                             // 250
    float unk254;                             // 254
    float unk258;                             // 258
    float unk25C;                             // 25C
};

static_assert(sizeof(Struct_140f2bf40) == 0x260, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk00) == 0x00, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk10) == 0x10, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk18) == 0x18, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk20) == 0x20, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk28) == 0x28, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk30) == 0x30, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk38) == 0x38, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk4C) == 0x4C, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk50) == 0x50, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk54) == 0x54, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unkE0) == 0xE0, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unkE4) == 0xE4, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unkE8) == 0xE8, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unkEC) == 0xEC, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unkF0) == 0xF0, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unkF4) == 0xF4, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unkF8) == 0xF8, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unkFC) == 0xFC, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk100) == 0x100, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk128) == 0x128, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk140) == 0x140, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk144) == 0x144, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk14C) == 0x14C, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk150) == 0x150, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk158) == 0x158, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk15C) == 0x15C, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk164) == 0x164, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk168) == 0x168, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk17C) == 0x17C, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk180) == 0x180, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk184) == 0x184, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk188) == 0x188, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk18C) == 0x18C, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk190) == 0x190, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk194) == 0x194, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk198) == 0x198, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk19C) == 0x19C, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk218) == 0x218, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk21C) == 0x21C, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk220) == 0x220, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk224) == 0x224, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk228) == 0x228, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk22C) == 0x22C, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk230) == 0x230, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk234) == 0x234, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk238) == 0x238, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk23C) == 0x23C, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk240) == 0x240, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk244) == 0x244, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk248) == 0x248, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk250) == 0x250, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk254) == 0x254, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk258) == 0x258, "Struct_140f2bf40 layout");
static_assert(offsetof(Struct_140f2bf40, unk25C) == 0x25C, "Struct_140f2bf40 layout");

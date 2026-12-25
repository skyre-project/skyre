// Struct_1406eb1a0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406eb1a0 {
    uint64_t unk00;                           // 00  std::uint64_t
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    uint8_t unk18[48];                        // 18  std::uint8_t [0x30]
    uint8_t unk48[4];                         // 48  std::uint8_t [0x4]
    uint8_t unk4C[4];                         // 4C  std::uint8_t [0x4]
    uint64_t unk50;                           // 50  std::uint64_t
    uint8_t unk58[24];                        // 58  std::uint8_t [0x18]
    uint64_t unk70;                           // 70  std::uint64_t
    uint64_t unk78;                           // 78  std::uint64_t
    unsigned char _pad_80[0x10];
    float unk90;                              // 90
    uint8_t unk94[4];                         // 94  std::uint8_t [0x4]
    uint8_t unk98[8];                         // 98  std::uint8_t [0x8]
    uint64_t unkA0;                           // A0  std::uint64_t
    uint32_t unkA8;                           // A8  std::uint32_t
    unsigned char _pad_AC[0x4];
    uint32_t unkB0;                           // B0  std::uint32_t
    unsigned char _pad_B4[0x3C];
    uint64_t unkF0;                           // F0  std::uint64_t
    uint64_t unkF8;                           // F8  std::uint64_t
    uint64_t unk100;                          // 100  std::uint64_t
    uint8_t unk108[24];                       // 108  std::uint8_t [0x18]
    uint64_t unk120;                          // 120  std::uint64_t
    uint64_t unk128;                          // 128  std::uint64_t
};

static_assert(sizeof(Struct_1406eb1a0) == 0x130, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk00) == 0x00, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk08) == 0x08, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk18) == 0x18, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk48) == 0x48, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk4C) == 0x4C, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk50) == 0x50, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk58) == 0x58, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk70) == 0x70, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk78) == 0x78, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk90) == 0x90, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk94) == 0x94, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk98) == 0x98, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unkA0) == 0xA0, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unkA8) == 0xA8, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unkB0) == 0xB0, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unkF0) == 0xF0, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unkF8) == 0xF8, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk100) == 0x100, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk108) == 0x108, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk120) == 0x120, "Struct_1406eb1a0 layout");
static_assert(offsetof(Struct_1406eb1a0, unk128) == 0x128, "Struct_1406eb1a0 layout");

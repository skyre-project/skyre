// Struct_140291f50 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140291f50 {
    unsigned char _pad_0[0x6C];
    uint32_t unk6C;                           // 6C  std::uint32_t
    unsigned char _pad_70[0x8];
    uint64_t unk78;                           // 78  std::uint64_t
    unsigned char _pad_80[0x8];
    uint64_t unk88;                           // 88  std::uint64_t
    uint8_t unk90[8];                         // 90  std::uint8_t [0x8]
    uint8_t unk98[8];                         // 98  std::uint8_t [0x8]
    uint8_t unkA0[4];                         // A0  std::uint8_t [0x4]
    uint32_t unkA4;                           // A4  std::uint32_t
    unsigned char _pad_A8[0x8];
    uint64_t unkB0;                           // B0  std::uint64_t
    unsigned char _pad_B8[0x8];
    uint64_t unkC0;                           // C0  std::uint64_t
    unsigned char _pad_C8[0x8];
    uint8_t unkD0[4];                         // D0  std::uint8_t [0x4]
    uint32_t unkD4;                           // D4  std::uint32_t
    uint32_t unkD8;                           // D8  std::uint32_t
    unsigned char _pad_DC[0x4];
    uint64_t unkE0;                           // E0  std::uint64_t
    unsigned char _pad_E8[0x8];
    uint64_t unkF0;                           // F0  std::uint64_t
};

static_assert(sizeof(Struct_140291f50) == 0xF8, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unk6C) == 0x6C, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unk78) == 0x78, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unk88) == 0x88, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unk90) == 0x90, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unk98) == 0x98, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unkA0) == 0xA0, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unkA4) == 0xA4, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unkB0) == 0xB0, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unkC0) == 0xC0, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unkD0) == 0xD0, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unkD4) == 0xD4, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unkD8) == 0xD8, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unkE0) == 0xE0, "Struct_140291f50 layout");
static_assert(offsetof(Struct_140291f50, unkF0) == 0xF0, "Struct_140291f50 layout");

// Struct_14081d020 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14081d020 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0xA4];
    uint32_t unkD8;                           // D8  std::uint32_t
    unsigned char _pad_DC[0x4];
    void* unkE0;                              // E0
    float unkE8;                              // E8
    float unkEC;                              // EC
    float unkF0;                              // F0
    float unkF4;                              // F4
    float unkF8;                              // F8
    uint32_t unkFC;                           // FC  std::uint32_t
    float unk100;                             // 100
    float unk104;                             // 104
    float unk108;                             // 108
    unsigned char _pad_10C[0x4];
    uint64_t unk110;                          // 110  std::uint64_t
    float unk118;                             // 118
    unsigned char _pad_11C[0x4];
    uint64_t unk120;                          // 120  std::uint64_t
    unsigned char _pad_128[0x8];
    uint32_t searchLocationCount;             // 130  std::uint32_t  // src: GUESS (confidence: medium) (size of the search location array, lowered when one expires)
    unsigned char _pad_134[0x4];
    uint64_t unk138;                          // 138  std::uint64_t
    unsigned char _pad_140[0x8];
    uint32_t unk148;                          // 148  std::uint32_t
    unsigned char _pad_14C[0x4];
    uint32_t unk150;                          // 150  std::uint32_t
    uint32_t unk154;                          // 154  std::uint32_t
};

static_assert(sizeof(Struct_14081d020) == 0x158, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk08) == 0x08, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk18) == 0x18, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk20) == 0x20, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk30) == 0x30, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unkD8) == 0xD8, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unkE0) == 0xE0, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unkE8) == 0xE8, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unkEC) == 0xEC, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unkF0) == 0xF0, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unkF4) == 0xF4, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unkF8) == 0xF8, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unkFC) == 0xFC, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk100) == 0x100, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk104) == 0x104, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk108) == 0x108, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk110) == 0x110, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk118) == 0x118, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk120) == 0x120, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, searchLocationCount) == 0x130, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk138) == 0x138, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk148) == 0x148, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk150) == 0x150, "Struct_14081d020 layout");
static_assert(offsetof(Struct_14081d020, unk154) == 0x154, "Struct_14081d020 layout");

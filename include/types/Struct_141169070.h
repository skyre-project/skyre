// Struct_141169070 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141169070 {
    unsigned char _pad_0[0x50];
    int64_t unk50;                            // 50  std::int64_t
    uint8_t unk58;                            // 58  std::uint8_t
    unsigned char _pad_59[0x4F];
    int64_t unkA8;                            // A8  std::int64_t
    uint8_t unkB0;                            // B0  std::uint8_t
    unsigned char _pad_B1[0x4F];
    int64_t unk100;                           // 100  std::int64_t
    uint8_t unk108;                           // 108  std::uint8_t
    unsigned char _pad_109[0x33];
    int32_t unk13C;                           // 13C  std::int32_t
    void* unk140;                             // 140
    unsigned char _pad_148[0x8];
    int64_t unk150;                           // 150  std::int64_t
    int64_t unk158;                           // 158  std::int64_t
    int64_t unk160;                           // 160  std::int64_t
    int64_t unk168;                           // 168  std::int64_t
    int64_t unk170;                           // 170  std::int64_t
    unsigned char _pad_178[0x4];
    uint8_t unk17C;                           // 17C  std::uint8_t
    unsigned char _pad_17D[0x3];
    int64_t unk180;                           // 180  std::int64_t
    unsigned char _pad_188[0x1C];
    int32_t unk1A4;                           // 1A4  std::int32_t
    unsigned char _pad_1A8[0x10];
    uint16_t unk1B8;                          // 1B8  std::uint16_t
    unsigned char _pad_1BA[0x6];
    uint16_t unk1C0;                          // 1C0  std::uint16_t
    unsigned char _pad_1C2[0x6];
};

static_assert(sizeof(Struct_141169070) == 0x1C8, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk50) == 0x50, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk58) == 0x58, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unkA8) == 0xA8, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unkB0) == 0xB0, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk100) == 0x100, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk108) == 0x108, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk13C) == 0x13C, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk140) == 0x140, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk150) == 0x150, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk158) == 0x158, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk160) == 0x160, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk168) == 0x168, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk170) == 0x170, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk17C) == 0x17C, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk180) == 0x180, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk1A4) == 0x1A4, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk1B8) == 0x1B8, "Struct_141169070 layout");
static_assert(offsetof(Struct_141169070, unk1C0) == 0x1C0, "Struct_141169070 layout");

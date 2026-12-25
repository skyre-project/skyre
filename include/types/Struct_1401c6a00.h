// Struct_1401c6a00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401c6a00 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
    uint8_t unk30[112];                       // 30  std::uint8_t [0x70]
    uint8_t unkA0[40];                        // A0  std::uint8_t [0x28]
    uint8_t unkC8[152];                       // C8  std::uint8_t [0x98]
    uint8_t unk160[40];                       // 160  std::uint8_t [0x28]
    uint8_t unk188[128];                      // 188  std::uint8_t [0x80]
    uint8_t unk208[144];                      // 208  std::uint8_t [0x90]
    uint8_t unk298[104];                      // 298  std::uint8_t [0x68]
    uint8_t unk300[24];                       // 300  std::uint8_t [0x18]
    void* unk318;                             // 318
    unsigned char _pad_320[0x8];
    int32_t unk328;                           // 328  std::int32_t
    unsigned char _pad_32C[0x4];
    void* unk330;                             // 330
};

static_assert(sizeof(Struct_1401c6a00) == 0x338, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unk00) == 0x00, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unk10) == 0x10, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unk18) == 0x18, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unk28) == 0x28, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unk30) == 0x30, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unkA0) == 0xA0, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unkC8) == 0xC8, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unk160) == 0x160, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unk188) == 0x188, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unk208) == 0x208, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unk298) == 0x298, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unk300) == 0x300, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unk318) == 0x318, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unk328) == 0x328, "Struct_1401c6a00 layout");
static_assert(offsetof(Struct_1401c6a00, unk330) == 0x330, "Struct_1401c6a00 layout");

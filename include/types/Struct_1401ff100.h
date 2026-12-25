// Struct_1401ff100 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401ff100 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    unsigned char _pad_18[0x10];
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    unsigned char _pad_48[0x4];
    float unk4C;                              // 4C
    float unk50;                              // 50
    uint32_t unk54;                           // 54  std::uint32_t
    unsigned char _pad_58[0x20];
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
    uint64_t unk80;                           // 80  std::uint64_t
    uint32_t unk88;                           // 88  std::uint32_t
    unsigned char _pad_8C[0xC];
    uint32_t unk98;                           // 98  std::uint32_t
    float unk9C;                              // 9C
    float unkA0;                              // A0
    uint32_t unkA4;                           // A4  std::uint32_t
    unsigned char _pad_A8[0x4];
    uint32_t unkAC;                           // AC  std::uint32_t
    unsigned char _pad_B0[0x4];
    uint8_t unkB4;                            // B4  std::uint8_t
    uint8_t unkB5;                            // B5  std::uint8_t
    uint8_t unkB6;                            // B6  std::uint8_t
    uint8_t unkB7;                            // B7  std::uint8_t
    uint8_t unkB8;                            // B8  std::uint8_t
    uint8_t unkB9;                            // B9  std::uint8_t
    uint8_t unkBA;                            // BA  std::uint8_t
    uint8_t unkBB;                            // BB  std::uint8_t
    uint8_t unkBC;                            // BC  std::uint8_t
    uint8_t unkBD;                            // BD  std::uint8_t
    uint8_t unkBE;                            // BE  std::uint8_t
    uint8_t unkBF;                            // BF  std::uint8_t
    uint32_t unkC0;                           // C0  std::uint32_t
    unsigned char _pad_C4[0x4];
};

static_assert(sizeof(Struct_1401ff100) == 0xC8, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk00) == 0x00, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk04) == 0x04, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk08) == 0x08, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk0C) == 0x0C, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk10) == 0x10, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk14) == 0x14, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk28) == 0x28, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk38) == 0x38, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk40) == 0x40, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk4C) == 0x4C, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk50) == 0x50, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk54) == 0x54, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk78) == 0x78, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk80) == 0x80, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk88) == 0x88, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk98) == 0x98, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unk9C) == 0x9C, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkA0) == 0xA0, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkA4) == 0xA4, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkAC) == 0xAC, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkB4) == 0xB4, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkB5) == 0xB5, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkB6) == 0xB6, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkB7) == 0xB7, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkB8) == 0xB8, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkB9) == 0xB9, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkBA) == 0xBA, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkBB) == 0xBB, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkBC) == 0xBC, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkBD) == 0xBD, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkBE) == 0xBE, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkBF) == 0xBF, "Struct_1401ff100 layout");
static_assert(offsetof(Struct_1401ff100, unkC0) == 0xC0, "Struct_1401ff100 layout");

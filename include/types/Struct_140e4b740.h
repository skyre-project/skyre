// Struct_140e4b740 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 10 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e4b740 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x18];
    int64_t unk48;                            // 48  std::int64_t
    uint64_t unk50;                           // 50  std::uint64_t
    unsigned char _pad_58[0x18];
    uint32_t unk70;                           // 70  std::uint32_t
    float unk74;                              // 74
    float unk78;                              // 78
    float unk7C;                              // 7C
    float unk80;                              // 80
    uint32_t unk84;                           // 84  std::uint32_t
    unsigned char _pad_88[0x48];
    uint8_t unkD0;                            // D0  std::uint8_t
    unsigned char _pad_D1[0x6F];
    uint8_t unk140[24];                       // 140  std::uint8_t [0x18]
    float unk158;                             // 158
    float unk15C;                             // 15C
    float unk160;                             // 160
    float unk164;                             // 164
    uint32_t unk168;                          // 168  std::uint32_t
    int32_t unk16C;                           // 16C  std::int32_t
    unsigned char _pad_170[0x4];
    int32_t unk174;                           // 174  std::int32_t
    int16_t unk178;                           // 178  std::int16_t
    unsigned char _pad_17A[0x6];
    void* unk180;                             // 180
    unsigned char _pad_188[0x30];
    uint64_t unk1B8;                          // 1B8  std::uint64_t
    int16_t unk1C0;                           // 1C0  std::int16_t
    unsigned char _pad_1C2[0x2];
    uint8_t unk1C4;                           // 1C4  std::uint8_t
    unsigned char _pad_1C5[0x1];
    uint8_t unk1C6;                           // 1C6  std::uint8_t
    unsigned char _pad_1C7[0x1];
    uint8_t unk1C8;                           // 1C8  std::uint8_t
    unsigned char _pad_1C9[0x7];
};

static_assert(sizeof(Struct_140e4b740) == 0x1D0, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk10) == 0x10, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk20) == 0x20, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk28) == 0x28, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk48) == 0x48, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk50) == 0x50, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk70) == 0x70, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk74) == 0x74, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk78) == 0x78, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk7C) == 0x7C, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk80) == 0x80, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk84) == 0x84, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unkD0) == 0xD0, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk140) == 0x140, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk158) == 0x158, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk15C) == 0x15C, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk160) == 0x160, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk164) == 0x164, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk168) == 0x168, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk16C) == 0x16C, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk174) == 0x174, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk178) == 0x178, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk180) == 0x180, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk1B8) == 0x1B8, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk1C0) == 0x1C0, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk1C4) == 0x1C4, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk1C6) == 0x1C6, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk1C8) == 0x1C8, "Struct_140e4b740 layout");

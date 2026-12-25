// Struct_140615280 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140615280; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140615280 {
    unsigned char _pad_0[0xA4];
    int32_t unkA4;                            // A4  std::int32_t
    unsigned char _pad_A8[0x4];
    uint32_t unkAC;                           // AC  std::uint32_t
    void* unkB0;                              // B0
    unsigned char _pad_B8[0x8];
    uint64_t unkC0;                           // C0  std::uint64_t
    unsigned char _pad_C8[0x9C];
    int32_t unk164;                           // 164  std::int32_t
    unsigned char _pad_168[0x4];
    uint32_t unk16C;                          // 16C  std::uint32_t
    void* unk170;                             // 170
    unsigned char _pad_178[0x8];
    uint64_t unk180;                          // 180  std::uint64_t
    unsigned char _pad_188[0x178];
    clib::BSTArray<void> array300;            // 300  BSTArray<void>
    unsigned char _pad_318[0x18];
    void* unk330;                             // 330
    uint64_t unk338;                          // 338  std::uint64_t
    uint32_t unk340;                          // 340  std::uint32_t
    uint16_t unk344;                          // 344  std::uint16_t
    unsigned char _pad_346[0x2];
};

static_assert(sizeof(Struct_140615280) == 0x348, "Struct_140615280 layout");
static_assert(offsetof(Struct_140615280, unkA4) == 0xA4, "Struct_140615280 layout");
static_assert(offsetof(Struct_140615280, unkAC) == 0xAC, "Struct_140615280 layout");
static_assert(offsetof(Struct_140615280, unkB0) == 0xB0, "Struct_140615280 layout");
static_assert(offsetof(Struct_140615280, unkC0) == 0xC0, "Struct_140615280 layout");
static_assert(offsetof(Struct_140615280, unk164) == 0x164, "Struct_140615280 layout");
static_assert(offsetof(Struct_140615280, unk16C) == 0x16C, "Struct_140615280 layout");
static_assert(offsetof(Struct_140615280, unk170) == 0x170, "Struct_140615280 layout");
static_assert(offsetof(Struct_140615280, unk180) == 0x180, "Struct_140615280 layout");
static_assert(offsetof(Struct_140615280, array300) == 0x300, "Struct_140615280 layout");
static_assert(offsetof(Struct_140615280, unk330) == 0x330, "Struct_140615280 layout");
static_assert(offsetof(Struct_140615280, unk338) == 0x338, "Struct_140615280 layout");
static_assert(offsetof(Struct_140615280, unk340) == 0x340, "Struct_140615280 layout");
static_assert(offsetof(Struct_140615280, unk344) == 0x344, "Struct_140615280 layout");

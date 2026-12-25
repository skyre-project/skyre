// Struct_1404f9830 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404f9830 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x68];
    uint32_t unk80;                           // 80  std::uint32_t
    unsigned char _pad_84[0x4];
    uint64_t unk88;                           // 88  std::uint64_t
    uint64_t unk90;                           // 90  std::uint64_t
    uint32_t unk98;                           // 98  std::uint32_t
    unsigned char _pad_9C[0x4];
    uint32_t unkA0;                           // A0  std::uint32_t
    unsigned char _pad_A4[0x4];
    uint16_t unkA8;                           // A8  std::uint16_t
    unsigned char _pad_AA[0x6];
};

static_assert(sizeof(Struct_1404f9830) == 0xB0, "Struct_1404f9830 layout");
static_assert(offsetof(Struct_1404f9830, unk00) == 0x00, "Struct_1404f9830 layout");
static_assert(offsetof(Struct_1404f9830, unk08) == 0x08, "Struct_1404f9830 layout");
static_assert(offsetof(Struct_1404f9830, unk10) == 0x10, "Struct_1404f9830 layout");
static_assert(offsetof(Struct_1404f9830, unk80) == 0x80, "Struct_1404f9830 layout");
static_assert(offsetof(Struct_1404f9830, unk88) == 0x88, "Struct_1404f9830 layout");
static_assert(offsetof(Struct_1404f9830, unk90) == 0x90, "Struct_1404f9830 layout");
static_assert(offsetof(Struct_1404f9830, unk98) == 0x98, "Struct_1404f9830 layout");
static_assert(offsetof(Struct_1404f9830, unkA0) == 0xA0, "Struct_1404f9830 layout");
static_assert(offsetof(Struct_1404f9830, unkA8) == 0xA8, "Struct_1404f9830 layout");

// Struct_140001f9c -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140001f9c {
    uint16_t unk00;                           // 00  std::uint16_t
    uint16_t unk02;                           // 02  std::uint16_t
    uint32_t unk04;                           // 04  std::uint32_t
    unsigned char _pad_8[0x6];
    uint16_t unk0E;                           // 0E  std::uint16_t
    uint16_t unk10;                           // 10  std::uint16_t
    uint16_t unk12;                           // 12  std::uint16_t
    unsigned char _pad_14[0x4];
    uint16_t unk18;                           // 18  std::uint16_t
    unsigned char _pad_1A[0x6];
};

static_assert(sizeof(Struct_140001f9c) == 0x20, "Struct_140001f9c layout");
static_assert(offsetof(Struct_140001f9c, unk00) == 0x00, "Struct_140001f9c layout");
static_assert(offsetof(Struct_140001f9c, unk02) == 0x02, "Struct_140001f9c layout");
static_assert(offsetof(Struct_140001f9c, unk04) == 0x04, "Struct_140001f9c layout");
static_assert(offsetof(Struct_140001f9c, unk0E) == 0x0E, "Struct_140001f9c layout");
static_assert(offsetof(Struct_140001f9c, unk10) == 0x10, "Struct_140001f9c layout");
static_assert(offsetof(Struct_140001f9c, unk12) == 0x12, "Struct_140001f9c layout");
static_assert(offsetof(Struct_140001f9c, unk18) == 0x18, "Struct_140001f9c layout");

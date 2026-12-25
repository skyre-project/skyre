// Struct_140414cf0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140414cf0 {
    uint8_t unk00;                            // 00  std::uint8_t
    uint8_t unk01;                            // 01  std::uint8_t
    uint8_t unk02;                            // 02  std::uint8_t
    unsigned char _pad_3[0x1];
    uint8_t unk04;                            // 04  std::uint8_t
    uint8_t unk05;                            // 05  std::uint8_t
    uint8_t unk06;                            // 06  std::uint8_t
    unsigned char _pad_7[0x1];
    uint8_t unk08;                            // 08  std::uint8_t
    uint8_t unk09;                            // 09  std::uint8_t
    uint8_t unk0A;                            // 0A  std::uint8_t
    unsigned char _pad_B[0x1];
    uint8_t unk0C;                            // 0C  std::uint8_t
    uint8_t unk0D;                            // 0D  std::uint8_t
    uint8_t unk0E;                            // 0E  std::uint8_t
    unsigned char _pad_F[0x1];
    float unk10;                              // 10
    float unk14;                              // 14
    float unk18;                              // 18
    float unk1C;                              // 1C
};

static_assert(sizeof(Struct_140414cf0) == 0x20, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk00) == 0x00, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk01) == 0x01, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk02) == 0x02, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk04) == 0x04, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk05) == 0x05, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk06) == 0x06, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk08) == 0x08, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk09) == 0x09, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk0A) == 0x0A, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk0C) == 0x0C, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk0D) == 0x0D, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk0E) == 0x0E, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk10) == 0x10, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk14) == 0x14, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk18) == 0x18, "Struct_140414cf0 layout");
static_assert(offsetof(Struct_140414cf0, unk1C) == 0x1C, "Struct_140414cf0 layout");

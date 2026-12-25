// Struct_140e43810 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e43810 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    void* unk18;                              // 18
    uint64_t unk20;                           // 20  std::uint64_t
    int32_t unk28;                            // 28  std::int32_t
    uint8_t unk2C;                            // 2C  std::uint8_t
    unsigned char _pad_2D[0x3];
    void* unk30;                              // 30
    uint64_t unk38;                           // 38  std::uint64_t
    int64_t unk40;                            // 40  std::int64_t
    uint8_t unk48;                            // 48  std::uint8_t
    unsigned char _pad_49[0x7];
};

static_assert(sizeof(Struct_140e43810) == 0x50, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, unk00) == 0x00, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, unk08) == 0x08, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, unk10) == 0x10, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, unk18) == 0x18, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, unk20) == 0x20, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, unk28) == 0x28, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, unk2C) == 0x2C, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, unk30) == 0x30, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, unk38) == 0x38, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, unk40) == 0x40, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, unk48) == 0x48, "Struct_140e43810 layout");

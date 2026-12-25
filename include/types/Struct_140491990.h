// Struct_140491990 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140491990 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    int32_t unk28;                            // 28  std::int32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    int32_t unk30;                            // 30  std::int32_t
    int16_t unk34;                            // 34  std::int16_t
    uint16_t unk36;                           // 36  std::uint16_t
    int16_t unk38;                            // 38  std::int16_t
    unsigned char _pad_3A[0x2];
    float unk3C;                              // 3C
};

static_assert(sizeof(Struct_140491990) == 0x40, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, unk08) == 0x08, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, unk10) == 0x10, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, unk18) == 0x18, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, unk20) == 0x20, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, unk28) == 0x28, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, unk2C) == 0x2C, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, unk30) == 0x30, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, unk34) == 0x34, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, unk36) == 0x36, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, unk38) == 0x38, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, unk3C) == 0x3C, "Struct_140491990 layout");

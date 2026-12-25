// Struct_140e52100 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e52100 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x10];
    void* unk28;                              // 28
    uint64_t unk30;                           // 30  std::uint64_t
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    float unk40;                              // 40
    float unk44;                              // 44
    float unk48;                              // 48
    float unk4C;                              // 4C
    uint16_t unk50;                           // 50  std::uint16_t
    unsigned char _pad_52[0x36];
    uint16_t unk88;                           // 88  std::uint16_t
    unsigned char _pad_8A[0x6];
};

static_assert(sizeof(Struct_140e52100) == 0x90, "Struct_140e52100 layout");
static_assert(offsetof(Struct_140e52100, unk10) == 0x10, "Struct_140e52100 layout");
static_assert(offsetof(Struct_140e52100, unk28) == 0x28, "Struct_140e52100 layout");
static_assert(offsetof(Struct_140e52100, unk30) == 0x30, "Struct_140e52100 layout");
static_assert(offsetof(Struct_140e52100, unk38) == 0x38, "Struct_140e52100 layout");
static_assert(offsetof(Struct_140e52100, unk40) == 0x40, "Struct_140e52100 layout");
static_assert(offsetof(Struct_140e52100, unk44) == 0x44, "Struct_140e52100 layout");
static_assert(offsetof(Struct_140e52100, unk48) == 0x48, "Struct_140e52100 layout");
static_assert(offsetof(Struct_140e52100, unk4C) == 0x4C, "Struct_140e52100 layout");
static_assert(offsetof(Struct_140e52100, unk50) == 0x50, "Struct_140e52100 layout");
static_assert(offsetof(Struct_140e52100, unk88) == 0x88, "Struct_140e52100 layout");

// Struct_140e06ae0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e06ae0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x10];
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x1C];
    int32_t unk50;                            // 50  std::int32_t
    unsigned char _pad_54[0x9];
    char unk5D;                               // 5D
    unsigned char _pad_5E[0x5A];
    char unkB8;                               // B8
    unsigned char _pad_B9[0x7];
};

static_assert(sizeof(Struct_140e06ae0) == 0xC0, "Struct_140e06ae0 layout");
static_assert(offsetof(Struct_140e06ae0, unk10) == 0x10, "Struct_140e06ae0 layout");
static_assert(offsetof(Struct_140e06ae0, unk18) == 0x18, "Struct_140e06ae0 layout");
static_assert(offsetof(Struct_140e06ae0, unk2C) == 0x2C, "Struct_140e06ae0 layout");
static_assert(offsetof(Struct_140e06ae0, unk30) == 0x30, "Struct_140e06ae0 layout");
static_assert(offsetof(Struct_140e06ae0, unk50) == 0x50, "Struct_140e06ae0 layout");
static_assert(offsetof(Struct_140e06ae0, unk5D) == 0x5D, "Struct_140e06ae0 layout");
static_assert(offsetof(Struct_140e06ae0, unkB8) == 0xB8, "Struct_140e06ae0 layout");

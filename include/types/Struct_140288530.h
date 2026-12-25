// Struct_140288530 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140288530 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140288530) == 0x38, "Struct_140288530 layout");
static_assert(offsetof(Struct_140288530, unk08) == 0x08, "Struct_140288530 layout");
static_assert(offsetof(Struct_140288530, unk18) == 0x18, "Struct_140288530 layout");
static_assert(offsetof(Struct_140288530, unk20) == 0x20, "Struct_140288530 layout");
static_assert(offsetof(Struct_140288530, unk30) == 0x30, "Struct_140288530 layout");

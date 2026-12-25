// Struct_1403fbcc0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403fbcc0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char _pad_18[0x10];
    void* unk28;                              // 28
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    void* unk40;                              // 40
    unsigned char _pad_48[0x8];
    uint64_t unk50;                           // 50  std::uint64_t
};

static_assert(sizeof(Struct_1403fbcc0) == 0x58, "Struct_1403fbcc0 layout");
static_assert(offsetof(Struct_1403fbcc0, unk08) == 0x08, "Struct_1403fbcc0 layout");
static_assert(offsetof(Struct_1403fbcc0, unk10) == 0x10, "Struct_1403fbcc0 layout");
static_assert(offsetof(Struct_1403fbcc0, unk28) == 0x28, "Struct_1403fbcc0 layout");
static_assert(offsetof(Struct_1403fbcc0, unk30) == 0x30, "Struct_1403fbcc0 layout");
static_assert(offsetof(Struct_1403fbcc0, unk40) == 0x40, "Struct_1403fbcc0 layout");
static_assert(offsetof(Struct_1403fbcc0, unk50) == 0x50, "Struct_1403fbcc0 layout");

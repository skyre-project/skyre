// Struct_1403c8700 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403c8700 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x1C];
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    uint32_t unk60;                           // 60  std::uint32_t
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(Struct_1403c8700) == 0x68, "Struct_1403c8700 layout");
static_assert(offsetof(Struct_1403c8700, unk18) == 0x18, "Struct_1403c8700 layout");
static_assert(offsetof(Struct_1403c8700, unk20) == 0x20, "Struct_1403c8700 layout");
static_assert(offsetof(Struct_1403c8700, unk30) == 0x30, "Struct_1403c8700 layout");
static_assert(offsetof(Struct_1403c8700, unk50) == 0x50, "Struct_1403c8700 layout");
static_assert(offsetof(Struct_1403c8700, unk60) == 0x60, "Struct_1403c8700 layout");

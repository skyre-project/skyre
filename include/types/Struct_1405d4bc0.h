// Struct_1405d4bc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405d4bc0 {
    unsigned char _pad_0[0x14];
    int32_t unk14;                            // 14  std::int32_t
    unsigned char _pad_18[0x50];
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x24];
    float unk90;                              // 90
    unsigned char _pad_94[0x20];
    float unkB4;                              // B4
    float unkB8;                              // B8
    unsigned char _pad_BC[0x4];
    int32_t unkC0;                            // C0  std::int32_t
    unsigned char _pad_C4[0x18];
    uint32_t unkDC;                           // DC  std::uint32_t
};

static_assert(sizeof(Struct_1405d4bc0) == 0xE0, "Struct_1405d4bc0 layout");
static_assert(offsetof(Struct_1405d4bc0, unk14) == 0x14, "Struct_1405d4bc0 layout");
static_assert(offsetof(Struct_1405d4bc0, unk68) == 0x68, "Struct_1405d4bc0 layout");
static_assert(offsetof(Struct_1405d4bc0, unk90) == 0x90, "Struct_1405d4bc0 layout");
static_assert(offsetof(Struct_1405d4bc0, unkB4) == 0xB4, "Struct_1405d4bc0 layout");
static_assert(offsetof(Struct_1405d4bc0, unkB8) == 0xB8, "Struct_1405d4bc0 layout");
static_assert(offsetof(Struct_1405d4bc0, unkC0) == 0xC0, "Struct_1405d4bc0 layout");
static_assert(offsetof(Struct_1405d4bc0, unkDC) == 0xDC, "Struct_1405d4bc0 layout");

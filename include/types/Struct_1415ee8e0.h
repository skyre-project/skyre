// Struct_1415ee8e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415ee8e0 {
    unsigned char _pad_0[0xC];
    float unk0C;                              // 0C
    unsigned char _pad_10[0x4];
    float unk14;                              // 14
    unsigned char _pad_18[0x58];
    uint64_t unk70;                           // 70  std::uint64_t
    unsigned char _pad_78[0x18];
    uint64_t unk90;                           // 90  std::uint64_t
    unsigned char _pad_98[0x48];
    uint8_t unkE0;                            // E0  std::uint8_t
    unsigned char _pad_E1[0x7];
};

static_assert(sizeof(Struct_1415ee8e0) == 0xE8, "Struct_1415ee8e0 layout");
static_assert(offsetof(Struct_1415ee8e0, unk0C) == 0x0C, "Struct_1415ee8e0 layout");
static_assert(offsetof(Struct_1415ee8e0, unk14) == 0x14, "Struct_1415ee8e0 layout");
static_assert(offsetof(Struct_1415ee8e0, unk70) == 0x70, "Struct_1415ee8e0 layout");
static_assert(offsetof(Struct_1415ee8e0, unk90) == 0x90, "Struct_1415ee8e0 layout");
static_assert(offsetof(Struct_1415ee8e0, unkE0) == 0xE0, "Struct_1415ee8e0 layout");

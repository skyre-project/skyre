// Struct_1404d3fc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404d3fc0 {
    unsigned char _pad_0[0x7C];
    float unk7C;                              // 7C
    float unk80;                              // 80
    float unk84;                              // 84
    float unk88;                              // 88
    float unk8C;                              // 8C
    float unk90;                              // 90
    unsigned char _pad_94[0x4];
    char unk98;                               // 98
    unsigned char _pad_99[0x7];
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x8];
    uint32_t unkB0;                           // B0  std::uint32_t
    unsigned char _pad_B4[0x4];
};

static_assert(sizeof(Struct_1404d3fc0) == 0xB8, "Struct_1404d3fc0 layout");
static_assert(offsetof(Struct_1404d3fc0, unk7C) == 0x7C, "Struct_1404d3fc0 layout");
static_assert(offsetof(Struct_1404d3fc0, unk80) == 0x80, "Struct_1404d3fc0 layout");
static_assert(offsetof(Struct_1404d3fc0, unk84) == 0x84, "Struct_1404d3fc0 layout");
static_assert(offsetof(Struct_1404d3fc0, unk88) == 0x88, "Struct_1404d3fc0 layout");
static_assert(offsetof(Struct_1404d3fc0, unk8C) == 0x8C, "Struct_1404d3fc0 layout");
static_assert(offsetof(Struct_1404d3fc0, unk90) == 0x90, "Struct_1404d3fc0 layout");
static_assert(offsetof(Struct_1404d3fc0, unk98) == 0x98, "Struct_1404d3fc0 layout");
static_assert(offsetof(Struct_1404d3fc0, unkA0) == 0xA0, "Struct_1404d3fc0 layout");
static_assert(offsetof(Struct_1404d3fc0, unkB0) == 0xB0, "Struct_1404d3fc0 layout");

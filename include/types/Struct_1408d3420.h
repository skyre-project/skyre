// Struct_1408d3420 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408d3420 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x20];
    int32_t unk28;                            // 28  std::int32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x40];
    void* unk70;                              // 70
    unsigned char _pad_78[0x50];
    uint32_t unkC8;                           // C8  std::uint32_t
    unsigned char _pad_CC[0x4];
    void* unkD0;                              // D0
    void* unkD8;                              // D8
};

static_assert(sizeof(Struct_1408d3420) == 0xE0, "Struct_1408d3420 layout");
static_assert(offsetof(Struct_1408d3420, unk00) == 0x00, "Struct_1408d3420 layout");
static_assert(offsetof(Struct_1408d3420, unk28) == 0x28, "Struct_1408d3420 layout");
static_assert(offsetof(Struct_1408d3420, unk2C) == 0x2C, "Struct_1408d3420 layout");
static_assert(offsetof(Struct_1408d3420, unk70) == 0x70, "Struct_1408d3420 layout");
static_assert(offsetof(Struct_1408d3420, unkC8) == 0xC8, "Struct_1408d3420 layout");
static_assert(offsetof(Struct_1408d3420, unkD0) == 0xD0, "Struct_1408d3420 layout");
static_assert(offsetof(Struct_1408d3420, unkD8) == 0xD8, "Struct_1408d3420 layout");

// Struct_14152ff50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14152ff50 {
    unsigned char _pad_0[0x90];
    void* unk90;                              // 90
    unsigned char _pad_98[0x110];
    uint8_t unk1A8[160];                      // 1A8  std::uint8_t [0xA0]
    unsigned char _pad_248[0x40];
    float unk288;                             // 288
    float unk28C;                             // 28C
};

static_assert(sizeof(Struct_14152ff50) == 0x290, "Struct_14152ff50 layout");
static_assert(offsetof(Struct_14152ff50, unk90) == 0x90, "Struct_14152ff50 layout");
static_assert(offsetof(Struct_14152ff50, unk1A8) == 0x1A8, "Struct_14152ff50 layout");
static_assert(offsetof(Struct_14152ff50, unk288) == 0x288, "Struct_14152ff50 layout");
static_assert(offsetof(Struct_14152ff50, unk28C) == 0x28C, "Struct_14152ff50 layout");

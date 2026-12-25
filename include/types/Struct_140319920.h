// Struct_140319920 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140319920 {
    unsigned char _pad_0[0x9C];
    int32_t unk9C;                            // 9C  std::int32_t
    float unkA0;                              // A0
    float unkA4;                              // A4
    float unkA8;                              // A8
    unsigned char _pad_AC[0xB4];
    uint64_t unk160;                          // 160  std::uint64_t
    int32_t unk168;                           // 168  std::int32_t
    unsigned char _pad_16C[0x4];
};

static_assert(sizeof(Struct_140319920) == 0x170, "Struct_140319920 layout");
static_assert(offsetof(Struct_140319920, unk9C) == 0x9C, "Struct_140319920 layout");
static_assert(offsetof(Struct_140319920, unkA0) == 0xA0, "Struct_140319920 layout");
static_assert(offsetof(Struct_140319920, unkA4) == 0xA4, "Struct_140319920 layout");
static_assert(offsetof(Struct_140319920, unkA8) == 0xA8, "Struct_140319920 layout");
static_assert(offsetof(Struct_140319920, unk160) == 0x160, "Struct_140319920 layout");
static_assert(offsetof(Struct_140319920, unk168) == 0x168, "Struct_140319920 layout");

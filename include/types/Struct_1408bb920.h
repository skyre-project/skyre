// Struct_1408bb920 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408bb920 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x9C];
    uint32_t unkC8;                           // C8  std::uint32_t
    unsigned char _pad_CC[0x4];
    void* unkD0;                              // D0
};

static_assert(sizeof(Struct_1408bb920) == 0xD8, "Struct_1408bb920 layout");
static_assert(offsetof(Struct_1408bb920, unk18) == 0x18, "Struct_1408bb920 layout");
static_assert(offsetof(Struct_1408bb920, unk28) == 0x28, "Struct_1408bb920 layout");
static_assert(offsetof(Struct_1408bb920, unkC8) == 0xC8, "Struct_1408bb920 layout");
static_assert(offsetof(Struct_1408bb920, unkD0) == 0xD0, "Struct_1408bb920 layout");

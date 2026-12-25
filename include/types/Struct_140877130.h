// Struct_140877130 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 11 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 11 functions, 16 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1408d3930;

struct Struct_140877130 {
    unsigned char _pad_0[0x18];
    Struct_1408d3930* unk18;                  // 18
    unsigned char _pad_20[0x8];
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x98];
    uint32_t unkC8;                           // C8  std::uint32_t
    unsigned char _pad_CC[0x4];
    void* unkD0;                              // D0
    void* unkD8;                              // D8
};

static_assert(sizeof(Struct_140877130) == 0xE0, "Struct_140877130 layout");
static_assert(offsetof(Struct_140877130, unk18) == 0x18, "Struct_140877130 layout");
static_assert(offsetof(Struct_140877130, unk28) == 0x28, "Struct_140877130 layout");
static_assert(offsetof(Struct_140877130, unk2C) == 0x2C, "Struct_140877130 layout");
static_assert(offsetof(Struct_140877130, unkC8) == 0xC8, "Struct_140877130 layout");
static_assert(offsetof(Struct_140877130, unkD0) == 0xD0, "Struct_140877130 layout");
static_assert(offsetof(Struct_140877130, unkD8) == 0xD8, "Struct_140877130 layout");

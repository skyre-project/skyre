// Struct_1407aae50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407aae50 {
    float unk00;                              // 00
    float y;                                  // 04  // src: GUESS (confidence: medium) (second part of the zero vector)
    float z;                                  // 08  // src: GUESS (confidence: medium) (third part of the zero vector)
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    float unk18;                              // 18
    float unk1C;                              // 1C
    uint64_t unk20;                           // 20  std::uint64_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
};

static_assert(sizeof(Struct_1407aae50) == 0x30, "Struct_1407aae50 layout");
static_assert(offsetof(Struct_1407aae50, unk00) == 0x00, "Struct_1407aae50 layout");
static_assert(offsetof(Struct_1407aae50, y) == 0x04, "Struct_1407aae50 layout");
static_assert(offsetof(Struct_1407aae50, z) == 0x08, "Struct_1407aae50 layout");
static_assert(offsetof(Struct_1407aae50, unk0C) == 0x0C, "Struct_1407aae50 layout");
static_assert(offsetof(Struct_1407aae50, unk10) == 0x10, "Struct_1407aae50 layout");
static_assert(offsetof(Struct_1407aae50, unk14) == 0x14, "Struct_1407aae50 layout");
static_assert(offsetof(Struct_1407aae50, unk18) == 0x18, "Struct_1407aae50 layout");
static_assert(offsetof(Struct_1407aae50, unk1C) == 0x1C, "Struct_1407aae50 layout");
static_assert(offsetof(Struct_1407aae50, unk20) == 0x20, "Struct_1407aae50 layout");
static_assert(offsetof(Struct_1407aae50, unk28) == 0x28, "Struct_1407aae50 layout");
static_assert(offsetof(Struct_1407aae50, unk2C) == 0x2C, "Struct_1407aae50 layout");

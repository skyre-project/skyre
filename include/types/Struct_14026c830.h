// Struct_14026c830 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14026c830 {
    unsigned char _pad_0[0x2C];
    uint32_t unk2C;                           // 2C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_30[0x8];
    float unk38;                              // 38
    unsigned char _pad_3C[0xC];
    float unk48;                              // 48
    float unk4C;                              // 4C
    float unk50;                              // 50
    float unk54;                              // 54
    float unk58;                              // 58
    float unk5C;                              // 5C
    unsigned char _pad_60[0x1C];
    uint8_t unk7C;                            // 7C  std::uint8_t
    unsigned char _pad_7D[0x3];
};

static_assert(sizeof(Struct_14026c830) == 0x80, "Struct_14026c830 layout");
static_assert(offsetof(Struct_14026c830, unk2C) == 0x2C, "Struct_14026c830 layout");
static_assert(offsetof(Struct_14026c830, unk38) == 0x38, "Struct_14026c830 layout");
static_assert(offsetof(Struct_14026c830, unk48) == 0x48, "Struct_14026c830 layout");
static_assert(offsetof(Struct_14026c830, unk4C) == 0x4C, "Struct_14026c830 layout");
static_assert(offsetof(Struct_14026c830, unk50) == 0x50, "Struct_14026c830 layout");
static_assert(offsetof(Struct_14026c830, unk54) == 0x54, "Struct_14026c830 layout");
static_assert(offsetof(Struct_14026c830, unk58) == 0x58, "Struct_14026c830 layout");
static_assert(offsetof(Struct_14026c830, unk5C) == 0x5C, "Struct_14026c830 layout");
static_assert(offsetof(Struct_14026c830, unk7C) == 0x7C, "Struct_14026c830 layout");

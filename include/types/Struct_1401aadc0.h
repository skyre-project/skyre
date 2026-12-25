// Struct_1401aadc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401aadc0 {
    unsigned char _pad_0[0x9C];
    int32_t unk9C;                            // 9C  std::int32_t
    unsigned char _pad_A0[0xB0];
    uint8_t unk150[16];                       // 150  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk160;                          // 160  std::uint64_t
    int32_t unk168;                           // 168  std::int32_t
    unsigned char _pad_16C[0x4];
};

static_assert(sizeof(Struct_1401aadc0) == 0x170, "Struct_1401aadc0 layout");
static_assert(offsetof(Struct_1401aadc0, unk9C) == 0x9C, "Struct_1401aadc0 layout");
static_assert(offsetof(Struct_1401aadc0, unk150) == 0x150, "Struct_1401aadc0 layout");
static_assert(offsetof(Struct_1401aadc0, unk160) == 0x160, "Struct_1401aadc0 layout");
static_assert(offsetof(Struct_1401aadc0, unk168) == 0x168, "Struct_1401aadc0 layout");

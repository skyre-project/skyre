// Struct_14154d700 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14154d700 {
    unsigned char _pad_0[0xA8];
    uint32_t unkA8;                           // A8  std::uint32_t
    unsigned char _pad_AC[0x1C];
    uint32_t unkC8;                           // C8  std::uint32_t
    float unkCC;                              // CC
    unsigned char _pad_D0[0x20];
    uint8_t unkF0[96];                        // F0  std::uint8_t [0x60]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk150;                          // 150  std::uint32_t
    uint32_t unk154;                          // 154  std::uint32_t
    uint32_t unk158;                          // 158  std::uint32_t
    uint32_t unk15C;                          // 15C  std::uint32_t
    uint32_t unk160;                          // 160  std::uint32_t
    unsigned char _pad_164[0xC];
    uint32_t unk170;                          // 170  std::uint32_t
    unsigned char _pad_174[0x4];
};

static_assert(sizeof(Struct_14154d700) == 0x178, "Struct_14154d700 layout");
static_assert(offsetof(Struct_14154d700, unkA8) == 0xA8, "Struct_14154d700 layout");
static_assert(offsetof(Struct_14154d700, unkC8) == 0xC8, "Struct_14154d700 layout");
static_assert(offsetof(Struct_14154d700, unkCC) == 0xCC, "Struct_14154d700 layout");
static_assert(offsetof(Struct_14154d700, unkF0) == 0xF0, "Struct_14154d700 layout");
static_assert(offsetof(Struct_14154d700, unk150) == 0x150, "Struct_14154d700 layout");
static_assert(offsetof(Struct_14154d700, unk154) == 0x154, "Struct_14154d700 layout");
static_assert(offsetof(Struct_14154d700, unk158) == 0x158, "Struct_14154d700 layout");
static_assert(offsetof(Struct_14154d700, unk15C) == 0x15C, "Struct_14154d700 layout");
static_assert(offsetof(Struct_14154d700, unk160) == 0x160, "Struct_14154d700 layout");
static_assert(offsetof(Struct_14154d700, unk170) == 0x170, "Struct_14154d700 layout");

// Struct_140788a30 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140788a30 {
    unsigned char _pad_0[0xE8];
    uint64_t unkE8;                           // E8  std::uint64_t
    unsigned char _pad_F0[0x8];
    uint32_t unkF8;                           // F8  std::uint32_t
    unsigned char _pad_FC[0x4];
    uint32_t unk100;                          // 100  std::uint32_t
    uint32_t unk104;                          // 104  std::uint32_t
    uint64_t unk108;                          // 108  std::uint64_t
    unsigned char _pad_110[0x8];
    uint32_t unk118;                          // 118  std::uint32_t
    unsigned char _pad_11C[0x4];
    uint32_t unk120;                          // 120  std::uint32_t
    uint32_t unk124;                          // 124  std::uint32_t
    uint8_t unk128[24];                       // 128  std::uint8_t [0x18]
    uint32_t unk140;                          // 140  std::uint32_t
    uint32_t unk144;                          // 144  std::uint32_t
};

static_assert(sizeof(Struct_140788a30) == 0x148, "Struct_140788a30 layout");
static_assert(offsetof(Struct_140788a30, unkE8) == 0xE8, "Struct_140788a30 layout");
static_assert(offsetof(Struct_140788a30, unkF8) == 0xF8, "Struct_140788a30 layout");
static_assert(offsetof(Struct_140788a30, unk100) == 0x100, "Struct_140788a30 layout");
static_assert(offsetof(Struct_140788a30, unk104) == 0x104, "Struct_140788a30 layout");
static_assert(offsetof(Struct_140788a30, unk108) == 0x108, "Struct_140788a30 layout");
static_assert(offsetof(Struct_140788a30, unk118) == 0x118, "Struct_140788a30 layout");
static_assert(offsetof(Struct_140788a30, unk120) == 0x120, "Struct_140788a30 layout");
static_assert(offsetof(Struct_140788a30, unk124) == 0x124, "Struct_140788a30 layout");
static_assert(offsetof(Struct_140788a30, unk128) == 0x128, "Struct_140788a30 layout");
static_assert(offsetof(Struct_140788a30, unk140) == 0x140, "Struct_140788a30 layout");
static_assert(offsetof(Struct_140788a30, unk144) == 0x144, "Struct_140788a30 layout");

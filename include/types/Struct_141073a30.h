// Struct_141073a30 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141073a30 {
    unsigned char _pad_0[0x68];
    void* unk68;                              // 68
    unsigned char _pad_70[0x8];
    uint64_t unk78;                           // 78  std::uint64_t
    unsigned char _pad_80[0x8];
    uint8_t unk88[8];                         // 88  std::uint8_t [0x8]
    uint32_t unk90;                           // 90  std::uint32_t
    uint32_t unk94;                           // 94  std::uint32_t
    unsigned char _pad_98[0x8];
    uint64_t unkA0;                           // A0  std::uint64_t
    uint32_t unkA8;                           // A8  std::uint32_t
    unsigned char _pad_AC[0x4];
    uint32_t unkB0;                           // B0  std::uint32_t
    unsigned char _pad_B4[0x2A4];
    void* unk358;                             // 358
};

static_assert(sizeof(Struct_141073a30) == 0x360, "Struct_141073a30 layout");
static_assert(offsetof(Struct_141073a30, unk68) == 0x68, "Struct_141073a30 layout");
static_assert(offsetof(Struct_141073a30, unk78) == 0x78, "Struct_141073a30 layout");
static_assert(offsetof(Struct_141073a30, unk88) == 0x88, "Struct_141073a30 layout");
static_assert(offsetof(Struct_141073a30, unk90) == 0x90, "Struct_141073a30 layout");
static_assert(offsetof(Struct_141073a30, unk94) == 0x94, "Struct_141073a30 layout");
static_assert(offsetof(Struct_141073a30, unkA0) == 0xA0, "Struct_141073a30 layout");
static_assert(offsetof(Struct_141073a30, unkA8) == 0xA8, "Struct_141073a30 layout");
static_assert(offsetof(Struct_141073a30, unkB0) == 0xB0, "Struct_141073a30 layout");
static_assert(offsetof(Struct_141073a30, unk358) == 0x358, "Struct_141073a30 layout");

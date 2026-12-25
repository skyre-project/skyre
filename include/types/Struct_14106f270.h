// Struct_14106f270 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14106f270 {
    unsigned char _pad_0[0x68];
    void* unk68;                              // 68
    unsigned char _pad_70[0x8];
    uint64_t unk78;                           // 78  std::uint64_t
    unsigned char _pad_80[0x110];
    uint32_t unk190;                          // 190  std::uint32_t
    unsigned char _pad_194[0x1C4];
    void* unk358;                             // 358
    unsigned char _pad_360[0x11];
    uint8_t unk371;                           // 371  std::uint8_t
    unsigned char _pad_372[0x1E];
    uint8_t unk390;                           // 390  std::uint8_t
    unsigned char _pad_391[0x2];
    uint8_t unk393;                           // 393  std::uint8_t
    unsigned char _pad_394[0x4];
};

static_assert(sizeof(Struct_14106f270) == 0x398, "Struct_14106f270 layout");
static_assert(offsetof(Struct_14106f270, unk68) == 0x68, "Struct_14106f270 layout");
static_assert(offsetof(Struct_14106f270, unk78) == 0x78, "Struct_14106f270 layout");
static_assert(offsetof(Struct_14106f270, unk190) == 0x190, "Struct_14106f270 layout");
static_assert(offsetof(Struct_14106f270, unk358) == 0x358, "Struct_14106f270 layout");
static_assert(offsetof(Struct_14106f270, unk371) == 0x371, "Struct_14106f270 layout");
static_assert(offsetof(Struct_14106f270, unk390) == 0x390, "Struct_14106f270 layout");
static_assert(offsetof(Struct_14106f270, unk393) == 0x393, "Struct_14106f270 layout");

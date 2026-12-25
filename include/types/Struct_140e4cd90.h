// Struct_140e4cd90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e4cd90 {
    unsigned char _pad_0[0x48];
    void* unk48;                              // 48
    int32_t unk50;                            // 50  std::int32_t
    unsigned char _pad_54[0x20];
    float unk74;                              // 74
    float unk78;                              // 78
    unsigned char _pad_7C[0x8];
    int32_t unk84;                            // 84  std::int32_t
    unsigned char _pad_88[0x48];
    uint8_t unkD0;                            // D0  std::uint8_t
    unsigned char _pad_D1[0x87];
    float unk158;                             // 158
    float unk15C;                             // 15C
    unsigned char _pad_160[0x68];
    uint8_t unk1C8;                           // 1C8  std::uint8_t
    unsigned char _pad_1C9[0x7];
};

static_assert(sizeof(Struct_140e4cd90) == 0x1D0, "Struct_140e4cd90 layout");
static_assert(offsetof(Struct_140e4cd90, unk48) == 0x48, "Struct_140e4cd90 layout");
static_assert(offsetof(Struct_140e4cd90, unk50) == 0x50, "Struct_140e4cd90 layout");
static_assert(offsetof(Struct_140e4cd90, unk74) == 0x74, "Struct_140e4cd90 layout");
static_assert(offsetof(Struct_140e4cd90, unk78) == 0x78, "Struct_140e4cd90 layout");
static_assert(offsetof(Struct_140e4cd90, unk84) == 0x84, "Struct_140e4cd90 layout");
static_assert(offsetof(Struct_140e4cd90, unkD0) == 0xD0, "Struct_140e4cd90 layout");
static_assert(offsetof(Struct_140e4cd90, unk158) == 0x158, "Struct_140e4cd90 layout");
static_assert(offsetof(Struct_140e4cd90, unk15C) == 0x15C, "Struct_140e4cd90 layout");
static_assert(offsetof(Struct_140e4cd90, unk1C8) == 0x1C8, "Struct_140e4cd90 layout");

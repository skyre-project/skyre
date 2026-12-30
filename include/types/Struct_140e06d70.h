// Struct_140e06d70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e06d70 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    int32_t pathPacker;                       // 18  std::int32_t  // src: GUESS (confidence: medium) (embedded path packer that receives moves, lines and packing)
    int32_t unk1C;                            // 1C  std::int32_t
    unsigned char _pad_20[0x40];
    uint8_t unk60[8];                         // 60  std::uint8_t [0x8]
    int32_t unk68;                            // 68  std::int32_t
    unsigned char _pad_6C[0x4C];
    char unkB8;                               // B8
    char unkB9;                               // B9
    unsigned char _pad_BA[0x6];
};

static_assert(sizeof(Struct_140e06d70) == 0xC0, "Struct_140e06d70 layout");
static_assert(offsetof(Struct_140e06d70, unk10) == 0x10, "Struct_140e06d70 layout");
static_assert(offsetof(Struct_140e06d70, pathPacker) == 0x18, "Struct_140e06d70 layout");
static_assert(offsetof(Struct_140e06d70, unk1C) == 0x1C, "Struct_140e06d70 layout");
static_assert(offsetof(Struct_140e06d70, unk60) == 0x60, "Struct_140e06d70 layout");
static_assert(offsetof(Struct_140e06d70, unk68) == 0x68, "Struct_140e06d70 layout");
static_assert(offsetof(Struct_140e06d70, unkB8) == 0xB8, "Struct_140e06d70 layout");
static_assert(offsetof(Struct_140e06d70, unkB9) == 0xB9, "Struct_140e06d70 layout");

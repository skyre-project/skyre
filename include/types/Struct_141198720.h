// Struct_141198720 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141198720 {
    unsigned char _pad_0[0x150];
    uint8_t unk150;                           // 150  std::uint8_t
    unsigned char _pad_151[0x3];
    uint8_t unk154;                           // 154  std::uint8_t
    unsigned char _pad_155[0x101];
    uint8_t unk256;                           // 256  std::uint8_t
    uint8_t unk257;                           // 257  std::uint8_t
};

static_assert(sizeof(Struct_141198720) == 0x258, "Struct_141198720 layout");
static_assert(offsetof(Struct_141198720, unk150) == 0x150, "Struct_141198720 layout");
static_assert(offsetof(Struct_141198720, unk154) == 0x154, "Struct_141198720 layout");
static_assert(offsetof(Struct_141198720, unk256) == 0x256, "Struct_141198720 layout");
static_assert(offsetof(Struct_141198720, unk257) == 0x257, "Struct_141198720 layout");

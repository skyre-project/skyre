// Struct_140745200 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140745200 {
    unsigned char _pad_0[0x188];
    uint32_t unk188;                          // 188  std::uint32_t
    uint32_t unk18C;                          // 18C  std::uint32_t
    uint32_t unk190;                          // 190  std::uint32_t
    unsigned char _pad_194[0x34];
    uint32_t unk1C8;                          // 1C8  std::uint32_t
    uint32_t unk1CC;                          // 1CC  std::uint32_t
    uint32_t unk1D0;                          // 1D0  std::uint32_t
    unsigned char _pad_1D4[0x4];
};

static_assert(sizeof(Struct_140745200) == 0x1D8, "Struct_140745200 layout");
static_assert(offsetof(Struct_140745200, unk188) == 0x188, "Struct_140745200 layout");
static_assert(offsetof(Struct_140745200, unk18C) == 0x18C, "Struct_140745200 layout");
static_assert(offsetof(Struct_140745200, unk190) == 0x190, "Struct_140745200 layout");
static_assert(offsetof(Struct_140745200, unk1C8) == 0x1C8, "Struct_140745200 layout");
static_assert(offsetof(Struct_140745200, unk1CC) == 0x1CC, "Struct_140745200 layout");
static_assert(offsetof(Struct_140745200, unk1D0) == 0x1D0, "Struct_140745200 layout");

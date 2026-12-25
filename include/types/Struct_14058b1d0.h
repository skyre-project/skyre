// Struct_14058b1d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14058b1d0 {
    unsigned char _pad_0[0x90];
    uint32_t unk90;                           // 90  std::uint32_t
    unsigned char _pad_94[0x34];
    uint32_t unkC8;                           // C8  std::uint32_t
    unsigned char _pad_CC[0xF];
    uint8_t unkDB;                            // DB  std::uint8_t
    unsigned char _pad_DC[0x9];
    uint8_t unkE5;                            // E5  std::uint8_t
    unsigned char _pad_E6[0x2];
    uint8_t unkE8;                            // E8  std::uint8_t
    unsigned char _pad_E9[0x7];
};

static_assert(sizeof(Struct_14058b1d0) == 0xF0, "Struct_14058b1d0 layout");
static_assert(offsetof(Struct_14058b1d0, unk90) == 0x90, "Struct_14058b1d0 layout");
static_assert(offsetof(Struct_14058b1d0, unkC8) == 0xC8, "Struct_14058b1d0 layout");
static_assert(offsetof(Struct_14058b1d0, unkDB) == 0xDB, "Struct_14058b1d0 layout");
static_assert(offsetof(Struct_14058b1d0, unkE5) == 0xE5, "Struct_14058b1d0 layout");
static_assert(offsetof(Struct_14058b1d0, unkE8) == 0xE8, "Struct_14058b1d0 layout");

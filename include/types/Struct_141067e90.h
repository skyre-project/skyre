// Struct_141067e90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141067e90 {
    unsigned char _pad_0[0x10];
    Struct_141067e90* unk10;                  // 10
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x34];
    Struct_141067e90* unk58;                  // 58
};

static_assert(sizeof(Struct_141067e90) == 0x60, "Struct_141067e90 layout");
static_assert(offsetof(Struct_141067e90, unk10) == 0x10, "Struct_141067e90 layout");
static_assert(offsetof(Struct_141067e90, unk18) == 0x18, "Struct_141067e90 layout");
static_assert(offsetof(Struct_141067e90, unk20) == 0x20, "Struct_141067e90 layout");
static_assert(offsetof(Struct_141067e90, unk58) == 0x58, "Struct_141067e90 layout");

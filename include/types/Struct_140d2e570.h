// Struct_140d2e570 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d2e570 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0xC8];
    void* unkE8;                              // E8
    unsigned char _pad_F0[0x96];
    uint8_t unk186;                           // 186  std::uint8_t
    unsigned char _pad_187[0x1];
};

static_assert(sizeof(Struct_140d2e570) == 0x188, "Struct_140d2e570 layout");
static_assert(offsetof(Struct_140d2e570, unk10) == 0x10, "Struct_140d2e570 layout");
static_assert(offsetof(Struct_140d2e570, unk18) == 0x18, "Struct_140d2e570 layout");
static_assert(offsetof(Struct_140d2e570, unkE8) == 0xE8, "Struct_140d2e570 layout");
static_assert(offsetof(Struct_140d2e570, unk186) == 0x186, "Struct_140d2e570 layout");

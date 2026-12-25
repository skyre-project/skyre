// Struct_140518fa0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140518fa0 {
    unsigned char _pad_0[0x160];
    void* unk160;                             // 160
    uint32_t unk168;                          // 168  std::uint32_t
    int32_t unk16C;                           // 16C  std::int32_t
    uint8_t unk170;                           // 170  std::uint8_t
    unsigned char _pad_171[0x7];
};

static_assert(sizeof(Struct_140518fa0) == 0x178, "Struct_140518fa0 layout");
static_assert(offsetof(Struct_140518fa0, unk160) == 0x160, "Struct_140518fa0 layout");
static_assert(offsetof(Struct_140518fa0, unk168) == 0x168, "Struct_140518fa0 layout");
static_assert(offsetof(Struct_140518fa0, unk16C) == 0x16C, "Struct_140518fa0 layout");
static_assert(offsetof(Struct_140518fa0, unk170) == 0x170, "Struct_140518fa0 layout");

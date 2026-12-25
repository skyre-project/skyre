// Struct_140656d10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140656d10 {
    unsigned char _pad_0[0xBC];
    uint32_t unkBC;                           // BC  std::uint32_t
    uint32_t unkC0;                           // C0  std::uint32_t
    unsigned char _pad_C4[0xA8];
    uint32_t unk16C;                          // 16C  std::uint32_t
    uint32_t unk170;                          // 170  std::uint32_t
    uint32_t unk174;                          // 174  std::uint32_t
};

static_assert(sizeof(Struct_140656d10) == 0x178, "Struct_140656d10 layout");
static_assert(offsetof(Struct_140656d10, unkBC) == 0xBC, "Struct_140656d10 layout");
static_assert(offsetof(Struct_140656d10, unkC0) == 0xC0, "Struct_140656d10 layout");
static_assert(offsetof(Struct_140656d10, unk16C) == 0x16C, "Struct_140656d10 layout");
static_assert(offsetof(Struct_140656d10, unk170) == 0x170, "Struct_140656d10 layout");
static_assert(offsetof(Struct_140656d10, unk174) == 0x174, "Struct_140656d10 layout");

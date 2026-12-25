// Struct_14149fc70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14149fc70 {
    unsigned char _pad_0[0x8];
    Struct_14149fc70* unk08;                  // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_30[0x8];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_14149fc70) == 0x40, "Struct_14149fc70 layout");
static_assert(offsetof(Struct_14149fc70, unk08) == 0x08, "Struct_14149fc70 layout");
static_assert(offsetof(Struct_14149fc70, unk10) == 0x10, "Struct_14149fc70 layout");
static_assert(offsetof(Struct_14149fc70, unk18) == 0x18, "Struct_14149fc70 layout");
static_assert(offsetof(Struct_14149fc70, unk20) == 0x20, "Struct_14149fc70 layout");
static_assert(offsetof(Struct_14149fc70, unk28) == 0x28, "Struct_14149fc70 layout");
static_assert(offsetof(Struct_14149fc70, unk38) == 0x38, "Struct_14149fc70 layout");

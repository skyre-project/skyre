// Struct_141113040 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141113040 {
    Struct_141113040* unk00;                  // 00
    Struct_141113040* unk08;                  // 08
    unsigned char _pad_10[0x10];
    double unk20;                             // 20
    void* unk28;                              // 28  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_30[0x8];
    double unk38;                             // 38
    void* unk40;                              // 40
    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t unk4C;                           // 4C  std::uint32_t
    uint32_t unk50;                           // 50  std::uint32_t
    uint32_t unk54;                           // 54  std::uint32_t
    unsigned char _pad_58[0x8];
    void* unk60;                              // 60
};

static_assert(sizeof(Struct_141113040) == 0x68, "Struct_141113040 layout");
static_assert(offsetof(Struct_141113040, unk00) == 0x00, "Struct_141113040 layout");
static_assert(offsetof(Struct_141113040, unk08) == 0x08, "Struct_141113040 layout");
static_assert(offsetof(Struct_141113040, unk20) == 0x20, "Struct_141113040 layout");
static_assert(offsetof(Struct_141113040, unk28) == 0x28, "Struct_141113040 layout");
static_assert(offsetof(Struct_141113040, unk38) == 0x38, "Struct_141113040 layout");
static_assert(offsetof(Struct_141113040, unk40) == 0x40, "Struct_141113040 layout");
static_assert(offsetof(Struct_141113040, unk48) == 0x48, "Struct_141113040 layout");
static_assert(offsetof(Struct_141113040, unk4C) == 0x4C, "Struct_141113040 layout");
static_assert(offsetof(Struct_141113040, unk50) == 0x50, "Struct_141113040 layout");
static_assert(offsetof(Struct_141113040, unk54) == 0x54, "Struct_141113040 layout");
static_assert(offsetof(Struct_141113040, unk60) == 0x60, "Struct_141113040 layout");

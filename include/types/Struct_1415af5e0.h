// Struct_1415af5e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415af5e0 {
    unsigned char _pad_0[0x4000];
    uint32_t unk4000;                         // 4000  std::uint32_t
    uint32_t unk4004;                         // 4004  std::uint32_t
    void* unk4008;                            // 4008
    unsigned char _pad_4010[0x8];
    uint32_t unk4018;                         // 4018  std::uint32_t
    unsigned char _pad_401C[0x4];
};

static_assert(sizeof(Struct_1415af5e0) == 0x4020, "Struct_1415af5e0 layout");
static_assert(offsetof(Struct_1415af5e0, unk4000) == 0x4000, "Struct_1415af5e0 layout");
static_assert(offsetof(Struct_1415af5e0, unk4004) == 0x4004, "Struct_1415af5e0 layout");
static_assert(offsetof(Struct_1415af5e0, unk4008) == 0x4008, "Struct_1415af5e0 layout");
static_assert(offsetof(Struct_1415af5e0, unk4018) == 0x4018, "Struct_1415af5e0 layout");

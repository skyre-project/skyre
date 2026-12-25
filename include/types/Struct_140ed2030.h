// Struct_140ed2030 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ed2030 {
    unsigned char _pad_0[0x14];
    uint8_t unk14[12];                        // 14  std::uint8_t [0xC]
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_140ed2030) == 0x38, "Struct_140ed2030 layout");
static_assert(offsetof(Struct_140ed2030, unk14) == 0x14, "Struct_140ed2030 layout");
static_assert(offsetof(Struct_140ed2030, unk20) == 0x20, "Struct_140ed2030 layout");
static_assert(offsetof(Struct_140ed2030, unk28) == 0x28, "Struct_140ed2030 layout");
static_assert(offsetof(Struct_140ed2030, unk30) == 0x30, "Struct_140ed2030 layout");

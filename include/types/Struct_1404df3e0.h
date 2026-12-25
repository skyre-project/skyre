// Struct_1404df3e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404df3e0 {
    unsigned char _pad_0[0x18];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x2];
    uint16_t unk22;                           // 22  std::uint16_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1404df3e0) == 0x28, "Struct_1404df3e0 layout");
static_assert(offsetof(Struct_1404df3e0, unk18) == 0x18, "Struct_1404df3e0 layout");
static_assert(offsetof(Struct_1404df3e0, unk22) == 0x22, "Struct_1404df3e0 layout");

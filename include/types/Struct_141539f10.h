// Struct_141539f10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141539f10 {
    unsigned char _pad_0[0x8];
    uint8_t unk08;                            // 08  std::uint8_t
    unsigned char _pad_9[0xB];
    int32_t unk14;                            // 14  std::int32_t
    uint64_t unk18;                           // 18  std::uint64_t
    int32_t unk20;                            // 20  std::int32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_141539f10) == 0x28, "Struct_141539f10 layout");
static_assert(offsetof(Struct_141539f10, unk08) == 0x08, "Struct_141539f10 layout");
static_assert(offsetof(Struct_141539f10, unk14) == 0x14, "Struct_141539f10 layout");
static_assert(offsetof(Struct_141539f10, unk18) == 0x18, "Struct_141539f10 layout");
static_assert(offsetof(Struct_141539f10, unk20) == 0x20, "Struct_141539f10 layout");

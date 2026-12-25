// Struct_141554f40 -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141554f40 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint8_t unk18;                            // 18  std::uint8_t
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(Struct_141554f40) == 0x20, "Struct_141554f40 layout");
static_assert(offsetof(Struct_141554f40, unk00) == 0x00, "Struct_141554f40 layout");
static_assert(offsetof(Struct_141554f40, unk08) == 0x08, "Struct_141554f40 layout");
static_assert(offsetof(Struct_141554f40, unk0C) == 0x0C, "Struct_141554f40 layout");
static_assert(offsetof(Struct_141554f40, unk10) == 0x10, "Struct_141554f40 layout");
static_assert(offsetof(Struct_141554f40, unk14) == 0x14, "Struct_141554f40 layout");
static_assert(offsetof(Struct_141554f40, unk18) == 0x18, "Struct_141554f40 layout");

// Struct_14030d360 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14030d360 {
    void* unk00;                              // 00
    unsigned char _pad_8[0xC];
    uint32_t unk14;                           // 14  std::uint32_t
    unsigned char _pad_18[0x28];
    uint8_t unk40;                            // 40  std::uint8_t
    unsigned char _pad_41[0xE7];
    void* unk128;                             // 128
};

static_assert(sizeof(Struct_14030d360) == 0x130, "Struct_14030d360 layout");
static_assert(offsetof(Struct_14030d360, unk00) == 0x00, "Struct_14030d360 layout");
static_assert(offsetof(Struct_14030d360, unk14) == 0x14, "Struct_14030d360 layout");
static_assert(offsetof(Struct_14030d360, unk40) == 0x40, "Struct_14030d360 layout");
static_assert(offsetof(Struct_14030d360, unk128) == 0x128, "Struct_14030d360 layout");

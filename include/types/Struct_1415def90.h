// Struct_1415def90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415def90 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
};

static_assert(sizeof(Struct_1415def90) == 0x18, "Struct_1415def90 layout");
static_assert(offsetof(Struct_1415def90, unk00) == 0x00, "Struct_1415def90 layout");
static_assert(offsetof(Struct_1415def90, unk10) == 0x10, "Struct_1415def90 layout");
static_assert(offsetof(Struct_1415def90, unk14) == 0x14, "Struct_1415def90 layout");

// Struct_1405fbd30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405fbd30 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1405fbd30) == 0x18, "Struct_1405fbd30 layout");
static_assert(offsetof(Struct_1405fbd30, unk00) == 0x00, "Struct_1405fbd30 layout");
static_assert(offsetof(Struct_1405fbd30, unk10) == 0x10, "Struct_1405fbd30 layout");

// Struct_140eb3e80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140eb3e80 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140eb3e80) == 0x18, "Struct_140eb3e80 layout");
static_assert(offsetof(Struct_140eb3e80, unk00) == 0x00, "Struct_140eb3e80 layout");
static_assert(offsetof(Struct_140eb3e80, unk10) == 0x10, "Struct_140eb3e80 layout");

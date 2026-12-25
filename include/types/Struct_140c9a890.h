// Struct_140c9a890 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140c9a890 {
    unsigned char _pad_0[0x10];
    float unk10;                              // 10
    unsigned char _pad_14[0x5C];
    void* unk70;                              // 70
    unsigned char _pad_78[0x10];
    uint8_t unk88;                            // 88  std::uint8_t
    unsigned char _pad_89[0x7];
};

static_assert(sizeof(Struct_140c9a890) == 0x90, "Struct_140c9a890 layout");
static_assert(offsetof(Struct_140c9a890, unk10) == 0x10, "Struct_140c9a890 layout");
static_assert(offsetof(Struct_140c9a890, unk70) == 0x70, "Struct_140c9a890 layout");
static_assert(offsetof(Struct_140c9a890, unk88) == 0x88, "Struct_140c9a890 layout");

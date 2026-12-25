// Struct_1415adc80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415adc80 {
    unsigned char _pad_0[0x20];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1415adc80) == 0x28, "Struct_1415adc80 layout");
static_assert(offsetof(Struct_1415adc80, unk20) == 0x20, "Struct_1415adc80 layout");

// Struct_1401a82b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401a82b0 {
    unsigned char _pad_0[0x44];
    uint8_t unk44;                            // 44  std::uint8_t
    unsigned char _pad_45[0x3];
};

static_assert(sizeof(Struct_1401a82b0) == 0x48, "Struct_1401a82b0 layout");
static_assert(offsetof(Struct_1401a82b0, unk44) == 0x44, "Struct_1401a82b0 layout");

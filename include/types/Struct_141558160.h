// Struct_141558160 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141558160 {
    unsigned char _pad_0[0x32];
    uint8_t unk32;                            // 32  std::uint8_t
    unsigned char _pad_33[0x5];
};

static_assert(sizeof(Struct_141558160) == 0x38, "Struct_141558160 layout");
static_assert(offsetof(Struct_141558160, unk32) == 0x32, "Struct_141558160 layout");

// Struct_140f75d10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f75d10 {
    unsigned char _pad_0[0x4];
    uint8_t unk04;                            // 04  std::uint8_t
    unsigned char _pad_5[0x3];
};

static_assert(sizeof(Struct_140f75d10) == 0x8, "Struct_140f75d10 layout");
static_assert(offsetof(Struct_140f75d10, unk04) == 0x04, "Struct_140f75d10 layout");

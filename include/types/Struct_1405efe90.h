// Struct_1405efe90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405efe90 {
    unsigned char _pad_0[0x3C];
    uint8_t unk3C;                            // 3C  std::uint8_t
    unsigned char _pad_3D[0x3];
};

static_assert(sizeof(Struct_1405efe90) == 0x40, "Struct_1405efe90 layout");
static_assert(offsetof(Struct_1405efe90, unk3C) == 0x3C, "Struct_1405efe90 layout");

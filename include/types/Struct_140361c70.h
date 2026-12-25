// Struct_140361c70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140361c70 {
    unsigned char _pad_0[0x1F];
    uint8_t unk1F;                            // 1F  std::uint8_t
};

static_assert(sizeof(Struct_140361c70) == 0x20, "Struct_140361c70 layout");
static_assert(offsetof(Struct_140361c70, unk1F) == 0x1F, "Struct_140361c70 layout");

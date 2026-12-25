// Struct_14106c040 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14106c040 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint8_t unk18;                            // 18  std::uint8_t
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(Struct_14106c040) == 0x20, "Struct_14106c040 layout");
static_assert(offsetof(Struct_14106c040, unk10) == 0x10, "Struct_14106c040 layout");
static_assert(offsetof(Struct_14106c040, unk18) == 0x18, "Struct_14106c040 layout");

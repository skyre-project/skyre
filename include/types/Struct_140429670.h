// Struct_140429670 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 13 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 13 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140429670 {
    unsigned char _pad_0[0x228];
    uint32_t unk228;                          // 228  std::uint32_t
    unsigned char _pad_22C[0x4];
};

static_assert(sizeof(Struct_140429670) == 0x230, "Struct_140429670 layout");
static_assert(offsetof(Struct_140429670, unk228) == 0x228, "Struct_140429670 layout");

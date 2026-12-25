// Struct_1408b0090 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408b0090 {
    unsigned char _pad_0[0x148];
    uint32_t unk148;                          // 148  std::uint32_t
    unsigned char _pad_14C[0x4];
};

static_assert(sizeof(Struct_1408b0090) == 0x150, "Struct_1408b0090 layout");
static_assert(offsetof(Struct_1408b0090, unk148) == 0x148, "Struct_1408b0090 layout");

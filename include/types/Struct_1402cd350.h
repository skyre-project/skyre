// Struct_1402cd350 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402cd350 {
    unsigned char _pad_0[0xC702];
    uint8_t unkC702;                          // C702  std::uint8_t
    unsigned char _pad_C703[0x5];
};

static_assert(sizeof(Struct_1402cd350) == 0xC708, "Struct_1402cd350 layout");
static_assert(offsetof(Struct_1402cd350, unkC702) == 0xC702, "Struct_1402cd350 layout");

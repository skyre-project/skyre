// Struct_1408bea00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408bea00 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint16_t unk10;                           // 10  std::uint16_t
    unsigned char _pad_12[0x6];
};

static_assert(sizeof(Struct_1408bea00) == 0x18, "Struct_1408bea00 layout");
static_assert(offsetof(Struct_1408bea00, unk08) == 0x08, "Struct_1408bea00 layout");
static_assert(offsetof(Struct_1408bea00, unk10) == 0x10, "Struct_1408bea00 layout");

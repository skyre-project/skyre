// Struct_1414edb70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414edb70 {
    unsigned char _pad_0[0x8];
    uint8_t unk08;                            // 08  std::uint8_t
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(Struct_1414edb70) == 0x10, "Struct_1414edb70 layout");
static_assert(offsetof(Struct_1414edb70, unk08) == 0x08, "Struct_1414edb70 layout");

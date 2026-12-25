// Struct_140cfea00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 13 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cfea00 {
    uint64_t unk00;                           // 00  std::uint64_t
};

static_assert(sizeof(Struct_140cfea00) == 0x8, "Struct_140cfea00 layout");
static_assert(offsetof(Struct_140cfea00, unk00) == 0x00, "Struct_140cfea00 layout");

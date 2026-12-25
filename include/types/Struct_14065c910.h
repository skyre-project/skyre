// Struct_14065c910 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14065c910 {
    unsigned char _pad_0[0xBC];
    uint32_t unkBC;                           // BC  std::uint32_t
};

static_assert(sizeof(Struct_14065c910) == 0xC0, "Struct_14065c910 layout");
static_assert(offsetof(Struct_14065c910, unkBC) == 0xBC, "Struct_14065c910 layout");

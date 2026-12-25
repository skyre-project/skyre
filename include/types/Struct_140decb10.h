// Struct_140decb10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140decb10 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
};

static_assert(sizeof(Struct_140decb10) == 0x10, "Struct_140decb10 layout");
static_assert(offsetof(Struct_140decb10, unk00) == 0x00, "Struct_140decb10 layout");
static_assert(offsetof(Struct_140decb10, unk08) == 0x08, "Struct_140decb10 layout");

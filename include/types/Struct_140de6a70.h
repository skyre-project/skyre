// Struct_140de6a70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140de6a70 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
};

static_assert(sizeof(Struct_140de6a70) == 0x10, "Struct_140de6a70 layout");
static_assert(offsetof(Struct_140de6a70, unk00) == 0x00, "Struct_140de6a70 layout");
static_assert(offsetof(Struct_140de6a70, unk08) == 0x08, "Struct_140de6a70 layout");

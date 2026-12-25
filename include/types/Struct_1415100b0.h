// Struct_1415100b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415100b0 {
    unsigned char _pad_0[0xBC];
    int32_t unkBC;                            // BC  std::int32_t
};

static_assert(sizeof(Struct_1415100b0) == 0xC0, "Struct_1415100b0 layout");
static_assert(offsetof(Struct_1415100b0, unkBC) == 0xBC, "Struct_1415100b0 layout");

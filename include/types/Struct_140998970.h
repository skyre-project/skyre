// Struct_140998970 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140998970 {
    float unk00;                              // 00
    float unk04;                              // 04
    int64_t unk08;                            // 08  std::int64_t
};

static_assert(sizeof(Struct_140998970) == 0x10, "Struct_140998970 layout");
static_assert(offsetof(Struct_140998970, unk00) == 0x00, "Struct_140998970 layout");
static_assert(offsetof(Struct_140998970, unk04) == 0x04, "Struct_140998970 layout");
static_assert(offsetof(Struct_140998970, unk08) == 0x08, "Struct_140998970 layout");

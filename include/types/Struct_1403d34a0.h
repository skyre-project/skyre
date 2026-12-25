// Struct_1403d34a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 13 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403d34a0 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_1403d34a0) == 0x10, "Struct_1403d34a0 layout");
static_assert(offsetof(Struct_1403d34a0, unk00) == 0x00, "Struct_1403d34a0 layout");
static_assert(offsetof(Struct_1403d34a0, unk04) == 0x04, "Struct_1403d34a0 layout");
static_assert(offsetof(Struct_1403d34a0, unk08) == 0x08, "Struct_1403d34a0 layout");

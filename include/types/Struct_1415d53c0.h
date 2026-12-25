// Struct_1415d53c0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415d53c0 {
    uint32_t unk00;                           // 00  std::uint32_t
    float unk04;                              // 04
    float unk08;                              // 08
    float unk0C;                              // 0C
};

static_assert(sizeof(Struct_1415d53c0) == 0x10, "Struct_1415d53c0 layout");
static_assert(offsetof(Struct_1415d53c0, unk00) == 0x00, "Struct_1415d53c0 layout");
static_assert(offsetof(Struct_1415d53c0, unk04) == 0x04, "Struct_1415d53c0 layout");
static_assert(offsetof(Struct_1415d53c0, unk08) == 0x08, "Struct_1415d53c0 layout");
static_assert(offsetof(Struct_1415d53c0, unk0C) == 0x0C, "Struct_1415d53c0 layout");

// Struct_1409b3640 -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409b3640 {
    unsigned char _pad_0[0xA0];
    uint32_t unkA0;                           // A0  std::uint32_t
    uint32_t unkA4;                           // A4  std::uint32_t
};

static_assert(sizeof(Struct_1409b3640) == 0xA8, "Struct_1409b3640 layout");
static_assert(offsetof(Struct_1409b3640, unkA0) == 0xA0, "Struct_1409b3640 layout");
static_assert(offsetof(Struct_1409b3640, unkA4) == 0xA4, "Struct_1409b3640 layout");

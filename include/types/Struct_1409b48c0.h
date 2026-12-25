// Struct_1409b48c0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409b48c0 {
    unsigned char _pad_0[0xD8];
    uint32_t unkD8;                           // D8  std::uint32_t
    uint32_t unkDC;                           // DC  std::uint32_t
};

static_assert(sizeof(Struct_1409b48c0) == 0xE0, "Struct_1409b48c0 layout");
static_assert(offsetof(Struct_1409b48c0, unkD8) == 0xD8, "Struct_1409b48c0 layout");
static_assert(offsetof(Struct_1409b48c0, unkDC) == 0xDC, "Struct_1409b48c0 layout");

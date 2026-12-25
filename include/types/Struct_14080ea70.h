// Struct_14080ea70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14080ea70 {
    unsigned char _pad_0[0xA0];
    uint32_t unkA0;                           // A0  std::uint32_t
    float unkA4;                              // A4
    float unkA8;                              // A8
    float unkAC;                              // AC
};

static_assert(sizeof(Struct_14080ea70) == 0xB0, "Struct_14080ea70 layout");
static_assert(offsetof(Struct_14080ea70, unkA0) == 0xA0, "Struct_14080ea70 layout");
static_assert(offsetof(Struct_14080ea70, unkA4) == 0xA4, "Struct_14080ea70 layout");
static_assert(offsetof(Struct_14080ea70, unkA8) == 0xA8, "Struct_14080ea70 layout");
static_assert(offsetof(Struct_14080ea70, unkAC) == 0xAC, "Struct_14080ea70 layout");

// Struct_1414c4190 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414c4190 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    unsigned char _pad_8[0x18];
    uint64_t unk20;                           // 20  std::uint64_t
};

static_assert(sizeof(Struct_1414c4190) == 0x28, "Struct_1414c4190 layout");
static_assert(offsetof(Struct_1414c4190, unk04) == 0x04, "Struct_1414c4190 layout");
static_assert(offsetof(Struct_1414c4190, unk20) == 0x20, "Struct_1414c4190 layout");

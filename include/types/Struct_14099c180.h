// Struct_14099c180 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14099c180 {
    unsigned char _pad_0[0x10];
    uint16_t unk10;                           // 10  std::uint16_t
    unsigned char _pad_12[0x6];
};

static_assert(sizeof(Struct_14099c180) == 0x18, "Struct_14099c180 layout");
static_assert(offsetof(Struct_14099c180, unk10) == 0x10, "Struct_14099c180 layout");

// Struct_1406635b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406635b0 {
    unsigned char _pad_0[0x50];
    uint8_t unk50;                            // 50  std::uint8_t
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(Struct_1406635b0) == 0x58, "Struct_1406635b0 layout");
static_assert(offsetof(Struct_1406635b0, unk50) == 0x50, "Struct_1406635b0 layout");

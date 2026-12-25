// Struct_14057ae50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14057ae50 {
    uint8_t unk00;                            // 00  std::uint8_t
    unsigned char _pad_1[0x7];
};

static_assert(sizeof(Struct_14057ae50) == 0x8, "Struct_14057ae50 layout");
static_assert(offsetof(Struct_14057ae50, unk00) == 0x00, "Struct_14057ae50 layout");

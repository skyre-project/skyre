// Struct_1405ef4c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405ef4c0 {
    unsigned char _pad_0[0x32];
    uint16_t unk32;                           // 32  std::uint16_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1405ef4c0) == 0x38, "Struct_1405ef4c0 layout");
static_assert(offsetof(Struct_1405ef4c0, unk32) == 0x32, "Struct_1405ef4c0 layout");

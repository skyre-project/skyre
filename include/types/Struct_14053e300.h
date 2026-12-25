// Struct_14053e300 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14053e300 {
    unsigned char _pad_0[0x10];
    int64_t unk10;                            // 10  std::int64_t
    unsigned char _pad_18[0xC];
    uint16_t unk24;                           // 24  std::uint16_t
    unsigned char _pad_26[0x2];
};

static_assert(sizeof(Struct_14053e300) == 0x28, "Struct_14053e300 layout");
static_assert(offsetof(Struct_14053e300, unk10) == 0x10, "Struct_14053e300 layout");
static_assert(offsetof(Struct_14053e300, unk24) == 0x24, "Struct_14053e300 layout");

// Struct_1407b3930 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407b3930 {
    unsigned char _pad_0[0x25];
    uint8_t unk25;                            // 25  std::uint8_t
    unsigned char _pad_26[0x2];
};

static_assert(sizeof(Struct_1407b3930) == 0x28, "Struct_1407b3930 layout");
static_assert(offsetof(Struct_1407b3930, unk25) == 0x25, "Struct_1407b3930 layout");

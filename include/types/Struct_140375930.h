// Struct_140375930 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140375930 {
    unsigned char _pad_0[0x110];
    int64_t unk110;                           // 110  std::int64_t
    unsigned char _pad_118[0x1F0];
    void* unk308;                             // 308
};

static_assert(sizeof(Struct_140375930) == 0x310, "Struct_140375930 layout");
static_assert(offsetof(Struct_140375930, unk110) == 0x110, "Struct_140375930 layout");
static_assert(offsetof(Struct_140375930, unk308) == 0x308, "Struct_140375930 layout");

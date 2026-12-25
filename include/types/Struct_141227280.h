// Struct_141227280 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141227280 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_141227280) == 0x10, "Struct_141227280 layout");
static_assert(offsetof(Struct_141227280, unk00) == 0x00, "Struct_141227280 layout");
static_assert(offsetof(Struct_141227280, unk08) == 0x08, "Struct_141227280 layout");

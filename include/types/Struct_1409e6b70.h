// Struct_1409e6b70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409e6b70 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
};

static_assert(sizeof(Struct_1409e6b70) == 0x18, "Struct_1409e6b70 layout");
static_assert(offsetof(Struct_1409e6b70, unk08) == 0x08, "Struct_1409e6b70 layout");
static_assert(offsetof(Struct_1409e6b70, unk10) == 0x10, "Struct_1409e6b70 layout");

// Struct_140381250 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140381250 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_140381250) == 0x10, "Struct_140381250 layout");
static_assert(offsetof(Struct_140381250, unk04) == 0x04, "Struct_140381250 layout");
static_assert(offsetof(Struct_140381250, unk08) == 0x08, "Struct_140381250 layout");

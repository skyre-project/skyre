// Struct_140ec19d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ec19d0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140ec19d0) == 0x18, "Struct_140ec19d0 layout");
static_assert(offsetof(Struct_140ec19d0, unk08) == 0x08, "Struct_140ec19d0 layout");
static_assert(offsetof(Struct_140ec19d0, unk10) == 0x10, "Struct_140ec19d0 layout");

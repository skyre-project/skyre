// Struct_140470370 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140470370 {
    unsigned char _pad_0[0x28];
    void* unk28;                              // 28  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_30[0x18];
    uint8_t unk48;                            // 48  std::uint8_t
    unsigned char _pad_49[0x7];
};

static_assert(sizeof(Struct_140470370) == 0x50, "Struct_140470370 layout");
static_assert(offsetof(Struct_140470370, unk28) == 0x28, "Struct_140470370 layout");
static_assert(offsetof(Struct_140470370, unk48) == 0x48, "Struct_140470370 layout");

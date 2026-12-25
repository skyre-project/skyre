// Struct_14075d0a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14075d0a0 {
    void* unk00;                              // 00
    uint8_t unk08;                            // 08  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_9[0x17];
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_14075d0a0) == 0x28, "Struct_14075d0a0 layout");
static_assert(offsetof(Struct_14075d0a0, unk00) == 0x00, "Struct_14075d0a0 layout");
static_assert(offsetof(Struct_14075d0a0, unk08) == 0x08, "Struct_14075d0a0 layout");
static_assert(offsetof(Struct_14075d0a0, unk20) == 0x20, "Struct_14075d0a0 layout");

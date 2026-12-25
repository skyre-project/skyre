// Struct_14061b380 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14061b380 {
    unsigned char _pad_0[0x40];
    int64_t unk40;                            // 40  std::int64_t
    void* unk48;                              // 48  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_50[0x18];
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_14061b380) == 0x70, "Struct_14061b380 layout");
static_assert(offsetof(Struct_14061b380, unk40) == 0x40, "Struct_14061b380 layout");
static_assert(offsetof(Struct_14061b380, unk48) == 0x48, "Struct_14061b380 layout");
static_assert(offsetof(Struct_14061b380, unk68) == 0x68, "Struct_14061b380 layout");

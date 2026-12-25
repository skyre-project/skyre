// Struct_14033ed80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14033ed80 {
    unsigned char _pad_0[0x40];
    void* unk40;                              // 40
    unsigned char _pad_48[0x20];
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_14033ed80) == 0x70, "Struct_14033ed80 layout");
static_assert(offsetof(Struct_14033ed80, unk40) == 0x40, "Struct_14033ed80 layout");
static_assert(offsetof(Struct_14033ed80, unk68) == 0x68, "Struct_14033ed80 layout");

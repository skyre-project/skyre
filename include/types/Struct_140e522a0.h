// Struct_140e522a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e522a0 {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
};

static_assert(sizeof(Struct_140e522a0) == 0x48, "Struct_140e522a0 layout");
static_assert(offsetof(Struct_140e522a0, unk20) == 0x20, "Struct_140e522a0 layout");
static_assert(offsetof(Struct_140e522a0, unk30) == 0x30, "Struct_140e522a0 layout");
static_assert(offsetof(Struct_140e522a0, unk38) == 0x38, "Struct_140e522a0 layout");
static_assert(offsetof(Struct_140e522a0, unk40) == 0x40, "Struct_140e522a0 layout");

// Struct_140f225a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f225a0 {
    unsigned char _pad_0[0x24];
    uint32_t unk24;                           // 24  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    int64_t unk38;                            // 38  std::int64_t
    int64_t unk40;                            // 40  std::int64_t
};

static_assert(sizeof(Struct_140f225a0) == 0x48, "Struct_140f225a0 layout");
static_assert(offsetof(Struct_140f225a0, unk24) == 0x24, "Struct_140f225a0 layout");
static_assert(offsetof(Struct_140f225a0, unk30) == 0x30, "Struct_140f225a0 layout");
static_assert(offsetof(Struct_140f225a0, unk38) == 0x38, "Struct_140f225a0 layout");
static_assert(offsetof(Struct_140f225a0, unk40) == 0x40, "Struct_140f225a0 layout");

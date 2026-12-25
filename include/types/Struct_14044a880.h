// Struct_14044a880 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14044a880 {
    unsigned char _pad_0[0x1C];
    uint32_t unk1C;                           // 1C  std::uint32_t
    unsigned char _pad_20[0x18];
    void* unk38;                              // 38
    uint64_t unk40;                           // 40  std::uint64_t
};

static_assert(sizeof(Struct_14044a880) == 0x48, "Struct_14044a880 layout");
static_assert(offsetof(Struct_14044a880, unk1C) == 0x1C, "Struct_14044a880 layout");
static_assert(offsetof(Struct_14044a880, unk38) == 0x38, "Struct_14044a880 layout");
static_assert(offsetof(Struct_14044a880, unk40) == 0x40, "Struct_14044a880 layout");

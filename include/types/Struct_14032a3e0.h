// Struct_14032a3e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14032a3e0 {
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0xC0];
    void* unkE0;                              // E0
};

static_assert(sizeof(Struct_14032a3e0) == 0xE8, "Struct_14032a3e0 layout");
static_assert(offsetof(Struct_14032a3e0, unk0C) == 0x0C, "Struct_14032a3e0 layout");
static_assert(offsetof(Struct_14032a3e0, unk18) == 0x18, "Struct_14032a3e0 layout");
static_assert(offsetof(Struct_14032a3e0, unkE0) == 0xE0, "Struct_14032a3e0 layout");

// Struct_140451ff0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140451ff0 {
    unsigned char _pad_0[0x24];
    uint32_t unk24;                           // 24  std::uint32_t
    float unk28;                              // 28
    float unk2C;                              // 2C
};

static_assert(sizeof(Struct_140451ff0) == 0x30, "Struct_140451ff0 layout");
static_assert(offsetof(Struct_140451ff0, unk24) == 0x24, "Struct_140451ff0 layout");
static_assert(offsetof(Struct_140451ff0, unk28) == 0x28, "Struct_140451ff0 layout");
static_assert(offsetof(Struct_140451ff0, unk2C) == 0x2C, "Struct_140451ff0 layout");

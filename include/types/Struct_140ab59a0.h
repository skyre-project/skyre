// Struct_140ab59a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ab59a0 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08  std::uint32_t
    int32_t unk0C;                            // 0C  std::int32_t
};

static_assert(sizeof(Struct_140ab59a0) == 0x10, "Struct_140ab59a0 layout");
static_assert(offsetof(Struct_140ab59a0, unk00) == 0x00, "Struct_140ab59a0 layout");
static_assert(offsetof(Struct_140ab59a0, unk08) == 0x08, "Struct_140ab59a0 layout");
static_assert(offsetof(Struct_140ab59a0, unk0C) == 0x0C, "Struct_140ab59a0 layout");

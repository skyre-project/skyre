// Struct_140ba70a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ba70a0 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
    int32_t unk10;                            // 10  std::int32_t
    int32_t unk14;                            // 14  std::int32_t
};

static_assert(sizeof(Struct_140ba70a0) == 0x18, "Struct_140ba70a0 layout");
static_assert(offsetof(Struct_140ba70a0, unk00) == 0x00, "Struct_140ba70a0 layout");
static_assert(offsetof(Struct_140ba70a0, unk08) == 0x08, "Struct_140ba70a0 layout");
static_assert(offsetof(Struct_140ba70a0, unk0C) == 0x0C, "Struct_140ba70a0 layout");
static_assert(offsetof(Struct_140ba70a0, unk10) == 0x10, "Struct_140ba70a0 layout");
static_assert(offsetof(Struct_140ba70a0, unk14) == 0x14, "Struct_140ba70a0 layout");

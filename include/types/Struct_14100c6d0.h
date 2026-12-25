// Struct_14100c6d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14100c6d0 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    int32_t unk18;                            // 18  std::int32_t
    int32_t unk1C;                            // 1C  std::int32_t
};

static_assert(sizeof(Struct_14100c6d0) == 0x20, "Struct_14100c6d0 layout");
static_assert(offsetof(Struct_14100c6d0, unk00) == 0x00, "Struct_14100c6d0 layout");
static_assert(offsetof(Struct_14100c6d0, unk08) == 0x08, "Struct_14100c6d0 layout");
static_assert(offsetof(Struct_14100c6d0, unk10) == 0x10, "Struct_14100c6d0 layout");
static_assert(offsetof(Struct_14100c6d0, unk18) == 0x18, "Struct_14100c6d0 layout");
static_assert(offsetof(Struct_14100c6d0, unk1C) == 0x1C, "Struct_14100c6d0 layout");

// Struct_140992640 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140909ef1, 0x18 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140992640 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
};

static_assert(sizeof(Struct_140992640) == 0x18, "Struct_140992640 layout");
static_assert(offsetof(Struct_140992640, unk00) == 0x00, "Struct_140992640 layout");
static_assert(offsetof(Struct_140992640, unk08) == 0x08, "Struct_140992640 layout");
static_assert(offsetof(Struct_140992640, unk10) == 0x10, "Struct_140992640 layout");

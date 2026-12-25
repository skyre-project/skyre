// Struct_14100f570 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x14100dfb6, 0x28 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14100f570 {
    int64_t unk00;                            // 00  std::int64_t
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x18];
};

static_assert(sizeof(Struct_14100f570) == 0x28, "Struct_14100f570 layout");
static_assert(offsetof(Struct_14100f570, unk00) == 0x00, "Struct_14100f570 layout");
static_assert(offsetof(Struct_14100f570, unk08) == 0x08, "Struct_14100f570 layout");

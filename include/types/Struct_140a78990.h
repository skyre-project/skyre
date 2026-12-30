// Struct_140a78990 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140a7bba0, 0x10 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a78990 {
    int64_t head;                             // 00  std::int64_t  // src: GUESS (confidence: medium) (head node of the tree)
    int64_t unk08;                            // 08  std::int64_t
};

static_assert(sizeof(Struct_140a78990) == 0x10, "Struct_140a78990 layout");
static_assert(offsetof(Struct_140a78990, head) == 0x00, "Struct_140a78990 layout");
static_assert(offsetof(Struct_140a78990, unk08) == 0x08, "Struct_140a78990 layout");

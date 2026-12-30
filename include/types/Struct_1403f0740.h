// Struct_1403f0740 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403f0740 {
    int64_t item;                             // 00  std::int64_t  // src: GUESS (confidence: medium) (payload of the list node, a dialogue item)
    int64_t next;                             // 08  std::int64_t  // src: GUESS (confidence: medium) (next node of the list)
    int64_t unk10;                            // 10  std::int64_t
};

static_assert(sizeof(Struct_1403f0740) == 0x18, "Struct_1403f0740 layout");
static_assert(offsetof(Struct_1403f0740, item) == 0x00, "Struct_1403f0740 layout");
static_assert(offsetof(Struct_1403f0740, next) == 0x08, "Struct_1403f0740 layout");
static_assert(offsetof(Struct_1403f0740, unk10) == 0x10, "Struct_1403f0740 layout");

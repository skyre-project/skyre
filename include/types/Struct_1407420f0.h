// Struct_1407420f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407420f0 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t next;                             // 08  std::int64_t  // src: GUESS (confidence: medium) (becomes the new list head when the first node is taken)
};

static_assert(sizeof(Struct_1407420f0) == 0x10, "Struct_1407420f0 layout");
static_assert(offsetof(Struct_1407420f0, unk00) == 0x00, "Struct_1407420f0 layout");
static_assert(offsetof(Struct_1407420f0, next) == 0x08, "Struct_1407420f0 layout");

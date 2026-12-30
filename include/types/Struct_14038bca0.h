// Struct_14038bca0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14038bca0 {
    int64_t item;                             // 00  std::int64_t  // src: GUESS (confidence: medium) (content of the list head, receives each body part)
    int64_t unk08;                            // 08  std::int64_t
};

static_assert(sizeof(Struct_14038bca0) == 0x10, "Struct_14038bca0 layout");
static_assert(offsetof(Struct_14038bca0, item) == 0x00, "Struct_14038bca0 layout");
static_assert(offsetof(Struct_14038bca0, unk08) == 0x08, "Struct_14038bca0 layout");

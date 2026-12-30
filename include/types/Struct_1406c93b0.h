// Struct_1406c93b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406c93b0 {
    void* item;                               // 00  // src: GUESS (confidence: medium) (form of the list entry that is equipped)
    int64_t unk08;                            // 08  std::int64_t
};

static_assert(sizeof(Struct_1406c93b0) == 0x10, "Struct_1406c93b0 layout");
static_assert(offsetof(Struct_1406c93b0, item) == 0x00, "Struct_1406c93b0 layout");
static_assert(offsetof(Struct_1406c93b0, unk08) == 0x08, "Struct_1406c93b0 layout");

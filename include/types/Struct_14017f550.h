// Struct_14017f550 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14017f550 {
    int64_t item;                             // 00  std::int64_t  // src: GUESS (confidence: medium) (payload of the simple list node)
    int64_t next;                             // 08  std::int64_t  // src: GUESS (confidence: medium) (next node of the list)
};

static_assert(sizeof(Struct_14017f550) == 0x10, "Struct_14017f550 layout");
static_assert(offsetof(Struct_14017f550, item) == 0x00, "Struct_14017f550 layout");
static_assert(offsetof(Struct_14017f550, next) == 0x08, "Struct_14017f550 layout");

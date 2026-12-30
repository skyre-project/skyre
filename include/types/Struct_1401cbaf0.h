// Struct_1401cbaf0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401cbaf0 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t next;                             // 08  std::int64_t  // src: GUESS (confidence: medium) (link to the next list node, replaced while nodes are freed)
};

static_assert(sizeof(Struct_1401cbaf0) == 0x10, "Struct_1401cbaf0 layout");
static_assert(offsetof(Struct_1401cbaf0, unk00) == 0x00, "Struct_1401cbaf0 layout");
static_assert(offsetof(Struct_1401cbaf0, next) == 0x08, "Struct_1401cbaf0 layout");

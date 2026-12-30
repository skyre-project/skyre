// Struct_1403f3300 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403f3300 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x38];
    Struct_1403f3300* next;                   // 40  // src: GUESS (confidence: medium) (followed to the end of the list where nodes are appended)
};

static_assert(sizeof(Struct_1403f3300) == 0x48, "Struct_1403f3300 layout");
static_assert(offsetof(Struct_1403f3300, unk00) == 0x00, "Struct_1403f3300 layout");
static_assert(offsetof(Struct_1403f3300, next) == 0x40, "Struct_1403f3300 layout");

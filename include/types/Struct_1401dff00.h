// Struct_1401dff00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401dff00 {
    int32_t count;                            // 00  std::int32_t  // src: GUESS (confidence: medium) (copied from the item count, starts at one)
    unsigned char _pad_4[0x4];
    uint64_t item;                            // 08  std::uint64_t  // src: GUESS (confidence: medium) (form that lies in the container)
    void* itemExtra;                          // 10  // src: GUESS (confidence: medium) (extra record of the container item)
};

static_assert(sizeof(Struct_1401dff00) == 0x18, "Struct_1401dff00 layout");
static_assert(offsetof(Struct_1401dff00, count) == 0x00, "Struct_1401dff00 layout");
static_assert(offsetof(Struct_1401dff00, item) == 0x08, "Struct_1401dff00 layout");
static_assert(offsetof(Struct_1401dff00, itemExtra) == 0x10, "Struct_1401dff00 layout");

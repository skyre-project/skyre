// Struct_1411b0950 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b0950 {
    int64_t unitShift;                        // 00  std::int64_t  // src: GUESS (confidence: medium) (shift between unit counts and byte sizes)
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    uint8_t unk18[8];                         // 18  std::uint8_t [0x8]
    void* addressTree;                        // 20  // src: GUESS (confidence: medium) (free block tree handled through the address accessor)
    uint64_t freeUnits;                       // 28  std::uint64_t  // src: GUESS (confidence: medium) (reduced and raised by the size of free blocks)
};

static_assert(sizeof(Struct_1411b0950) == 0x30, "Struct_1411b0950 layout");
static_assert(offsetof(Struct_1411b0950, unitShift) == 0x00, "Struct_1411b0950 layout");
static_assert(offsetof(Struct_1411b0950, unk08) == 0x08, "Struct_1411b0950 layout");
static_assert(offsetof(Struct_1411b0950, unk10) == 0x10, "Struct_1411b0950 layout");
static_assert(offsetof(Struct_1411b0950, unk18) == 0x18, "Struct_1411b0950 layout");
static_assert(offsetof(Struct_1411b0950, addressTree) == 0x20, "Struct_1411b0950 layout");
static_assert(offsetof(Struct_1411b0950, freeUnits) == 0x28, "Struct_1411b0950 layout");

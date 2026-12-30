// Struct_1411b1190 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b1190 {
    uint64_t unitShift;                       // 00  std::uint64_t  // src: GUESS (confidence: medium) (shift between unit counts and byte sizes)
    uint64_t minBlockSize;                    // 08  std::uint64_t  // src: GUESS (confidence: medium) (lower bound for requested size and alignment)
    unsigned char _pad_10[0x8];
    uint8_t unk18[8];                         // 18  std::uint8_t [0x8]
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t freeUnits;                       // 28  std::uint64_t  // src: GUESS (confidence: medium) (reduced and raised by the size of free blocks)
};

static_assert(sizeof(Struct_1411b1190) == 0x30, "Struct_1411b1190 layout");
static_assert(offsetof(Struct_1411b1190, unitShift) == 0x00, "Struct_1411b1190 layout");
static_assert(offsetof(Struct_1411b1190, minBlockSize) == 0x08, "Struct_1411b1190 layout");
static_assert(offsetof(Struct_1411b1190, unk18) == 0x18, "Struct_1411b1190 layout");
static_assert(offsetof(Struct_1411b1190, unk20) == 0x20, "Struct_1411b1190 layout");
static_assert(offsetof(Struct_1411b1190, freeUnits) == 0x28, "Struct_1411b1190 layout");

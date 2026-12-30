// Struct_140fe0b60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fe0b60 {
    unsigned char _pad_0[0x88];
    int64_t unk88;                            // 88  std::int64_t
    unsigned char _pad_90[0x2];
    uint16_t unk92;                           // 92  std::uint16_t
    uint16_t usedEntryCount;                  // 94  std::uint16_t  // src: GUESS (confidence: medium) (raised for each entry of the array that is not empty)
    unsigned char _pad_96[0x2];
};

static_assert(sizeof(Struct_140fe0b60) == 0x98, "Struct_140fe0b60 layout");
static_assert(offsetof(Struct_140fe0b60, unk88) == 0x88, "Struct_140fe0b60 layout");
static_assert(offsetof(Struct_140fe0b60, unk92) == 0x92, "Struct_140fe0b60 layout");
static_assert(offsetof(Struct_140fe0b60, usedEntryCount) == 0x94, "Struct_140fe0b60 layout");

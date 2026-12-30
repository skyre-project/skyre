// Struct_140823470 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140823470 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (storage the element addresses are computed from)
    unsigned char _pad_8[0x8];
    uint32_t entryCount;                      // 10  std::uint32_t  // src: GUESS (confidence: medium) (number of elements, compared with remove count and set to zero)
    unsigned char _pad_14[0x4];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140823470) == 0x20, "Struct_140823470 layout");
static_assert(offsetof(Struct_140823470, entries) == 0x00, "Struct_140823470 layout");
static_assert(offsetof(Struct_140823470, entryCount) == 0x10, "Struct_140823470 layout");
static_assert(offsetof(Struct_140823470, unk18) == 0x18, "Struct_140823470 layout");

// Struct_1403e1f60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403e1f60 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x4];
    uint8_t unk14;                            // 14  std::uint8_t
    uint8_t itemIndex;                        // 15  std::uint8_t  // src: GUESS (confidence: medium) (counted up per log entry of the stage while loading)
    uint8_t unk16;                            // 16  std::uint8_t
    unsigned char _pad_17[0x1];
    uint64_t quest;                           // 18  std::uint64_t  // src: GUESS (confidence: medium) (quest that is completed or started by the item)
    void* stage;                              // 20  // src: GUESS (confidence: medium) (quest stage of the item, its first number is read)
};

static_assert(sizeof(Struct_1403e1f60) == 0x28, "Struct_1403e1f60 layout");
static_assert(offsetof(Struct_1403e1f60, unk08) == 0x08, "Struct_1403e1f60 layout");
static_assert(offsetof(Struct_1403e1f60, unk14) == 0x14, "Struct_1403e1f60 layout");
static_assert(offsetof(Struct_1403e1f60, itemIndex) == 0x15, "Struct_1403e1f60 layout");
static_assert(offsetof(Struct_1403e1f60, unk16) == 0x16, "Struct_1403e1f60 layout");
static_assert(offsetof(Struct_1403e1f60, quest) == 0x18, "Struct_1403e1f60 layout");
static_assert(offsetof(Struct_1403e1f60, stage) == 0x20, "Struct_1403e1f60 layout");

// Struct_14020b970 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14020b970 {
    unsigned char _pad_0[0x40];
    uint8_t entryMap[20];                     // 40  std::uint8_t [0x14]  // src: GUESS (confidence: medium) (hash table searched for the entry)
    int32_t unk54;                            // 54  std::int32_t
    unsigned char _pad_58[0x4];
    uint32_t lock;                            // 5C  std::uint32_t  // src: GUESS (confidence: medium) (reader count with a writer bit)
    unsigned char _pad_60[0xC0];
    int32_t unk120;                           // 120  std::int32_t
    unsigned char _pad_124[0x3C];
    void* unk160;                             // 160
};

static_assert(sizeof(Struct_14020b970) == 0x168, "Struct_14020b970 layout");
static_assert(offsetof(Struct_14020b970, entryMap) == 0x40, "Struct_14020b970 layout");
static_assert(offsetof(Struct_14020b970, unk54) == 0x54, "Struct_14020b970 layout");
static_assert(offsetof(Struct_14020b970, lock) == 0x5C, "Struct_14020b970 layout");
static_assert(offsetof(Struct_14020b970, unk120) == 0x120, "Struct_14020b970 layout");
static_assert(offsetof(Struct_14020b970, unk160) == 0x160, "Struct_14020b970 layout");
